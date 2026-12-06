#include "funcs_vscript.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_F6B1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F6B1C0:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_F6B1D6;
    goto L_F6B1C8;
L_F6B1C8:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    esp += 4; SPILL(); return;
L_F6B1D6:
    (void)logic32((uint32_t)(eax & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F6B22A;
    goto L_F6B1DD;
L_F6B1DD:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F6B22A;
    goto L_F6B1E5;
L_F6B1E5:
    (void)sub32(eax, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F6B1F6;
    goto L_F6B1EC;
L_F6B1EC:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(edx + 0x4u));
    goto L_F6B1FB;
L_F6B1F6:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_F6B1FB:
    (void)sub32(ecx, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F6B20D;
    goto L_F6B203;
L_F6B203:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0x4u));
    goto L_F6B212;
L_F6B20D:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F6B212:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_F6B223;
    goto L_F6B21B;
L_F6B21B:
    eax = (uint32_t)((uint32_t)0x1u);
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esp += 4; SPILL(); return;
L_F6B223:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_F6B22A:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_F6B230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F6B230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xC0u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x98u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F6B26A;
    goto L_F6B250;
L_F6B250:
    { uint32_t v_ = 0xF8EE74u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6B25Cu; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_F6B26A:
    TS32((uint32_t)(ebx + 0x98u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    edi = (uint32_t)(eax);
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_F6B35F;
    goto L_F6B284;
L_F6B284:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF6D2B4u)); goto L_dispatch; }
L_F6B28B:
    esi = (uint32_t)((uint32_t)(ebx + 0x60u));
    eax = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0xF6B295u; SPILL(); f_F3A150(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6B2AFu; SPILL(); f_F6A3F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6B2DC;
    goto L_F6B2B3;
L_F6B2B3:
    (void)sub32(TL32((uint32_t)(ebx + 0x8Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F6D149;
    goto L_F6B2C0;
L_F6B2C0:
    eax = (uint32_t)((uint32_t)(ebx + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6B2CBu; SPILL(); f_F6D470(c); RELOAD();
    TS32((uint32_t)(ebx + 0x98u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x98u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_F6B2DC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_F6B30E;
    goto L_F6B2E6;
L_F6B2E6:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x2Cu)), &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
L_F6B2F5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esp -= 4; M32(esp) = 0xF6B2FDu; SPILL(); f_F3A150(c); RELOAD();
    TS32((uint32_t)(ebx + 0x98u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x98u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_F6B30E:
    TS32((uint32_t)(eax + 0x28u), (uint32_t)((uint32_t)0x1u));
    goto L_F6B35F;
L_F6B317:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6B323u; SPILL(); f_F62240(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    goto L_F6B35F;
L_F6B33E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xACu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xA4u)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(edx));
    TS32((uint32_t)(ebx + 0xA0u), (uint32_t)(esi));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (f.zf) goto L_F6D0A5;
    goto L_F6B35F;
L_F6B35F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(eax, (uint32_t)0x3Cu, &f);
    if ((!f.cf && !f.zf)) goto L_F6B35F;
    goto L_F6B378;
L_F6B378:
    { jt_ = TL32((uint32_t)(eax*4 + 0xF6D2C4u)); goto L_dispatch; }
L_F6B37F:
    (void)sub8(TL8((uint32_t)(ebx + 0x50u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F6B3A1;
    goto L_F6B385;
L_F6B385:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    TS8((uint32_t)(0xFB0EDCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0xF6B398u; SPILL(); f_F6D570(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0xFB0EDCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F6B3BC;
    goto L_F6B3A1;
L_F6B3A1:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(eax, (uint32_t)0x3Cu, &f);
    if ((f.cf || f.zf)) goto L_F6B378;
    goto L_F6B3BA;
L_F6B3BA:
    goto L_F6B35F;
L_F6B3BC:
    ecx = (uint32_t)((uint32_t)0xF8EE8Cu);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6B3C8u; SPILL(); f_F4B070(c); RELOAD();
    goto L_F6D0A5;
L_F6B3CD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_F6C39C;
L_F6B3E0:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + ecx*8)) & (uint32_t)0x8000000u), &f);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)((uint32_t)(edx + ecx*8));
    if (f.zf) goto L_F6B40A;
    goto L_F6B3F8;
L_F6B3F8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6B40A;
    goto L_F6B400;
L_F6B400:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6B40Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6B40A:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5000002u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    goto L_F6B35F;
L_F6B418:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x30u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + eax*8)) & (uint32_t)0x8000000u), &f);
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)((uint32_t)(ecx + eax*8));
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->xmm[0].u[0];
    if (f.zf) goto L_F6B44C;
    goto L_F6B43A;
L_F6B43A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6B44C;
    goto L_F6B442;
L_F6B442:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6B44Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6B44C:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF5Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5000004u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    goto L_F6B35F;
L_F6B464:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(eax + ecx*8 + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6B49F;
    goto L_F6B49A;
L_F6B49A:
    eax = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6B49F:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6B4B4;
    goto L_F6B4A8;
L_F6B4A8:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6B4B4;
    goto L_F6B4AD;
L_F6B4AD:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6B4B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6B4B4:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x7u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    goto L_F6C3A9;
L_F6B4D6:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(TL32((uint32_t)(edx + ecx*8)), (uint32_t)0x8000100u, &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    if (!f.zf) goto L_F6B5DD;
    goto L_F6B4EE;
L_F6B4EE:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Cu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    if (!f.zf) goto L_F6B5DD;
    goto L_F6B501;
L_F6B501:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    (void)sub32(TL32((uint32_t)(ebx + 0x34u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F6B51A;
    goto L_F6B50A;
L_F6B50A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6B51Au; SPILL(); f_F6F430(c); RELOAD();
L_F6B51A:
    (void)sub8(TL8((uint32_t)(edi + 0x7u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    if ((f.cf || f.zf)) goto L_F6B58F;
    goto L_F6B527;
L_F6B527:
    goto L_F6B530;
L_F6B530:
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xCu)), &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + edx*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6B568;
    goto L_F6B563;
L_F6B563:
    eax = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6B568:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6B57D;
    goto L_F6B571;
L_F6B571:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6B57D;
    goto L_F6B576;
L_F6B576:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6B57Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6B57D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x7u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_F6B530;
    goto L_F6B58C;
L_F6B58C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_F6B58F:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x7u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6B5ABu; SPILL(); f_F6A3F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6B5C6;
    goto L_F6B5AF;
L_F6B5AF:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F6D0A5;
    goto L_F6B5B8;
L_F6B5B8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6B5C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6D0A5;
L_F6B5C6:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F6B35F;
    goto L_F6B5CF;
L_F6B5CF:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6B5D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6B35F;
L_F6B5DD:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x30u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)((uint32_t)0x8000000u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & eax), &f);
    if (f.zf) goto L_F6B605;
    goto L_F6B5FC;
L_F6B5FC:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_F6B605:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F6B7AA;
    goto L_F6B610;
L_F6B610:
    if (f.zf) goto L_F6B7BC;
    goto L_F6B616;
L_F6B616:
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F6B77E;
    goto L_F6B621;
L_F6B621:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if (f.zf) goto L_F6B71D;
    goto L_F6B62C;
L_F6B62C:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (!f.zf) goto L_F6B962;
    goto L_F6B637;
L_F6B637:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF6B651u; SPILL(); f_F6D3D0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6B66A;
    goto L_F6B655;
L_F6B655:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp -= 4; M32(esp) = 0xF6B65Du; SPILL(); f_F3A130(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0xF6B665u; SPILL(); f_F3A130(c); RELOAD();
    goto L_F6D0A5;
L_F6B66A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x5u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_F6B68A;
    goto L_F6B671;
L_F6B671:
    edx = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ebx + 0x30u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esi = (uint32_t)((uint32_t)(eax + edx*8));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp -= 4; M32(esp) = 0xF6B685u; SPILL(); f_F3A150(c); RELOAD();
    esi = (uint32_t)((uint32_t)0x8000000u);
L_F6B68A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F6B6D4;
    goto L_F6B694;
L_F6B694:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if (!f.zf) goto L_F6B710;
    goto L_F6B69B;
L_F6B69B:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x30u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp -= 4; M32(esp) = 0xF6B6B3u; SPILL(); f_F3A150(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFABu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x7u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6B6CEu; SPILL(); f_F6D8A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6B70B;
    goto L_F6B6D2;
L_F6B6D2:
    goto L_F6B655;
L_F6B6D4:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x30u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp -= 4; M32(esp) = 0xF6B6ECu; SPILL(); f_F3A150(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x7u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6B703u; SPILL(); f_F6A3F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6B655;
    goto L_F6B70B;
L_F6B70B:
    esi = (uint32_t)((uint32_t)0x8000000u);
L_F6B710:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp -= 4; M32(esp) = 0xF6B718u; SPILL(); f_F3A130(c); RELOAD();
    goto L_F6B921;
L_F6B71D:
    edx = (uint32_t)((uint32_t)(ebp + 0xBu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ebx + 0x30u)), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x7u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6B73Bu; SPILL(); f_F6D8A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6B74C;
    goto L_F6B73F;
L_F6B73F:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0xF6B747u; SPILL(); f_F3A130(c); RELOAD();
    goto L_F6D0A5;
L_F6B74C:
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F6D263;
    goto L_F6B756;
L_F6B756:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x5u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_F6B771;
    goto L_F6B75D;
L_F6B75D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esi = (uint32_t)((uint32_t)(edx + ecx*8));
    esp -= 4; M32(esp) = 0xF6B771u; SPILL(); f_F3A150(c); RELOAD();
L_F6B771:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0xF6B779u; SPILL(); f_F3A130(c); RELOAD();
    goto L_F6B35F;
L_F6B77E:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x30u)), &f));
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x5u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x7u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6B799u; SPILL(); f_F6A3F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6B771;
    goto L_F6B79D;
L_F6B79D:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0xF6B7A5u; SPILL(); f_F3A130(c); RELOAD();
    goto L_F6D0A5;
L_F6B7AA:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if (f.zf) goto L_F6B7BC;
    goto L_F6B7B1;
L_F6B7B1:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F6B962;
    goto L_F6B7BC;
L_F6B7BC:
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), edx, &f);
    if (f.zf) goto L_F6B94B;
    goto L_F6B7D1;
L_F6B7D1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6B7DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6B945;
    goto L_F6B7E7;
L_F6B7E7:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6B7F1u; SPILL(); f_F6F600(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x7u)), ((uint8_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_F6B875;
    goto L_F6B7FB;
L_F6B7FB:
    goto L_F6B800;
L_F6B800:
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ebx + 0x30u)), &f));
    ecx = (uint32_t)((uint32_t)(eax + edx*8));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8)));
    esi = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + edx*8 + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + edx*8), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6B849;
    goto L_F6B844;
L_F6B844:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
L_F6B849:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6B861;
    goto L_F6B852;
L_F6B852:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6B861;
    goto L_F6B85A;
L_F6B85A:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6B861u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6B861:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x7u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_F6B800;
    goto L_F6B870;
L_F6B870:
    esi = (uint32_t)((uint32_t)0x8000000u);
L_F6B875:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x7u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6B88Cu; SPILL(); f_F6F0C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6B8CB;
    goto L_F6B890;
L_F6B890:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)) & esi), &f);
    if (f.zf) goto L_F6B8A7;
    goto L_F6B895;
L_F6B895:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6B8A7;
    goto L_F6B89D;
L_F6B89D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6B8A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6B8A7:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & esi), &f);
    if (f.zf) goto L_F6D0A5;
    goto L_F6B8B0;
L_F6B8B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6D0A5;
    goto L_F6B8BC;
L_F6B8BC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6B8C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6D0A5;
L_F6B8CB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x5u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_F6B90A;
    goto L_F6B8D2;
L_F6B8D2:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x30u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & esi), &f);
    if (f.zf) goto L_F6B8FA;
    goto L_F6B8F4;
L_F6B8F4:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6B8FA:
    (void)logic32((uint32_t)(esi & edx), &f);
    if (f.zf) goto L_F6B90A;
    goto L_F6B8FE;
L_F6B8FE:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6B90A;
    goto L_F6B903;
L_F6B903:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6B90Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6B90A:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)) & esi), &f);
    if (f.zf) goto L_F6B921;
    goto L_F6B90F;
L_F6B90F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6B921;
    goto L_F6B917;
L_F6B917:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6B921u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6B921:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & esi), &f);
    if (f.zf) goto L_F6B35F;
    goto L_F6B92A;
L_F6B92A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6B35F;
    goto L_F6B936;
L_F6B936:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6B940u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6B35F;
L_F6B945:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
L_F6B94B:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)) & esi), &f);
    if (f.zf) goto L_F6B962;
    goto L_F6B950;
L_F6B950:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edx + 0x4u)), &f)));
    if (!f.zf) goto L_F6B95F;
    goto L_F6B955;
L_F6B955:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6B95Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6B95F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_F6B962:
    esp -= 4; M32(esp) = 0xF6B967u; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8EEA4u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6B974u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & esi), &f);
    if (f.zf) goto L_F6D0A5;
    goto L_F6B980;
L_F6B980:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6D0A5;
    goto L_F6B98C;
L_F6B98C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6B996u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6D0A5;
L_F6B99B:
    (void)sub8(TL8((uint32_t)(edi + 0x4u)), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_F6B9B1;
    goto L_F6B9A1;
L_F6B9A1:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*8));
    goto L_F6B9BC;
L_F6B9B1:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
L_F6B9BC:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x60u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(esi + edx*8));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6B9DBu; SPILL(); f_F6DB60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6D0A5;
    goto L_F6B9E3;
L_F6B9E3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x7u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6BA12;
    goto L_F6BA0D;
L_F6BA0D:
    eax = (uint32_t)(edx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6BA12:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6BA27;
    goto L_F6BA1B;
L_F6BA1B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6BA27;
    goto L_F6BA20;
L_F6BA20:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6BA27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6BA27:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x5u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
    goto L_F6B35F;
L_F6BA50:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + 0x60u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + edx*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6BA7Du; SPILL(); f_F6DB60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6D0A5;
    goto L_F6BA85;
L_F6BA85:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x5u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x30u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    goto L_F6B35F;
L_F6BAAF:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    goto L_F6C23E;
L_F6BABA:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x7u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + edx*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6BAE5u; SPILL(); f_F6E900(c); RELOAD();
    goto L_F6BB47;
L_F6BAE7:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + edx*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6BB10u; SPILL(); f_F6EBF0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6B35F;
    goto L_F6BB18;
L_F6BB18:
    goto L_F6D0A5;
L_F6BB1D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    esi = (uint32_t)(TL8((uint32_t)(edi + 0x7u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, eax, &f));
    esi = (uint32_t)((uint32_t)(ecx + esi*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    esi = (uint32_t)((uint32_t)(ecx + esi*8));
    edx = (uint32_t)(add32(edx, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6BB47u; SPILL(); f_F6E0C0(c); RELOAD();
L_F6BB47:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6D0A5;
    goto L_F6BB4F;
L_F6BB4F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x5u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_F6B35F;
    goto L_F6BB5E;
L_F6BB5E:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x7u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(add32(edx, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)(edi + edx*8));
    esi = (uint32_t)((uint32_t)(edi + ecx*8));
    esp -= 4; M32(esp) = 0xF6BB7Au; SPILL(); f_F3A150(c); RELOAD();
    goto L_F6B35F;
L_F6BB7F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, ecx, &f));
    esi = (uint32_t)((uint32_t)(ebx + 0x60u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + edi*8));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edx + eax*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6BBA5u; SPILL(); f_F6DB60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6D0A5;
    goto L_F6BBAD;
L_F6BBAD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x5u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    goto L_F6B35F;
L_F6BBD6:
    (void)sub8(TL8((uint32_t)(edi + 0x7u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F6BBEC;
    goto L_F6BBDC;
L_F6BBDC:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)((uint32_t)(edx + eax*8));
    goto L_F6BBF7;
L_F6BBEC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esi = (uint32_t)((uint32_t)(ecx + eax*8));
L_F6BBF7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL8((uint32_t)(edx + 0x6u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ebx + 0x30u)), &f));
    edi = (uint32_t)((uint32_t)(ebp + 0x13u));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    esp -= 4; M32(esp) = 0xF6BC0Fu; SPILL(); f_F6B1C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6D0A5;
    goto L_F6BC17;
L_F6BC17:
    (void)sub8(M8((uint32_t)(ebp + 0x13u)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xCu)) = (uint8_t)(!f.zf);
L_F6BC1F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x5u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esi = (uint32_t)((uint32_t)(eax + ecx*8));
L_F6BC2F:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6BC49;
    goto L_F6BC37;
L_F6BC37:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6BC49;
    goto L_F6BC3F;
L_F6BC3F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6BC49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6BC49:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)ecx), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1000008u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    goto L_F6B35F;
L_F6BC5F:
    (void)sub8(TL8((uint32_t)(edi + 0x7u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F6BC75;
    goto L_F6BC65;
L_F6BC65:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_F6BC80;
L_F6BC75:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esi = (uint32_t)((uint32_t)(eax + edx*8));
L_F6BC80:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL8((uint32_t)(edx + 0x6u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ebx + 0x30u)), &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDFu));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    esp -= 4; M32(esp) = 0xF6BC98u; SPILL(); f_F6B1C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6D0A5;
    goto L_F6BCA0;
L_F6BCA0:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFDFu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xCu)) = (uint8_t)(f.zf);
    goto L_F6BC1F;
L_F6BCAD:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    eax = (uint32_t)((uint32_t)(esi + eax*8));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5000002u, &f));
    if (f.zf) goto L_F6BD89;
    goto L_F6BCDB;
L_F6BCDB:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    if (f.zf) goto L_F6BD0B;
    goto L_F6BCE0;
L_F6BCE0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    if (f.zf) goto L_F6BD0B;
    goto L_F6BCE5;
L_F6BCE5:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + ecx*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
L_F6BCF5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6BCFEu; SPILL(); f_F68DE0(c); RELOAD();
L_F6BCFE:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6B35F;
    goto L_F6BD06;
L_F6BD06:
    goto L_F6D0A5;
L_F6BD0B:
    (void)sub32(eax, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F6BD1F;
    goto L_F6BD12;
L_F6BD12:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(eax + 0x4u));
    goto L_F6BD27;
L_F6BD1F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F6BD27:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x5000002u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[0].u[0];
    if (!f.zf) goto L_F6BD41;
    goto L_F6BD37;
L_F6BD37:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(eax + 0x4u));
    goto L_F6BD46;
L_F6BD41:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F6BD46:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + eax*8)) & (uint32_t)0x8000000u), &f);
    esi = (uint32_t)((uint32_t)(esi + eax*8));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    if (f.zf) goto L_F6BD74;
    goto L_F6BD5D;
L_F6BD5D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6BD74;
    goto L_F6BD65;
L_F6BD65:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6BD6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F6BD74:
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF88u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5000004u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    goto L_F6B35F;
L_F6BD89:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    esi = (uint32_t)((uint32_t)(esi + eax*8));
    esp -= 4; M32(esp) = 0xF6BDA4u; SPILL(); f_F4C240(c); RELOAD();
    goto L_F6B35F;
L_F6BDA9:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    eax = (uint32_t)((uint32_t)(esi + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5000002u, &f));
    if (f.zf) goto L_F6BE7A;
    goto L_F6BDD7;
L_F6BDD7:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    if (f.zf) goto L_F6BDF6;
    goto L_F6BDDC;
L_F6BDDC:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    if (f.zf) goto L_F6BDF6;
    goto L_F6BDE1;
L_F6BDE1:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + ecx*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    goto L_F6BCF5;
L_F6BDF6:
    (void)sub32(eax, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F6BE0A;
    goto L_F6BDFD;
L_F6BDFD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(eax + 0x4u));
    goto L_F6BE12;
L_F6BE0A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F6BE12:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x5000002u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = c->xmm[0].u[0];
    if (!f.zf) goto L_F6BE2F;
    goto L_F6BE25;
L_F6BE25:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(eax + 0x4u));
    goto L_F6BE34;
L_F6BE2F:
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_F6BE34:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + eax*8)) & (uint32_t)0x8000000u), &f);
    esi = (uint32_t)((uint32_t)(esi + eax*8));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[1].u[0];
    if (f.zf) goto L_F6BE65;
    goto L_F6BE4B;
L_F6BE4B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6BE65;
    goto L_F6BE53;
L_F6BE53:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6BE5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F6BE65:
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF8Cu));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5000004u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    goto L_F6B35F;
L_F6BE7A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    esi = (uint32_t)((uint32_t)(esi + eax*8));
    esp -= 4; M32(esp) = 0xF6BE95u; SPILL(); f_F4C240(c); RELOAD();
    goto L_F6B35F;
L_F6BE9A:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    eax = (uint32_t)((uint32_t)(esi + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5000002u, &f));
    if (f.zf) goto L_F6BF6B;
    goto L_F6BEC8;
L_F6BEC8:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    if (f.zf) goto L_F6BEE7;
    goto L_F6BECD;
L_F6BECD:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    if (f.zf) goto L_F6BEE7;
    goto L_F6BED2;
L_F6BED2:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + ecx*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Au; esp -= 4; M32(esp) = v_; }
    goto L_F6BCF5;
L_F6BEE7:
    (void)sub32(eax, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F6BEFB;
    goto L_F6BEEE;
L_F6BEEE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(eax + 0x4u));
    goto L_F6BF03;
L_F6BEFB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F6BF03:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x5000002u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[0].u[0];
    if (!f.zf) goto L_F6BF1D;
    goto L_F6BF13;
L_F6BF13:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(eax + 0x4u));
    goto L_F6BF22;
L_F6BF1D:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F6BF22:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + eax*8)) & (uint32_t)0x8000000u), &f);
    esi = (uint32_t)((uint32_t)(esi + eax*8));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[0].u[0];
    if (f.zf) goto L_F6BF56;
    goto L_F6BF3C;
L_F6BF3C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6BF56;
    goto L_F6BF44;
L_F6BF44:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6BF4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF7Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F6BF56:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF84u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5000004u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    goto L_F6B35F;
L_F6BF6B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ecx + 0x4u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    esi = (uint32_t)((uint32_t)(esi + eax*8));
    esp -= 4; M32(esp) = 0xF6BF87u; SPILL(); f_F4C240(c); RELOAD();
    goto L_F6B35F;
L_F6BF8C:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5000002u, &f));
    if (f.zf) goto L_F6C057;
    goto L_F6BFBA;
L_F6BFBA:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    if (f.zf) goto L_F6BFD9;
    goto L_F6BFBF;
L_F6BFBF:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    if (f.zf) goto L_F6BFD9;
    goto L_F6BFC4;
L_F6BFC4:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Fu; esp -= 4; M32(esp) = v_; }
    goto L_F6BCF5;
L_F6BFD9:
    (void)sub32(eax, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F6BFED;
    goto L_F6BFE0;
L_F6BFE0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(eax + 0x4u));
    goto L_F6BFF5;
L_F6BFED:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F6BFF5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x5000002u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[0].u[0];
    if (!f.zf) goto L_F6C00F;
    goto L_F6C005;
L_F6C005:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(eax + 0x4u));
    goto L_F6C014;
L_F6C00F:
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_F6C014:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + eax*8)) & (uint32_t)0x8000000u), &f);
    esi = (uint32_t)((uint32_t)(edx + eax*8));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[1].u[0];
    if (f.zf) goto L_F6C042;
    goto L_F6C02B;
L_F6C02B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6C042;
    goto L_F6C033;
L_F6C033:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6C03Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F6C042:
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFF90u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5000004u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    goto L_F6B35F;
L_F6C057:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F6C078;
    goto L_F6C064;
L_F6C064:
    { uint32_t v_ = 0xF8ECF8u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6C070u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F6D0A5;
L_F6C078:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)M32((uint32_t)(ebp + 0xFFFFFFE0u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esi = (uint32_t)((uint32_t)(eax + ecx*8));
    esp -= 4; M32(esp) = 0xF6C094u; SPILL(); f_F4C240(c); RELOAD();
    goto L_F6B35F;
L_F6C099:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    esi = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    esi = (uint32_t)((uint32_t)(edx + esi*8));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)((uint32_t)(edx + esi*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x25u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6C0C2u; SPILL(); f_F68DE0(c); RELOAD();
    goto L_F6B35F;
L_F6C0C7:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    esi = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)((uint32_t)(eax + edx*8));
    eax = (uint32_t)((uint32_t)(eax + esi*8));
    esi = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(ecx + esi*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x7u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6C0F5u; SPILL(); f_F68D00(c); RELOAD();
    goto L_F6BCFE;
L_F6C0FA:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F6C111;
    goto L_F6C107;
L_F6C107:
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF6C10Eu; SPILL(); f_F68960(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_F6C111:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6C124u; SPILL(); f_F6A750(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6C349;
    goto L_F6C12C;
L_F6C12C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x60u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0x60u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x64u), (uint32_t)(edx));
    TS32((uint32_t)(ebx + 0x98u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x98u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_F6C156:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F6B35F;
    goto L_F6C160;
L_F6C160:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x30u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6C196;
    goto L_F6C18A;
L_F6C18A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6C196;
    goto L_F6C18F;
L_F6C18F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6C196u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6C196:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if ((f.sf != f.of)) goto L_F6C160;
    goto L_F6C19B;
L_F6C19B:
    goto L_F6B35F;
L_F6C1A0:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8)));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6C26B;
    goto L_F6C1CA;
L_F6C1CA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F6C268;
L_F6C1D2:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    M8((uint32_t)(ebp + 0xCu)) = (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x30u)), &f));
    esi = (uint32_t)((uint32_t)(ecx + eax*8));
    goto L_F6BC2F;
L_F6C1EB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    esi = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi*8));
    esi = (uint32_t)(TL32((uint32_t)(ecx + edx*8 + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6C221;
    goto L_F6C21C;
L_F6C21C:
    eax = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6C221:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6C236;
    goto L_F6C22A;
L_F6C22A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6C236;
    goto L_F6C22F;
L_F6C22F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6C236u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6C236:
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x7u)));
    esi = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
L_F6C23E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    edi = (uint32_t)(TL32((uint32_t)(ecx + edx*8 + 0x4u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi*8));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6C26B;
    goto L_F6C266;
L_F6C266:
    eax = (uint32_t)(edi);
L_F6C268:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6C26B:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6B35F;
    goto L_F6C277;
L_F6C277:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6B35F;
    goto L_F6C280;
L_F6C280:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6C287u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6B35F;
L_F6C28C:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), ecx, &f)));
    goto L_F6C349;
L_F6C2A1:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x5u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    esi = (uint32_t)(TL8((uint32_t)(esi + 0x6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x7u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    edi = (uint32_t)((uint32_t)(ebx + 0x60u));
    edx = (uint32_t)((uint32_t)(edx + esi*8));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6C2CDu; SPILL(); f_F69B20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6D0A5;
    goto L_F6C2D5;
L_F6C2D5:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000000u), &f);
    if (f.zf) goto L_F6C2F7;
    goto L_F6C2DE;
L_F6C2DE:
    (void)sub32(eax, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F6C2F7;
    goto L_F6C2E5;
L_F6C2E5:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0xF8F1E0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_F6C2FD;
    goto L_F6C2F7;
L_F6C2F7:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F6C349;
    goto L_F6C2FD;
L_F6C2FD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    goto L_F6C33B;
L_F6C304:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x30u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000000u), &f);
    if (f.zf) goto L_F6C333;
    goto L_F6C31A;
L_F6C31A:
    (void)sub32(eax, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F6C333;
    goto L_F6C321;
L_F6C321:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0xF8F1E0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_F6C339;
    goto L_F6C333;
L_F6C333:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F6C349;
    goto L_F6C339;
L_F6C339:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
L_F6C33B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), edx, &f)));
L_F6C349:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F6B35F;
    goto L_F6C354;
L_F6C354:
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x18u)), &f)));
    if (!f.sf) goto L_F6B35F;
    goto L_F6C35D;
L_F6C35D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x186A0u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6C367u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_F6B35F;
    goto L_F6C373;
L_F6C373:
    { uint32_t v_ = 0xF8EECCu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6C37Fu; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F6D0A5;
L_F6C387:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
L_F6C39C:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x30u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
L_F6C3A9:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6C3C5;
    goto L_F6C3C0;
L_F6C3C0:
    eax = (uint32_t)(edi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6C3C5:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6B35F;
    goto L_F6C3D1;
L_F6C3D1:
    goto L_F6C62A;
L_F6C3D6:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6C418;
    goto L_F6C413;
L_F6C413:
    eax = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6C418:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6C42D;
    goto L_F6C421;
L_F6C421:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6C42D;
    goto L_F6C426;
L_F6C426:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6C42Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6C42D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x5u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_F6B35F;
    goto L_F6C439;
L_F6C439:
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(add32(edx, eax, &f));
    edi = (uint32_t)((uint32_t)(esi + edx*8));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + ecx*8)));
    eax = (uint32_t)((uint32_t)(esi + ecx*8));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6C46D;
    goto L_F6C468;
L_F6C468:
    eax = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6C46D:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6B35F;
    goto L_F6C479;
L_F6C479:
    goto L_F6C62A;
L_F6C47E:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x7u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_F6C516;
    goto L_F6C48B;
L_F6C48B:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F6C4B4;
    goto L_F6C48E;
L_F6C48E:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_F6B35F;
    goto L_F6C495;
L_F6C495:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*8));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6C4AFu; SPILL(); f_F6AFA0(c); RELOAD();
    goto L_F6BCFE;
L_F6C4B4:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6C4C2u; SPILL(); f_F47DF0(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)((uint32_t)(edx + ecx*8));
    esp -= 4; M32(esp) = 0xF6C4D7u; SPILL(); f_F4C210(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x30u)), &f));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F6C4F0;
    goto L_F6C4EB;
L_F6C4EB:
    edi = (uint32_t)((uint32_t)0x4u);
L_F6C4F0:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(edi*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6C50Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edi));
    goto L_F6B35F;
L_F6C516:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6C532u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F6C54B;
    goto L_F6C53B;
L_F6C53B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF6C548u; SPILL(); f_F67A40(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_F6C54B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esi = (uint32_t)((uint32_t)(edx + ecx*8));
    esp -= 4; M32(esp) = 0xF6C567u; SPILL(); f_F5CCB0(c); RELOAD();
    goto L_F6B35F;
L_F6C56C:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_F6C5E6;
    goto L_F6C57A;
L_F6C57A:
    { jt_ = TL32((uint32_t)(eax*4 + 0xF6D3B8u)); goto L_dispatch; }
L_F6C581:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*8)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    goto L_F6C5E9;
L_F6C598:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx*8)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx*8 + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    goto L_F6C5E9;
L_F6C5B2:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)0x5000002u);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    goto L_F6C5E9;
L_F6C5C1:
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)0x5000004u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    goto L_F6C5E9;
L_F6C5D7:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)0x1000008u);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    goto L_F6C5E9;
L_F6C5E6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_F6C5E9:
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ebx + 0x30u)), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + edx*8 + 0x4u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(ecx);
    if (f.zf) goto L_F6C610;
    goto L_F6C60D;
L_F6C60D:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
L_F6C610:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edx + 0x18u));
    esp -= 4; M32(esp) = 0xF6C61Fu; SPILL(); f_F4BFF0(c); RELOAD();
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F6B35F;
    goto L_F6C627;
L_F6C627:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_F6C62A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6B35F;
    goto L_F6C633;
L_F6C633:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6C63Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6B35F;
L_F6C63F:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)((uint32_t)(eax + edx*8));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)((uint32_t)(eax + edx*8));
    eax = (uint32_t)((uint32_t)(eax + esi*8));
    esi = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(ecx + esi*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x7u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6C680u; SPILL(); f_F6A930(c); RELOAD();
    goto L_F6BCFE;
L_F6C685:
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x7u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    edi = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)((uint32_t)(esi + edi*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + edx*8));
    eax = (uint32_t)((uint32_t)(esi + eax*8));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x5000002u);
    esp -= 4; M32(esp) = 0xF6C6C2u; SPILL(); f_F6A930(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6C6EE;
    goto L_F6C6C6;
L_F6C6C6:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D0A5;
    goto L_F6C6D3;
L_F6C6D3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6D0A5;
    goto L_F6C6DF;
L_F6C6DF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6C6E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6D0A5;
L_F6C6EE:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6B35F;
    goto L_F6C6FB;
L_F6C6FB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6B35F;
    goto L_F6C707;
L_F6C707:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6C711u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6B35F;
L_F6C716:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esi = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F6C737;
    goto L_F6C72B;
L_F6C72B:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x7u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), eax, &f)));
    goto L_F6B35F;
L_F6C737:
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x7u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x5000002u), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x5000002u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x5000002u);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edx);
    if (f.zf) goto L_F6C7CE;
    goto L_F6C753;
L_F6C753:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_F6C77B;
    goto L_F6C758;
L_F6C758:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_F6C77B;
    goto L_F6C75D;
L_F6C75D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0xF6C76Au; SPILL(); f_F68DE0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6C7D9;
    goto L_F6C76E;
L_F6C76E:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0xF6C776u; SPILL(); f_F3A130(c); RELOAD();
    goto L_F6D0A5;
L_F6C77B:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6C7B9;
    goto L_F6C79F;
L_F6C79F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6C7B9;
    goto L_F6C7A7;
L_F6C7A7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6C7B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF58u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F6C7B9:
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF60u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5000004u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    goto L_F6C7D9;
L_F6C7CE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6C7D9u; SPILL(); f_F4C240(c); RELOAD();
L_F6C7D9:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6B35F;
    goto L_F6C7E6;
L_F6C7E6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6B35F;
    goto L_F6C7F2;
L_F6C7F2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6C7FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6B35F;
L_F6C801:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x7u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    edi = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)((uint32_t)(esi + edi*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + edx*8));
    eax = (uint32_t)((uint32_t)(esi + eax*8));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x5000002u);
    esp -= 4; M32(esp) = 0xF6C83Eu; SPILL(); f_F6A930(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6C86A;
    goto L_F6C842;
L_F6C842:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D0A5;
    goto L_F6C84F;
L_F6C84F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6D0A5;
    goto L_F6C85B;
L_F6C85B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6C865u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6D0A5;
L_F6C86A:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6B35F;
    goto L_F6C877;
L_F6C877:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6B35F;
    goto L_F6C883;
L_F6C883:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6C88Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6B35F;
L_F6C892:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)sub32(TL32((uint32_t)(ecx + edx*8)), (uint32_t)0x5000002u, &f);
    esi = (uint32_t)((uint32_t)(ecx + edx*8));
    if (!f.zf) goto L_F6C8F2;
    goto L_F6C8A8;
L_F6C8A8:
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + edx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6C8D1;
    goto L_F6C8CB;
L_F6C8CB:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6C8D1:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6C8E6;
    goto L_F6C8DA;
L_F6C8DA:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6C8E6;
    goto L_F6C8DF;
L_F6C8DF:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6C8E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6C8E6:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x7u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), eax, &f)));
    goto L_F6B35F;
L_F6C8F2:
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x7u)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + edx*8));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x5000002u);
    esp -= 4; M32(esp) = 0xF6C914u; SPILL(); f_F6A850(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6C940;
    goto L_F6C918;
L_F6C918:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D0A5;
    goto L_F6C925;
L_F6C925:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6D0A5;
    goto L_F6C931;
L_F6C931:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6C93Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6D0A5;
L_F6C940:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6B35F;
    goto L_F6C94D;
L_F6C94D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6B35F;
    goto L_F6C959;
L_F6C959:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6C963u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6B35F;
L_F6C968:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x5u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edi = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(TL8((uint32_t)(esi + 0x6u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x7u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    edx = (uint32_t)((uint32_t)(edx + esi*8));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6C998u; SPILL(); f_F69B20(c); RELOAD();
    goto L_F6BCFE;
L_F6C99D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    { uint32_t v_ = 0x29Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebx + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + edx*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6C9C7u; SPILL(); f_F6DB60(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    M8((uint32_t)(ebp + 0xCu)) = (uint8_t)(!f.zf);
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + ecx*8)) & (uint32_t)0x8000000u), &f);
    esi = (uint32_t)((uint32_t)(edx + ecx*8));
    if (f.zf) goto L_F6C9F5;
    goto L_F6C9E3;
L_F6C9E3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6C9F5;
    goto L_F6C9EB;
L_F6C9EB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6C9F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6C9F5:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1000008u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_F6B35F;
L_F6CA0B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    eax = (uint32_t)((uint32_t)(esi + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(ecx, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F6CA53;
    goto L_F6CA25;
L_F6CA25:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x6u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*8)));
    esp -= 4; M32(esp) = 0xF6CA36u; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF6CA3Eu; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8EEF0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6CA4Bu; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_F6D0A5;
L_F6CA53:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    (void)sub32(TL32((uint32_t)(esi + ecx*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(esi + ecx*8));
    if (!f.zf) goto L_F6CAAC;
    goto L_F6CA65;
L_F6CA65:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F6CA80;
    goto L_F6CA6F;
L_F6CA6F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
L_F6CA75:
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_F6CA96;
    goto L_F6CA79;
L_F6CA79:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F6CA75;
    goto L_F6CA80;
L_F6CA80:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, edx, &f));
    esi = (uint32_t)((uint32_t)(esi + eax*8));
    goto L_F6CBFA;
L_F6CA96:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, edx, &f));
    esi = (uint32_t)((uint32_t)(esi + eax*8));
    goto L_F6CBFA;
L_F6CAAC:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)((uint32_t)(esi + eax*8));
    goto L_F6CBFA;
L_F6CABE:
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + edx*8)));
    edx = (uint32_t)((uint32_t)(esi + edx*8));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000000u), &f);
    if (f.zf) goto L_F6CAF0;
    goto L_F6CAD7;
L_F6CAD7:
    (void)sub32(eax, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F6CAF0;
    goto L_F6CADE;
L_F6CADE:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0xF8F1E0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_F6CB3C;
    goto L_F6CAF0;
L_F6CAF0:
    (void)sub32(TL32((uint32_t)(edx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F6B35F;
    goto L_F6CAFA;
L_F6CAFA:
    goto L_F6CB3C;
L_F6CAFC:
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + edx*8)));
    edx = (uint32_t)((uint32_t)(esi + edx*8));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000000u), &f);
    if (f.zf) goto L_F6CB32;
    goto L_F6CB15;
L_F6CB15:
    (void)sub32(eax, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F6CB32;
    goto L_F6CB1C;
L_F6CB1C:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0xF8F1E0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_F6B35F;
    goto L_F6CB32;
L_F6CB32:
    (void)sub32(TL32((uint32_t)(edx + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F6B35F;
    goto L_F6CB3C;
L_F6CB3C:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*8)));
    eax = (uint32_t)((uint32_t)(esi + eax*8));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6CB65;
    goto L_F6CB60;
L_F6CB60:
    eax = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6CB65:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6CB7A;
    goto L_F6CB6E;
L_F6CB6E:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6CB7A;
    goto L_F6CB73;
L_F6CB73:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6CB7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6CB7A:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), ecx, &f)));
    goto L_F6B35F;
L_F6CB8F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + edx*8));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6CBADu; SPILL(); f_F69640(c); RELOAD();
    goto L_F6BCFE;
L_F6CBB2:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)((uint32_t)(esi + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000000u), &f);
    if (f.zf) goto L_F6CBE1;
    goto L_F6CBC8;
L_F6CBC8:
    (void)sub32(eax, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F6CBE1;
    goto L_F6CBCF;
L_F6CBCF:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0xF8F1E0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_F6CBE7;
    goto L_F6CBE1;
L_F6CBE1:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F6CBED;
    goto L_F6CBE7;
L_F6CBE7:
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x1u);
    goto L_F6CBF1;
L_F6CBED:
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
L_F6CBF1:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    esi = (uint32_t)((uint32_t)(esi + ecx*8));
L_F6CBFA:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6CC14;
    goto L_F6CC02;
L_F6CC02:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6CC14;
    goto L_F6CC0A;
L_F6CC0A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6CC14u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6CC14:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFu)), ((uint8_t)ecx), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1000008u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    goto L_F6B35F;
L_F6CC2A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    esi = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F6CC77;
    goto L_F6CC40;
L_F6CC40:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + eax*8)) & (uint32_t)0x8000000u), &f);
    edi = (uint32_t)((uint32_t)(edx + eax*8));
    if (f.zf) goto L_F6CC67;
    goto L_F6CC55;
L_F6CC55:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6CC67;
    goto L_F6CC5D;
L_F6CC5D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6CC67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6CC67:
    esi = (uint32_t)(~esi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5000002u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    goto L_F6B35F;
L_F6CC77:
    esp -= 4; M32(esp) = 0xF6CC7Cu; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8EF20u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6CC89u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_F6D0A5;
L_F6CC91:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x4u)));
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6CCBBu; SPILL(); f_F6AE40(c); RELOAD();
    goto L_F6BCFE;
L_F6CCC0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F6CD66;
    goto L_F6CCD0;
L_F6CCD0:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (f.zf) goto L_F6CCEC;
    goto L_F6CCD9;
L_F6CCD9:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    esi = (uint32_t)((uint32_t)(ebx + 0x60u));
    esp -= 4; M32(esp) = 0xF6CCECu; SPILL(); f_F3A150(c); RELOAD();
L_F6CCEC:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6CD02u; SPILL(); f_F61F70(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6D0A5;
    goto L_F6CD0A;
L_F6CD0A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), edx, &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (f.zf) goto L_F6CD43;
    goto L_F6CD22;
L_F6CD22:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x60u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x60u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x64u), (uint32_t)(edx));
L_F6CD43:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x5u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6CD56u; SPILL(); f_F6A750(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6B35F;
    goto L_F6CD5E;
L_F6CD5E:
    eax = (uint32_t)((uint32_t)(ebx + 0x60u));
    goto L_F6B2F5;
L_F6CD66:
    esi = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    eax = (uint32_t)((uint32_t)0x8000400u);
    esp -= 4; M32(esp) = 0xF6CD77u; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8EF48u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6CD84u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi), (uint32_t)(dec32(TL32((uint32_t)(esi)), &f)));
    if (!f.zf) goto L_F6D0A5;
    goto L_F6CD8F;
L_F6CD8F:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6CD9Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6D0A5;
L_F6CD9F:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    esi = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (f.zf) goto L_F6CDCF;
    goto L_F6CDB5;
L_F6CDB5:
    esp -= 4; M32(esp) = 0xF6CDBAu; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8EF80u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6CDC7u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_F6D0A5;
L_F6CDCF:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6CDE1u; SPILL(); f_F62240(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6D0A5;
    goto L_F6CDE9;
L_F6CDE9:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), edx, &f));
    goto L_F6B35F;
L_F6CDFA:
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    esi = (uint32_t)((uint32_t)(eax + edx*8));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF64u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + edx*8 + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)((uint32_t)(edx + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6CE32u; SPILL(); f_F6AB00(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6D0A5;
    goto L_F6CE3A;
L_F6CE3A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), edx, &f)));
    goto L_F6B35F;
L_F6CE54:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x30u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x64u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_F6B35F;
    goto L_F6CE6C;
L_F6CE6C:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    edx = (uint32_t)((uint32_t)(ecx*8 + 0xFFFFFFF8u));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), edx, &f)));
    goto L_F6B35F;
L_F6CE82:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + edx*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6CEA0u; SPILL(); f_F6E4C0(c); RELOAD();
    goto L_F6BCFE;
L_F6CEA5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + edx*8));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6CEC3u; SPILL(); f_F6A0E0(c); RELOAD();
    goto L_F6BCFE;
L_F6CEC8:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x70u, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi)), &f));
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + ecx*8));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + 0x80u));
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF6CF17u; SPILL(); f_F63DB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    ecx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ecx, &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x14u)), ecx, &f)));
    goto L_F6B35F;
L_F6CF2D:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(edi + 0x5u)), ((uint8_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_F6B35F;
    goto L_F6CF38;
L_F6CF38:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    edi = (uint32_t)(edi);
L_F6CF40:
    TS32((uint32_t)(ebx + 0x84u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x84u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x14u)), esi, &f)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(dec32(edx, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_F6CF40;
    goto L_F6CF59;
L_F6CF59:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    goto L_F6B35F;
L_F6CF61:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6CF8C;
    goto L_F6CF87;
L_F6CF87:
    eax = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6CF8C:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D0A5;
    goto L_F6CF98;
L_F6CF98:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6D0A5;
    goto L_F6CFA1;
L_F6CFA1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6CFA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6D0A5;
L_F6CFAD:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x5u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F6CFED;
    goto L_F6CFB3;
L_F6CFB3:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x30u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) | edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6CFE5;
    goto L_F6CFE2;
L_F6CFE2:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edx, &f)));
L_F6CFE5:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF68u));
    goto L_F6D00B;
L_F6CFED:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0x2u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF74u));
L_F6D00B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    edx = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x7u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)((uint32_t)(esi + ecx*8));
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + ecx*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6D043u; SPILL(); f_F6E6F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)(f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_F6D073;
    goto L_F6D04F;
L_F6D04F:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0xFFFFFFFDu), &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF74u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D073;
    goto L_F6D05F;
L_F6D05F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6D073;
    goto L_F6D06A;
L_F6D06A:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D073u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6D073:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F6D09B;
    goto L_F6D079;
L_F6D079:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0xFFFFFFFEu), &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D09B;
    goto L_F6D089;
L_F6D089:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6D09B;
    goto L_F6D094;
L_F6D094:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D09Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6D09B:
    (void)sub8(M8((uint32_t)(ebp + 0xFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F6B35F;
    goto L_F6D0A5;
L_F6D0A5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D0BB;
    goto L_F6D0B8;
L_F6D0B8:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
L_F6D0BB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    (void)sub8(TL8((uint32_t)(eax + 0xBDu)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    if (!f.zf) goto L_F6D0DC;
    goto L_F6D0D0;
L_F6D0D0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F6D0F0;
    goto L_F6D0D6;
L_F6D0D6:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F6D0F0;
    goto L_F6D0DC;
L_F6D0DC:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6D0E7u; SPILL(); f_F6D470(c); RELOAD();
    goto L_F6D0F0;
L_F6D0F0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F6D136;
    goto L_F6D0FA;
L_F6D0FA:
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F6D15A;
    goto L_F6D100;
L_F6D100:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F6D111;
    goto L_F6D107;
L_F6D107:
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF6D10Eu; SPILL(); f_F68960(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_F6D111:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F6D125;
    goto L_F6D11B;
L_F6D11B:
    (void)sub32(TL32((uint32_t)(eax + 0x28u)), (uint32_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_F6D129;
    goto L_F6D125;
L_F6D125:
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
L_F6D129:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6D130u; SPILL(); f_F6F330(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F6D0F0;
    goto L_F6D136;
L_F6D136:
    esi = (uint32_t)((uint32_t)(ebx + 0x40u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    esp -= 4; M32(esp) = 0xF6D141u; SPILL(); f_F3A150(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    esp -= 4; M32(esp) = 0xF6D149u; SPILL(); f_F3A130(c); RELOAD();
L_F6D149:
    TS32((uint32_t)(ebx + 0x98u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x98u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_F6D15A:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x84u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x80u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    edx = (uint32_t)(add32(edx, edx, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF0u));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x30u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    esi = (uint32_t)((uint32_t)(eax + edx*8));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    esp -= 4; M32(esp) = 0xF6D195u; SPILL(); f_F3A150(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ebx + 0x84u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x84u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x14u)), ecx, &f)));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x2Cu)), &f);
    if ((f.sf != f.of)) goto L_F6D1C1;
    goto L_F6D1AF;
L_F6D1AF:
L_F6D1B0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + edi*8));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0xF6D1BCu; SPILL(); f_F47D00(c); RELOAD();
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x2Cu)), &f);
    if ((f.sf == f.of)) goto L_F6D1B0;
    goto L_F6D1C1;
L_F6D1C1:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    esp -= 4; M32(esp) = 0xF6D1C9u; SPILL(); f_F3A130(c); RELOAD();
    goto L_F6B35F;
L_F6D1CE:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F6D202;
    goto L_F6D1DE;
L_F6D1DE:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x30u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8004000u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
    goto L_F6C3C5;
L_F6D202:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x30u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6B35F;
    goto L_F6D22D;
L_F6D22D:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6B35F;
    goto L_F6D236;
L_F6D236:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D23Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6B35F;
L_F6D242:
    (void)sub32(TL32((uint32_t)(ebx + 0x34u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F6B35F;
    goto L_F6D24C;
L_F6D24C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)((uint32_t)(ecx + eax*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6D25Eu; SPILL(); f_F6F430(c); RELOAD();
    goto L_F6B35F;
L_F6D263:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(ebx + 0xA0u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x5u)));
    TS32((uint32_t)(ebx + 0xA8u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebx + 0xACu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    TS32((uint32_t)(ebx + 0xA4u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0xF6D29Au; SPILL(); f_F3A150(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0xF6D2A2u; SPILL(); f_F3A130(c); RELOAD();
    TS32((uint32_t)(ebx + 0x98u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x98u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF6B230u: goto L_F6B230; case 0xF6B250u: goto L_F6B250; case 0xF6B26Au: goto L_F6B26A; case 0xF6B284u: goto L_F6B284; case 0xF6B28Bu: goto L_F6B28B; case 0xF6B2B3u: goto L_F6B2B3; case 0xF6B2C0u: goto L_F6B2C0; case 0xF6B2DCu: goto L_F6B2DC; case 0xF6B2E6u: goto L_F6B2E6; case 0xF6B2F5u: goto L_F6B2F5; case 0xF6B30Eu: goto L_F6B30E; case 0xF6B317u: goto L_F6B317; case 0xF6B33Eu: goto L_F6B33E; case 0xF6B35Fu: goto L_F6B35F; case 0xF6B378u: goto L_F6B378; case 0xF6B37Fu: goto L_F6B37F; case 0xF6B385u: goto L_F6B385; case 0xF6B3A1u: goto L_F6B3A1; case 0xF6B3BAu: goto L_F6B3BA; case 0xF6B3BCu: goto L_F6B3BC; case 0xF6B3CDu: goto L_F6B3CD; case 0xF6B3E0u: goto L_F6B3E0; case 0xF6B3F8u: goto L_F6B3F8; case 0xF6B400u: goto L_F6B400; case 0xF6B40Au: goto L_F6B40A; case 0xF6B418u: goto L_F6B418; case 0xF6B43Au: goto L_F6B43A; case 0xF6B442u: goto L_F6B442; case 0xF6B44Cu: goto L_F6B44C; case 0xF6B464u: goto L_F6B464; case 0xF6B49Au: goto L_F6B49A; case 0xF6B49Fu: goto L_F6B49F; case 0xF6B4A8u: goto L_F6B4A8; case 0xF6B4ADu: goto L_F6B4AD; case 0xF6B4B4u: goto L_F6B4B4; case 0xF6B4D6u: goto L_F6B4D6; case 0xF6B4EEu: goto L_F6B4EE; case 0xF6B501u: goto L_F6B501; case 0xF6B50Au: goto L_F6B50A; case 0xF6B51Au: goto L_F6B51A; case 0xF6B527u: goto L_F6B527; case 0xF6B530u: goto L_F6B530; case 0xF6B563u: goto L_F6B563; case 0xF6B568u: goto L_F6B568; case 0xF6B571u: goto L_F6B571; case 0xF6B576u: goto L_F6B576; case 0xF6B57Du: goto L_F6B57D; case 0xF6B58Cu: goto L_F6B58C; case 0xF6B58Fu: goto L_F6B58F; case 0xF6B5AFu: goto L_F6B5AF; case 0xF6B5B8u: goto L_F6B5B8; case 0xF6B5C6u: goto L_F6B5C6; case 0xF6B5CFu: goto L_F6B5CF; case 0xF6B5DDu: goto L_F6B5DD; case 0xF6B5FCu: goto L_F6B5FC; case 0xF6B605u: goto L_F6B605; case 0xF6B610u: goto L_F6B610; case 0xF6B616u: goto L_F6B616; case 0xF6B621u: goto L_F6B621; case 0xF6B62Cu: goto L_F6B62C; case 0xF6B637u: goto L_F6B637; case 0xF6B655u: goto L_F6B655; case 0xF6B66Au: goto L_F6B66A; case 0xF6B671u: goto L_F6B671; case 0xF6B68Au: goto L_F6B68A; case 0xF6B694u: goto L_F6B694; case 0xF6B69Bu: goto L_F6B69B; case 0xF6B6D2u: goto L_F6B6D2; case 0xF6B6D4u: goto L_F6B6D4; case 0xF6B70Bu: goto L_F6B70B; case 0xF6B710u: goto L_F6B710; case 0xF6B71Du: goto L_F6B71D; case 0xF6B73Fu: goto L_F6B73F; case 0xF6B74Cu: goto L_F6B74C; case 0xF6B756u: goto L_F6B756; case 0xF6B75Du: goto L_F6B75D; case 0xF6B771u: goto L_F6B771; case 0xF6B77Eu: goto L_F6B77E; case 0xF6B79Du: goto L_F6B79D; case 0xF6B7AAu: goto L_F6B7AA; case 0xF6B7B1u: goto L_F6B7B1; case 0xF6B7BCu: goto L_F6B7BC; case 0xF6B7D1u: goto L_F6B7D1; case 0xF6B7E7u: goto L_F6B7E7; case 0xF6B7FBu: goto L_F6B7FB; case 0xF6B800u: goto L_F6B800; case 0xF6B844u: goto L_F6B844; case 0xF6B849u: goto L_F6B849; case 0xF6B852u: goto L_F6B852; case 0xF6B85Au: goto L_F6B85A; case 0xF6B861u: goto L_F6B861; case 0xF6B870u: goto L_F6B870; case 0xF6B875u: goto L_F6B875; case 0xF6B890u: goto L_F6B890; case 0xF6B895u: goto L_F6B895; case 0xF6B89Du: goto L_F6B89D; case 0xF6B8A7u: goto L_F6B8A7; case 0xF6B8B0u: goto L_F6B8B0; case 0xF6B8BCu: goto L_F6B8BC; case 0xF6B8CBu: goto L_F6B8CB; case 0xF6B8D2u: goto L_F6B8D2; case 0xF6B8F4u: goto L_F6B8F4; case 0xF6B8FAu: goto L_F6B8FA; case 0xF6B8FEu: goto L_F6B8FE; case 0xF6B903u: goto L_F6B903; case 0xF6B90Au: goto L_F6B90A; case 0xF6B90Fu: goto L_F6B90F; case 0xF6B917u: goto L_F6B917; case 0xF6B921u: goto L_F6B921; case 0xF6B92Au: goto L_F6B92A; case 0xF6B936u: goto L_F6B936; case 0xF6B945u: goto L_F6B945; case 0xF6B94Bu: goto L_F6B94B; case 0xF6B950u: goto L_F6B950; case 0xF6B955u: goto L_F6B955; case 0xF6B95Fu: goto L_F6B95F; case 0xF6B962u: goto L_F6B962; case 0xF6B980u: goto L_F6B980; case 0xF6B98Cu: goto L_F6B98C; case 0xF6B99Bu: goto L_F6B99B; case 0xF6B9A1u: goto L_F6B9A1; case 0xF6B9B1u: goto L_F6B9B1; case 0xF6B9BCu: goto L_F6B9BC; case 0xF6B9E3u: goto L_F6B9E3; case 0xF6BA0Du: goto L_F6BA0D; case 0xF6BA12u: goto L_F6BA12; case 0xF6BA1Bu: goto L_F6BA1B; case 0xF6BA20u: goto L_F6BA20; case 0xF6BA27u: goto L_F6BA27; case 0xF6BA50u: goto L_F6BA50; case 0xF6BA85u: goto L_F6BA85; case 0xF6BAAFu: goto L_F6BAAF; case 0xF6BABAu: goto L_F6BABA; case 0xF6BAE7u: goto L_F6BAE7; case 0xF6BB18u: goto L_F6BB18; case 0xF6BB1Du: goto L_F6BB1D; case 0xF6BB47u: goto L_F6BB47; case 0xF6BB4Fu: goto L_F6BB4F; case 0xF6BB5Eu: goto L_F6BB5E; case 0xF6BB7Fu: goto L_F6BB7F; case 0xF6BBADu: goto L_F6BBAD; case 0xF6BBD6u: goto L_F6BBD6; case 0xF6BBDCu: goto L_F6BBDC; case 0xF6BBECu: goto L_F6BBEC; case 0xF6BBF7u: goto L_F6BBF7; case 0xF6BC17u: goto L_F6BC17; case 0xF6BC1Fu: goto L_F6BC1F; case 0xF6BC2Fu: goto L_F6BC2F; case 0xF6BC37u: goto L_F6BC37; case 0xF6BC3Fu: goto L_F6BC3F; case 0xF6BC49u: goto L_F6BC49; case 0xF6BC5Fu: goto L_F6BC5F; case 0xF6BC65u: goto L_F6BC65; case 0xF6BC75u: goto L_F6BC75; case 0xF6BC80u: goto L_F6BC80; case 0xF6BCA0u: goto L_F6BCA0; case 0xF6BCADu: goto L_F6BCAD; case 0xF6BCDBu: goto L_F6BCDB; case 0xF6BCE0u: goto L_F6BCE0; case 0xF6BCE5u: goto L_F6BCE5; case 0xF6BCF5u: goto L_F6BCF5; case 0xF6BCFEu: goto L_F6BCFE; case 0xF6BD06u: goto L_F6BD06; case 0xF6BD0Bu: goto L_F6BD0B; case 0xF6BD12u: goto L_F6BD12; case 0xF6BD1Fu: goto L_F6BD1F; case 0xF6BD27u: goto L_F6BD27; case 0xF6BD37u: goto L_F6BD37; case 0xF6BD41u: goto L_F6BD41; case 0xF6BD46u: goto L_F6BD46; case 0xF6BD5Du: goto L_F6BD5D; case 0xF6BD65u: goto L_F6BD65; case 0xF6BD74u: goto L_F6BD74; case 0xF6BD89u: goto L_F6BD89; case 0xF6BDA9u: goto L_F6BDA9; case 0xF6BDD7u: goto L_F6BDD7; case 0xF6BDDCu: goto L_F6BDDC; case 0xF6BDE1u: goto L_F6BDE1; case 0xF6BDF6u: goto L_F6BDF6; case 0xF6BDFDu: goto L_F6BDFD; case 0xF6BE0Au: goto L_F6BE0A; case 0xF6BE12u: goto L_F6BE12; case 0xF6BE25u: goto L_F6BE25; case 0xF6BE2Fu: goto L_F6BE2F; case 0xF6BE34u: goto L_F6BE34; case 0xF6BE4Bu: goto L_F6BE4B; case 0xF6BE53u: goto L_F6BE53; case 0xF6BE65u: goto L_F6BE65; case 0xF6BE7Au: goto L_F6BE7A; case 0xF6BE9Au: goto L_F6BE9A; case 0xF6BEC8u: goto L_F6BEC8; case 0xF6BECDu: goto L_F6BECD; case 0xF6BED2u: goto L_F6BED2; case 0xF6BEE7u: goto L_F6BEE7; case 0xF6BEEEu: goto L_F6BEEE; case 0xF6BEFBu: goto L_F6BEFB; case 0xF6BF03u: goto L_F6BF03; case 0xF6BF13u: goto L_F6BF13; case 0xF6BF1Du: goto L_F6BF1D; case 0xF6BF22u: goto L_F6BF22; case 0xF6BF3Cu: goto L_F6BF3C; case 0xF6BF44u: goto L_F6BF44; case 0xF6BF56u: goto L_F6BF56; case 0xF6BF6Bu: goto L_F6BF6B; case 0xF6BF8Cu: goto L_F6BF8C; case 0xF6BFBAu: goto L_F6BFBA; case 0xF6BFBFu: goto L_F6BFBF; case 0xF6BFC4u: goto L_F6BFC4; case 0xF6BFD9u: goto L_F6BFD9; case 0xF6BFE0u: goto L_F6BFE0; case 0xF6BFEDu: goto L_F6BFED; case 0xF6BFF5u: goto L_F6BFF5; case 0xF6C005u: goto L_F6C005; case 0xF6C00Fu: goto L_F6C00F; case 0xF6C014u: goto L_F6C014; case 0xF6C02Bu: goto L_F6C02B; case 0xF6C033u: goto L_F6C033; case 0xF6C042u: goto L_F6C042; case 0xF6C057u: goto L_F6C057; case 0xF6C064u: goto L_F6C064; case 0xF6C078u: goto L_F6C078; case 0xF6C099u: goto L_F6C099; case 0xF6C0C7u: goto L_F6C0C7; case 0xF6C0FAu: goto L_F6C0FA; case 0xF6C107u: goto L_F6C107; case 0xF6C111u: goto L_F6C111; case 0xF6C12Cu: goto L_F6C12C; case 0xF6C156u: goto L_F6C156; case 0xF6C160u: goto L_F6C160; case 0xF6C18Au: goto L_F6C18A; case 0xF6C18Fu: goto L_F6C18F; case 0xF6C196u: goto L_F6C196; case 0xF6C19Bu: goto L_F6C19B; case 0xF6C1A0u: goto L_F6C1A0; case 0xF6C1CAu: goto L_F6C1CA; case 0xF6C1D2u: goto L_F6C1D2; case 0xF6C1EBu: goto L_F6C1EB; case 0xF6C21Cu: goto L_F6C21C; case 0xF6C221u: goto L_F6C221; case 0xF6C22Au: goto L_F6C22A; case 0xF6C22Fu: goto L_F6C22F; case 0xF6C236u: goto L_F6C236; case 0xF6C23Eu: goto L_F6C23E; case 0xF6C266u: goto L_F6C266; case 0xF6C268u: goto L_F6C268; case 0xF6C26Bu: goto L_F6C26B; case 0xF6C277u: goto L_F6C277; case 0xF6C280u: goto L_F6C280; case 0xF6C28Cu: goto L_F6C28C; case 0xF6C2A1u: goto L_F6C2A1; case 0xF6C2D5u: goto L_F6C2D5; case 0xF6C2DEu: goto L_F6C2DE; case 0xF6C2E5u: goto L_F6C2E5; case 0xF6C2F7u: goto L_F6C2F7; case 0xF6C2FDu: goto L_F6C2FD; case 0xF6C304u: goto L_F6C304; case 0xF6C31Au: goto L_F6C31A; case 0xF6C321u: goto L_F6C321; case 0xF6C333u: goto L_F6C333; case 0xF6C339u: goto L_F6C339; case 0xF6C33Bu: goto L_F6C33B; case 0xF6C349u: goto L_F6C349; case 0xF6C354u: goto L_F6C354; case 0xF6C35Du: goto L_F6C35D; case 0xF6C373u: goto L_F6C373; case 0xF6C387u: goto L_F6C387; case 0xF6C39Cu: goto L_F6C39C; case 0xF6C3A9u: goto L_F6C3A9; case 0xF6C3C0u: goto L_F6C3C0; case 0xF6C3C5u: goto L_F6C3C5; case 0xF6C3D1u: goto L_F6C3D1; case 0xF6C3D6u: goto L_F6C3D6; case 0xF6C413u: goto L_F6C413; case 0xF6C418u: goto L_F6C418; case 0xF6C421u: goto L_F6C421; case 0xF6C426u: goto L_F6C426; case 0xF6C42Du: goto L_F6C42D; case 0xF6C439u: goto L_F6C439; case 0xF6C468u: goto L_F6C468; case 0xF6C46Du: goto L_F6C46D; case 0xF6C479u: goto L_F6C479; case 0xF6C47Eu: goto L_F6C47E; case 0xF6C48Bu: goto L_F6C48B; case 0xF6C48Eu: goto L_F6C48E; case 0xF6C495u: goto L_F6C495; case 0xF6C4B4u: goto L_F6C4B4; case 0xF6C4EBu: goto L_F6C4EB; case 0xF6C4F0u: goto L_F6C4F0; case 0xF6C516u: goto L_F6C516; case 0xF6C53Bu: goto L_F6C53B; case 0xF6C54Bu: goto L_F6C54B; case 0xF6C56Cu: goto L_F6C56C; case 0xF6C57Au: goto L_F6C57A; case 0xF6C581u: goto L_F6C581; case 0xF6C598u: goto L_F6C598; case 0xF6C5B2u: goto L_F6C5B2; case 0xF6C5C1u: goto L_F6C5C1; case 0xF6C5D7u: goto L_F6C5D7; case 0xF6C5E6u: goto L_F6C5E6; case 0xF6C5E9u: goto L_F6C5E9; case 0xF6C60Du: goto L_F6C60D; case 0xF6C610u: goto L_F6C610; case 0xF6C627u: goto L_F6C627; case 0xF6C62Au: goto L_F6C62A; case 0xF6C633u: goto L_F6C633; case 0xF6C63Fu: goto L_F6C63F; case 0xF6C685u: goto L_F6C685; case 0xF6C6C6u: goto L_F6C6C6; case 0xF6C6D3u: goto L_F6C6D3; case 0xF6C6DFu: goto L_F6C6DF; case 0xF6C6EEu: goto L_F6C6EE; case 0xF6C6FBu: goto L_F6C6FB; case 0xF6C707u: goto L_F6C707; case 0xF6C716u: goto L_F6C716; case 0xF6C72Bu: goto L_F6C72B; case 0xF6C737u: goto L_F6C737; case 0xF6C753u: goto L_F6C753; case 0xF6C758u: goto L_F6C758; case 0xF6C75Du: goto L_F6C75D; case 0xF6C76Eu: goto L_F6C76E; case 0xF6C77Bu: goto L_F6C77B; case 0xF6C79Fu: goto L_F6C79F; case 0xF6C7A7u: goto L_F6C7A7; case 0xF6C7B9u: goto L_F6C7B9; case 0xF6C7CEu: goto L_F6C7CE; case 0xF6C7D9u: goto L_F6C7D9; case 0xF6C7E6u: goto L_F6C7E6; case 0xF6C7F2u: goto L_F6C7F2; case 0xF6C801u: goto L_F6C801; case 0xF6C842u: goto L_F6C842; case 0xF6C84Fu: goto L_F6C84F; case 0xF6C85Bu: goto L_F6C85B; case 0xF6C86Au: goto L_F6C86A; case 0xF6C877u: goto L_F6C877; case 0xF6C883u: goto L_F6C883; case 0xF6C892u: goto L_F6C892; case 0xF6C8A8u: goto L_F6C8A8; case 0xF6C8CBu: goto L_F6C8CB; case 0xF6C8D1u: goto L_F6C8D1; case 0xF6C8DAu: goto L_F6C8DA; case 0xF6C8DFu: goto L_F6C8DF; case 0xF6C8E6u: goto L_F6C8E6; case 0xF6C8F2u: goto L_F6C8F2; case 0xF6C918u: goto L_F6C918; case 0xF6C925u: goto L_F6C925; case 0xF6C931u: goto L_F6C931; case 0xF6C940u: goto L_F6C940; case 0xF6C94Du: goto L_F6C94D; case 0xF6C959u: goto L_F6C959; case 0xF6C968u: goto L_F6C968; case 0xF6C99Du: goto L_F6C99D; case 0xF6C9E3u: goto L_F6C9E3; case 0xF6C9EBu: goto L_F6C9EB; case 0xF6C9F5u: goto L_F6C9F5; case 0xF6CA0Bu: goto L_F6CA0B; case 0xF6CA25u: goto L_F6CA25; case 0xF6CA53u: goto L_F6CA53; case 0xF6CA65u: goto L_F6CA65; case 0xF6CA6Fu: goto L_F6CA6F; case 0xF6CA75u: goto L_F6CA75; case 0xF6CA79u: goto L_F6CA79; case 0xF6CA80u: goto L_F6CA80; case 0xF6CA96u: goto L_F6CA96; case 0xF6CAACu: goto L_F6CAAC; case 0xF6CABEu: goto L_F6CABE; case 0xF6CAD7u: goto L_F6CAD7; case 0xF6CADEu: goto L_F6CADE; case 0xF6CAF0u: goto L_F6CAF0; case 0xF6CAFAu: goto L_F6CAFA; case 0xF6CAFCu: goto L_F6CAFC; case 0xF6CB15u: goto L_F6CB15; case 0xF6CB1Cu: goto L_F6CB1C; case 0xF6CB32u: goto L_F6CB32; case 0xF6CB3Cu: goto L_F6CB3C; case 0xF6CB60u: goto L_F6CB60; case 0xF6CB65u: goto L_F6CB65; case 0xF6CB6Eu: goto L_F6CB6E; case 0xF6CB73u: goto L_F6CB73; case 0xF6CB7Au: goto L_F6CB7A; case 0xF6CB8Fu: goto L_F6CB8F; case 0xF6CBB2u: goto L_F6CBB2; case 0xF6CBC8u: goto L_F6CBC8; case 0xF6CBCFu: goto L_F6CBCF; case 0xF6CBE1u: goto L_F6CBE1; case 0xF6CBE7u: goto L_F6CBE7; case 0xF6CBEDu: goto L_F6CBED; case 0xF6CBF1u: goto L_F6CBF1; case 0xF6CBFAu: goto L_F6CBFA; case 0xF6CC02u: goto L_F6CC02; case 0xF6CC0Au: goto L_F6CC0A; case 0xF6CC14u: goto L_F6CC14; case 0xF6CC2Au: goto L_F6CC2A; case 0xF6CC40u: goto L_F6CC40; case 0xF6CC55u: goto L_F6CC55; case 0xF6CC5Du: goto L_F6CC5D; case 0xF6CC67u: goto L_F6CC67; case 0xF6CC77u: goto L_F6CC77; case 0xF6CC91u: goto L_F6CC91; case 0xF6CCC0u: goto L_F6CCC0; case 0xF6CCD0u: goto L_F6CCD0; case 0xF6CCD9u: goto L_F6CCD9; case 0xF6CCECu: goto L_F6CCEC; case 0xF6CD0Au: goto L_F6CD0A; case 0xF6CD22u: goto L_F6CD22; case 0xF6CD43u: goto L_F6CD43; case 0xF6CD5Eu: goto L_F6CD5E; case 0xF6CD66u: goto L_F6CD66; case 0xF6CD8Fu: goto L_F6CD8F; case 0xF6CD9Fu: goto L_F6CD9F; case 0xF6CDB5u: goto L_F6CDB5; case 0xF6CDCFu: goto L_F6CDCF; case 0xF6CDE9u: goto L_F6CDE9; case 0xF6CDFAu: goto L_F6CDFA; case 0xF6CE3Au: goto L_F6CE3A; case 0xF6CE54u: goto L_F6CE54; case 0xF6CE6Cu: goto L_F6CE6C; case 0xF6CE82u: goto L_F6CE82; case 0xF6CEA5u: goto L_F6CEA5; case 0xF6CEC8u: goto L_F6CEC8; case 0xF6CF2Du: goto L_F6CF2D; case 0xF6CF38u: goto L_F6CF38; case 0xF6CF40u: goto L_F6CF40; case 0xF6CF59u: goto L_F6CF59; case 0xF6CF61u: goto L_F6CF61; case 0xF6CF87u: goto L_F6CF87; case 0xF6CF8Cu: goto L_F6CF8C; case 0xF6CF98u: goto L_F6CF98; case 0xF6CFA1u: goto L_F6CFA1; case 0xF6CFADu: goto L_F6CFAD; case 0xF6CFB3u: goto L_F6CFB3; case 0xF6CFE2u: goto L_F6CFE2; case 0xF6CFE5u: goto L_F6CFE5; case 0xF6CFEDu: goto L_F6CFED; case 0xF6D00Bu: goto L_F6D00B; case 0xF6D04Fu: goto L_F6D04F; case 0xF6D05Fu: goto L_F6D05F; case 0xF6D06Au: goto L_F6D06A; case 0xF6D073u: goto L_F6D073; case 0xF6D079u: goto L_F6D079; case 0xF6D089u: goto L_F6D089; case 0xF6D094u: goto L_F6D094; case 0xF6D09Bu: goto L_F6D09B; case 0xF6D0A5u: goto L_F6D0A5; case 0xF6D0B8u: goto L_F6D0B8; case 0xF6D0BBu: goto L_F6D0BB; case 0xF6D0D0u: goto L_F6D0D0; case 0xF6D0D6u: goto L_F6D0D6; case 0xF6D0DCu: goto L_F6D0DC; case 0xF6D0F0u: goto L_F6D0F0; case 0xF6D0FAu: goto L_F6D0FA; case 0xF6D100u: goto L_F6D100; case 0xF6D107u: goto L_F6D107; case 0xF6D111u: goto L_F6D111; case 0xF6D11Bu: goto L_F6D11B; case 0xF6D125u: goto L_F6D125; case 0xF6D129u: goto L_F6D129; case 0xF6D136u: goto L_F6D136; case 0xF6D149u: goto L_F6D149; case 0xF6D15Au: goto L_F6D15A; case 0xF6D1AFu: goto L_F6D1AF; case 0xF6D1B0u: goto L_F6D1B0; case 0xF6D1C1u: goto L_F6D1C1; case 0xF6D1CEu: goto L_F6D1CE; case 0xF6D1DEu: goto L_F6D1DE; case 0xF6D202u: goto L_F6D202; case 0xF6D22Du: goto L_F6D22D; case 0xF6D236u: goto L_F6D236; case 0xF6D242u: goto L_F6D242; case 0xF6D24Cu: goto L_F6D24C; case 0xF6D263u: goto L_F6D263; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F6D3D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F6D3D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF6D3E4u; SPILL(); f_F51160(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0xA008000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D40E;
    goto L_F6D402;
L_F6D402:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6D40E;
    goto L_F6D407;
L_F6D407:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D40Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6D40E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xDCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F6D442;
    goto L_F6D41C;
L_F6D41C:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x2Cu)), &f));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D43A;
    goto L_F6D435;
L_F6D435:
    esi = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), edi, &f)));
L_F6D43A:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    goto L_F6D456;
L_F6D442:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
L_F6D456:
    if (f.zf) goto L_F6D464;
    goto L_F6D458;
L_F6D458:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6D464;
    goto L_F6D45D;
L_F6D45D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D464u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6D464:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F6D470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F6D470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(esi + 0x48u)), (uint32_t)0x1000001u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_F6D55B;
    goto L_F6D48B;
L_F6D48B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D4C6;
    goto L_F6D4C0;
L_F6D4C0:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6D4C6:
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D4DA;
    goto L_F6D4CE;
L_F6D4CE:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6D4DA;
    goto L_F6D4D3;
L_F6D4D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D4DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6D4DA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + eax*8)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D508;
    goto L_F6D502;
L_F6D502:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6D508:
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D51C;
    goto L_F6D510;
L_F6D510:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6D51C;
    goto L_F6D515;
L_F6D515:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D51Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6D51C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF6D536u; SPILL(); f_F6EEB0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x2u);
    esp -= 4; M32(esp) = 0xF6D540u; SPILL(); f_F6F580(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D55B;
    goto L_F6D549;
L_F6D549:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6D55B;
    goto L_F6D551;
L_F6D551:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6D55Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6D55B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F6D570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F6D570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(esi + 0xB0u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_F6D889;
    goto L_F6D588;
L_F6D588:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8Cu)));
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x50u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(esi + 0xB0u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F6D607;
    goto L_F6D5AB;
L_F6D5AB:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFu), &f));
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if (!f.zf) goto L_F6D5F6;
    goto L_F6D5BC;
L_F6D5BC:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F6D5E0;
    goto L_F6D5C3;
L_F6D5C3:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F6D5E2;
    goto L_F6D5CA;
L_F6D5CA:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)((uint32_t)(ecx + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x18u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6D5DBu; SPILL(); f_F62660(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_F6D607;
L_F6D5E0:
    ecx = (uint32_t)(logic32(0, &f));
L_F6D5E2:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6D5F1u; SPILL(); f_F62660(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_F6D607;
L_F6D5F6:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_F6D607;
    goto L_F6D5FE;
L_F6D5FE:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x38u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
L_F6D607:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8C71Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF6D625u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edx, &f)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F6D637;
    goto L_F6D634;
L_F6D634:
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
L_F6D637:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_F6D641;
    goto L_F6D63B;
L_F6D63B:
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
L_F6D641:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if (f.zf) goto L_F6D65A;
    goto L_F6D657;
L_F6D657:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edx, &f)));
L_F6D65A:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F6D6A7;
    goto L_F6D661;
L_F6D661:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x8000010u, &f);
    if (!f.zf) goto L_F6D671;
    goto L_F6D669;
L_F6D669:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1Cu, &f));
    goto L_F6D673;
L_F6D671:
    edi = (uint32_t)(logic32(0, &f));
L_F6D673:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x8000010u, &f);
    if (!f.zf) goto L_F6D683;
    goto L_F6D67B;
L_F6D67B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    goto L_F6D685;
L_F6D683:
    eax = (uint32_t)(logic32(0, &f));
L_F6D685:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_F6D693;
    goto L_F6D68C;
L_F6D68C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_F6D695;
    goto L_F6D693;
L_F6D693:
    ecx = (uint32_t)(ebx);
L_F6D695:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D69Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_F6D82E;
L_F6D6A7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D6E2;
    goto L_F6D6DC;
L_F6D6DC:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6D6E2:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D6F6;
    goto L_F6D6EA;
L_F6D6EA:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6D6F6;
    goto L_F6D6EF;
L_F6D6EF:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D6F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6D6F6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D72A;
    goto L_F6D71E;
L_F6D71E:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6D72A;
    goto L_F6D723;
L_F6D723:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D72Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6D72A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + eax*8)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D758;
    goto L_F6D752;
L_F6D752:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6D758:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D76C;
    goto L_F6D760;
L_F6D760:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6D76C;
    goto L_F6D765;
L_F6D765:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D76Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6D76C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F6D77C;
    goto L_F6D773;
L_F6D773:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F6D77C;
    goto L_F6D77A;
L_F6D77A:
    edi = (uint32_t)(eax);
L_F6D77C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D7AD;
    goto L_F6D7A1;
L_F6D7A1:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6D7AD;
    goto L_F6D7A6;
L_F6D7A6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D7ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6D7AD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D7DB;
    goto L_F6D7D6;
L_F6D7D6:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6D7DB:
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D7EF;
    goto L_F6D7E3;
L_F6D7E3:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6D7EF;
    goto L_F6D7E8;
L_F6D7E8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D7EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6D7EF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x58u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF6D809u; SPILL(); f_F6EEB0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x5u);
    esp -= 4; M32(esp) = 0xF6D813u; SPILL(); f_F6F580(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D82E;
    goto L_F6D81C;
L_F6D81C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6D82E;
    goto L_F6D824;
L_F6D824:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D82Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6D82E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(edx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F6D84A;
    goto L_F6D847;
L_F6D847:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F6D84A:
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D85D;
    goto L_F6D851;
L_F6D851:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6D85D;
    goto L_F6D856;
L_F6D856:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D85Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6D85D:
    TS8((uint32_t)(esi + 0x50u), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(esi + 0xB0u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F6D87A;
    goto L_F6D86C;
L_F6D86C:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F6D87A;
    goto L_F6D871;
L_F6D871:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D87Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6D87A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6D889;
    goto L_F6D882;
L_F6D882:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D889u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6D889:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F6D8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F6D8A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x98u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xCu)), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(ebx, (uint32_t)0x64u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F6D8E4;
    goto L_F6D8CA;
L_F6D8CA:
    { uint32_t v_ = 0xF8EE74u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF6D8D6u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F6D8D9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_F6D8E4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F6D912;
    goto L_F6D8E8;
L_F6D8E8:
    if ((f.zf || f.sf != f.of)) goto L_F6D8F0;
    goto L_F6D8EA;
L_F6D8EA:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_F6D8F8;
    goto L_F6D8EE;
L_F6D8EE:
    (void)logic32((uint32_t)(eax & eax), &f);
L_F6D8F0:
    if (!f.sf) goto L_F6D912;
    goto L_F6D8F2;
L_F6D8F2:
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_F6D912;
    goto L_F6D8F8;
L_F6D8F8:
    { uint32_t v_ = 0xF8EDA0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF6D904u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_F6D912:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F6D94C;
    goto L_F6D919;
L_F6D919:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F6D94C;
    goto L_F6D91F;
L_F6D91F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
L_F6D928:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x20u)), &f);
    if ((f.sf == f.of)) goto L_F6D94C;
    goto L_F6D92D;
L_F6D92D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F6D943;
    goto L_F6D938;
L_F6D938:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + edx)) & ecx), &f);
    if (f.zf) goto L_F6D9AF;
    goto L_F6D940;
L_F6D940:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_F6D943:
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_F6D928;
    goto L_F6D94C;
L_F6D94C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF6D959u; SPILL(); f_F6F220(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6D8D9;
    goto L_F6D961;
L_F6D961:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x8000200u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6D98E;
    goto L_F6D982;
L_F6D982:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6D98E;
    goto L_F6D987;
L_F6D987:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6D98Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6D98E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F6DA28;
    goto L_F6D99E;
L_F6D99E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x8u)), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_F6D9D9;
L_F6D9AF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edx*8)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF6D9CBu; SPILL(); f_F5CB70(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_F6D9D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F6D9D9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + ebx*8));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6DA06;
    goto L_F6DA01;
L_F6DA01:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6DA06:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6DA1E;
    goto L_F6DA0F;
L_F6DA0F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6DA1E;
    goto L_F6DA17;
L_F6DA17:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6DA1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6DA1E:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x8u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf != f.of)) goto L_F6D9D6;
    goto L_F6DA28;
L_F6DA28:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F6DA72;
    goto L_F6DA2F;
L_F6DA2F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6DA58;
    goto L_F6DA53;
L_F6DA53:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6DA58:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6DA75;
    goto L_F6DA64;
L_F6DA64:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F6DA75;
    goto L_F6DA69;
L_F6DA69:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6DA70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6DA75;
L_F6DA72:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_F6DA75:
    TS32((uint32_t)(esi + 0x98u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x98u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF6DA81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x98u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x98u)), ebx, &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)sub32(eax, (uint32_t)0xFFFFFD66u, &f);
    if (!f.zf) goto L_F6DA9C;
    goto L_F6DA97;
L_F6DA97:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x1u));
    goto L_F6DAE2;
L_F6DA9C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F6DAE0;
    goto L_F6DAA0;
L_F6DAA0:
    esp -= 4; M32(esp) = 0xF6DAA5u; SPILL(); f_F6F330(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    eax = (uint32_t)(edx);
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6DAC1;
    goto L_F6DABC;
L_F6DABC:
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F6DAC1:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6DAD5;
    goto L_F6DAC9;
L_F6DAC9:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F6DAD5;
    goto L_F6DACE;
L_F6DACE:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6DAD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6DAD5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_F6DAE0:
    if (f.zf) goto L_F6DB19;
    goto L_F6DAE2;
L_F6DAE2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6DB0C;
    goto L_F6DB07;
L_F6DB07:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6DB0C:
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6DB42;
    goto L_F6DB14;
L_F6DB14:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    goto L_F6DB39;
L_F6DB19:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6DB42;
    goto L_F6DB36;
L_F6DB36:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
L_F6DB39:
    if (!f.zf) goto L_F6DB42;
    goto L_F6DB3B;
L_F6DB3B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6DB42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6DB42:
    esp -= 4; M32(esp) = 0xF6DB47u; SPILL(); f_F6F330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_F6DB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F6DB60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F6DC4B;
    goto L_F6DB84;
L_F6DB84:
    if (f.zf) goto L_F6DC31;
    goto L_F6DB8A;
L_F6DB8A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8000010u, &f));
    if (f.zf) goto L_F6DBE1;
    goto L_F6DB91;
L_F6DB91:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    if (!f.zf) goto L_F6DC82;
    goto L_F6DB9A;
L_F6DB9A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F6DC82;
    goto L_F6DBA7;
L_F6DBA7:
    (void)sub32(eax, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F6DBB5;
    goto L_F6DBAE;
L_F6DBAE:
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esi + 0x4u)))));
    goto L_F6DBB8;
L_F6DBB5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
L_F6DBB8:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_F6DBCB;
    goto L_F6DBBF;
L_F6DBBF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF6DBC7u; SPILL(); f_F47EB0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6DC26;
    goto L_F6DBCB;
L_F6DBCB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF6DBD6u; SPILL(); f_F5CA60(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_F6DBE1:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F6DC82;
    goto L_F6DBEE;
L_F6DBEE:
    (void)sub32(eax, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F6DBFC;
    goto L_F6DBF5;
L_F6DBF5:
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esi + 0x4u)))));
    goto L_F6DBFF;
L_F6DBFC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
L_F6DBFF:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_F6DBCB;
    goto L_F6DC10;
L_F6DC10:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_F6DC18;
    goto L_F6DC14;
L_F6DC14:
    edi = (uint32_t)(sub32(edi, ecx, &f));
    ecx = (uint32_t)(edi);
L_F6DC18:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebx + ecx + 0x1Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6DC26u; SPILL(); f_F4C240(c); RELOAD();
L_F6DC26:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_F6DC31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF6DC3Cu; SPILL(); f_F48840(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6DC82;
    goto L_F6DC40;
L_F6DC40:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_F6DC4B:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F6DC73;
    goto L_F6DC52;
L_F6DC52:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F6DC82;
    goto L_F6DC59;
L_F6DC59:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF6DC64u; SPILL(); f_F488E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6DC82;
    goto L_F6DC68;
L_F6DC68:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_F6DC73:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF6DC7Eu; SPILL(); f_F67E30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6DC26;
    goto L_F6DC82;
L_F6DC82:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F6DCAF;
    goto L_F6DC88;
L_F6DC88:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6DC95u; SPILL(); f_F6DEC0(c); RELOAD();
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_F6DC68;
    goto L_F6DC9A;
L_F6DC9A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_F6DCFB;
    goto L_F6DC9F;
L_F6DC9F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6DCABu; SPILL(); f_F6DD10(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6DC68;
    goto L_F6DCAF;
L_F6DCAF:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F6DCC8;
    goto L_F6DCB5;
L_F6DCB5:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF6DCC4u; SPILL(); f_F67E30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6DC68;
    goto L_F6DCC8;
L_F6DCC8:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6DCD3u; SPILL(); f_F5C8C0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8C550u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6DCEAu; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F6DCFB;
    goto L_F6DCF2;
L_F6DCF2:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6DCFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6DCFB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_F6DD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F6DD10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F6DDD3;
    goto L_F6DD21;
L_F6DD21:
    if (f.zf) goto L_F6DE25;
    goto L_F6DD27;
L_F6DD27:
    (void)sub32(eax, (uint32_t)0x5000002u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F6DD8E;
    goto L_F6DD2E;
L_F6DD2E:
    if (f.zf) goto L_F6DD49;
    goto L_F6DD30;
L_F6DD30:
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if (f.zf) goto L_F6DD77;
    goto L_F6DD37;
L_F6DD37:
    (void)sub32(eax, (uint32_t)0x80000u, &f);
    if (f.zf) goto L_F6DD60;
    goto L_F6DD3E;
L_F6DD3E:
    (void)sub32(eax, (uint32_t)0x1000008u, &f);
    if (!f.zf) goto L_F6DE6E;
    goto L_F6DD49;
L_F6DD49:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF6DD5Bu; SPILL(); f_F67E30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F6DD60:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x7Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF6DD72u; SPILL(); f_F67E30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F6DD77:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x74u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF6DD89u; SPILL(); f_F67E30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F6DD8E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x5000004u, &f));
    if (f.zf) goto L_F6DD49;
    goto L_F6DD95;
L_F6DD95:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x300000Cu, &f));
    if (f.zf) goto L_F6DDBC;
    goto L_F6DD9C;
L_F6DD9C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    if (!f.zf) goto L_F6DE6E;
    goto L_F6DDA5;
L_F6DDA5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF6DDB7u; SPILL(); f_F67E30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F6DDBC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF6DDCEu; SPILL(); f_F67E30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F6DDD3:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F6DE59;
    goto L_F6DDDA;
L_F6DDDA:
    if (f.zf) goto L_F6DE3F;
    goto L_F6DDDC;
L_F6DDDC:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if (f.zf) goto L_F6DE25;
    goto L_F6DDE3;
L_F6DDE3:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (f.zf) goto L_F6DE0B;
    goto L_F6DDEA;
L_F6DDEA:
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if (!f.zf) goto L_F6DE6E;
    goto L_F6DDF1;
L_F6DDF1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF6DE06u; SPILL(); f_F67E30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F6DE0B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x84u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF6DE20u; SPILL(); f_F67E30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F6DE25:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF6DE3Au; SPILL(); f_F67E30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F6DE3F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF6DE54u; SPILL(); f_F67E30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F6DE59:
    (void)sub32(eax, (uint32_t)0x8010000u, &f);
    if (f.zf) goto L_F6DEA6;
    goto L_F6DE60;
L_F6DE60:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F6DE8F;
    goto L_F6DE67;
L_F6DE67:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (f.zf) goto L_F6DE75;
    goto L_F6DE6E;
L_F6DE6E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F6DE75:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xA4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF6DE8Au; SPILL(); f_F67E30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F6DE8F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF6DEA1u; SPILL(); f_F67E30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F6DEA6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF6DEBBu; SPILL(); f_F67E30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F6DEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F6DEC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xA000020u, &f));
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_F6DEF0;
    goto L_F6DED6;
L_F6DED6:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x60u, &f));
    if (f.zf) goto L_F6DEF0;
    goto L_F6DEDB;
L_F6DEDB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7F80u, &f));
    if (f.zf) goto L_F6DF4A;
    goto L_F6DEE2;
L_F6DEE2:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F6DEF0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F6E0AF;
    goto L_F6DEFE;
L_F6DEFE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x29Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xA000020u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF6DF25u; SPILL(); f_F6DB60(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x8000000u), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_F6DF42;
    goto L_F6DF30;
L_F6DF30:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6DF42;
    goto L_F6DF38;
L_F6DF38:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6DF42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6DF42:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_F6E044;
    goto L_F6DF4A;
L_F6DF4A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6DF69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6E090;
    goto L_F6DF71;
L_F6DF71:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6DF9D;
    goto L_F6DF98;
L_F6DF98:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6DF9D:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6DFB1;
    goto L_F6DFA5;
L_F6DFA5:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6DFB1;
    goto L_F6DFAA;
L_F6DFAA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6DFB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6DFB1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)((uint32_t)0x8000000u);
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(ebx & edx), &f);
    if (f.zf) goto L_F6DFE1;
    goto L_F6DFDB;
L_F6DFDB:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6DFE1:
    (void)logic32((uint32_t)(ebx & edi), &f);
    if (f.zf) goto L_F6DFF6;
    goto L_F6DFE5;
L_F6DFE5:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6DFF9;
    goto L_F6DFED;
L_F6DFED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6DFF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6DFF9;
L_F6DFF6:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_F6DFF9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x9Cu)), &f)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF6E019u; SPILL(); f_F6EEB0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)0x2u);
    if (f.zf) goto L_F6E04F;
    goto L_F6E022;
L_F6E022:
    esp -= 4; M32(esp) = 0xF6E027u; SPILL(); f_F6F580(c); RELOAD();
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x9Cu)), edi, &f)));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & ebx), &f);
    if (f.zf) goto L_F6E044;
    goto L_F6E032;
L_F6E032:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E044;
    goto L_F6E03A;
L_F6E03A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E044u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E044:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F6E04F:
    esp -= 4; M32(esp) = 0xF6E054u; SPILL(); f_F6F580(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F6E088;
    goto L_F6E05D;
L_F6E05D:
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x9Cu)), edi, &f)));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & ebx), &f);
    if (f.zf) goto L_F6E07A;
    goto L_F6E068;
L_F6E068:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E07A;
    goto L_F6E070;
L_F6E070:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E07Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E07A:
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F6E088:
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x9Cu)), edi, &f)));
    goto L_F6E098;
L_F6E090:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ebx = (uint32_t)((uint32_t)0x8000000u);
L_F6E098:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & ebx), &f);
    if (f.zf) goto L_F6E0AF;
    goto L_F6E09D;
L_F6E09D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E0AF;
    goto L_F6E0A5;
L_F6E0A5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E0AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E0AF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F6E0C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F6E0C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    (void)sub32(ecx, (uint32_t)0xA000020u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F6E19D;
    goto L_F6E0E1;
L_F6E0E1:
    if (f.zf) goto L_F6E17D;
    goto L_F6E0E7;
L_F6E0E7:
    (void)sub32(ecx, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F6E114;
    goto L_F6E0EF;
L_F6E0EF:
    (void)sub32(ecx, (uint32_t)0x8004000u, &f);
    if (!f.zf) goto L_F6E1A5;
    goto L_F6E0FB;
L_F6E0FB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6E10Bu; SPILL(); f_F68BE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_F6E114:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x4000000u), &f);
    if (!f.zf) goto L_F6E148;
    goto L_F6E120;
L_F6E120:
    esp -= 4; M32(esp) = 0xF6E125u; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF6E12Du; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8EFB8u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6E13Au; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F6E13D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_F6E148:
    (void)sub32(eax, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F6E156;
    goto L_F6E14F;
L_F6E14F:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esi + 0x4u)))));
    goto L_F6E159;
L_F6E156:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
L_F6E159:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp -= 4; M32(esp) = 0xF6E165u; SPILL(); f_F4C270(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6E192;
    goto L_F6E169;
L_F6E169:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6E172u; SPILL(); f_F5CA60(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_F6E17D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF6E18Eu; SPILL(); f_F683C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6E1DD;
    goto L_F6E192;
L_F6E192:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_F6E19D:
    (void)sub32(ecx, (uint32_t)0xA008000u, &f);
    if (f.zf) goto L_F6E1C7;
    goto L_F6E1A5;
L_F6E1A5:
    eax = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF6E1ACu; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8EFCCu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6E1B9u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_F6E1C7:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6E1D9u; SPILL(); f_F489C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6E192;
    goto L_F6E1DD;
L_F6E1DD:
    eax = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF6E1ECu; SPILL(); f_F6E230(c); RELOAD();
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_F6E192;
    goto L_F6E1F1;
L_F6E1F1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_F6E13D;
    goto L_F6E1FA;
L_F6E1FA:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F6E20F;
    goto L_F6E200;
L_F6E200:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF6E20Bu; SPILL(); f_F683C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6E192;
    goto L_F6E20F;
L_F6E20F:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF6E218u; SPILL(); f_F5CA60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_F6E230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F6E230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xA000020u, &f));
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_F6E260;
    goto L_F6E246;
L_F6E246:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x60u, &f));
    if (f.zf) goto L_F6E2B4;
    goto L_F6E24B;
L_F6E24B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7F80u, &f));
    if (f.zf) goto L_F6E2B4;
    goto L_F6E252;
L_F6E252:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F6E260:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F6E2B4;
    goto L_F6E26A;
L_F6E26A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x29Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0xA000020u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF6E28Fu; SPILL(); f_F6E0C0(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x8000000u), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_F6E2AC;
    goto L_F6E29A;
L_F6E29A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F6E2AC;
    goto L_F6E2A2;
L_F6E2A2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6E2ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E2AC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_F6E40C;
    goto L_F6E2B4;
L_F6E2B4:
    eax = (uint32_t)((uint32_t)0x1000001u);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E2D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6E474;
    goto L_F6E2E0;
L_F6E2E0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E30C;
    goto L_F6E307;
L_F6E307:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6E30C:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E320;
    goto L_F6E314;
L_F6E314:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6E320;
    goto L_F6E319;
L_F6E319:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E320u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E320:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E34E;
    goto L_F6E349;
L_F6E349:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6E34E:
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E362;
    goto L_F6E356;
L_F6E356:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6E362;
    goto L_F6E35B;
L_F6E35B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E362u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E362:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)((uint32_t)0x8000000u);
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(ebx & edx), &f);
    if (f.zf) goto L_F6E392;
    goto L_F6E38C;
L_F6E38C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6E392:
    (void)logic32((uint32_t)(ebx & edi), &f);
    if (f.zf) goto L_F6E3A7;
    goto L_F6E396;
L_F6E396:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E3AA;
    goto L_F6E39E;
L_F6E39E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E3A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6E3AA;
L_F6E3A7:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_F6E3AA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x9Cu)), &f)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x3u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF6E3CAu; SPILL(); f_F6EEB0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6E417;
    goto L_F6E3CE;
L_F6E3CE:
    eax = (uint32_t)((uint32_t)0x3u);
    esp -= 4; M32(esp) = 0xF6E3D8u; SPILL(); f_F6F580(c); RELOAD();
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x9Cu)), edi, &f)));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & ebx), &f);
    if (f.zf) goto L_F6E3F5;
    goto L_F6E3E3;
L_F6E3E3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E3F5;
    goto L_F6E3EB;
L_F6E3EB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E3F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E3F5:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & ebx), &f);
    if (f.zf) goto L_F6E40C;
    goto L_F6E3FA;
L_F6E3FA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E40C;
    goto L_F6E402;
L_F6E402:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E40Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E40C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F6E417:
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F6E46C;
    goto L_F6E420;
L_F6E420:
    eax = (uint32_t)((uint32_t)0x3u);
    esp -= 4; M32(esp) = 0xF6E42Au; SPILL(); f_F6F580(c); RELOAD();
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x9Cu)), edi, &f)));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & ebx), &f);
    if (f.zf) goto L_F6E447;
    goto L_F6E435;
L_F6E435:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E447;
    goto L_F6E43D;
L_F6E43D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E447u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E447:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & ebx), &f);
    if (f.zf) goto L_F6E45E;
    goto L_F6E44C;
L_F6E44C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E45E;
    goto L_F6E454;
L_F6E454:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E45Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E45E:
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F6E46C:
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x9Cu)), edi, &f)));
    goto L_F6E47C;
L_F6E474:
    ebx = (uint32_t)((uint32_t)0x8000000u);
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_F6E47C:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & ebx), &f);
    if (f.zf) goto L_F6E493;
    goto L_F6E481;
L_F6E481:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E493;
    goto L_F6E489;
L_F6E489:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E493u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E493:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & ebx), &f);
    if (f.zf) goto L_F6E4AA;
    goto L_F6E498;
L_F6E498:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E4AA;
    goto L_F6E4A0;
L_F6E4A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E4AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E4AA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F6E4C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F6E4C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1000001u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F6E697;
    goto L_F6E4EF;
L_F6E4EF:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F6E549;
    goto L_F6E4F6;
L_F6E4F6:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (f.zf) goto L_F6E52B;
    goto L_F6E4FD;
L_F6E4FD:
    esp -= 4; M32(esp) = 0xF6E502u; SPILL(); f_F61BF0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8EFE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6E510u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E608;
    goto L_F6E520;
L_F6E520:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    goto L_F6E5FC;
L_F6E52B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0xA008000u);
    esp -= 4; M32(esp) = 0xF6E544u; SPILL(); f_F68CA0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    goto L_F6E559;
L_F6E549:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0xA000020u);
    esp -= 4; M32(esp) = 0xF6E559u; SPILL(); f_F67D20(c); RELOAD();
L_F6E559:
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), eax, &f);
    if (f.zf) goto L_F6E616;
    goto L_F6E576;
L_F6E576:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6E589u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6E613;
    goto L_F6E591;
L_F6E591:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0xF6E59Cu; SPILL(); f_F6F600(c); RELOAD();
    edx = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF6E5A8u; SPILL(); f_F6F600(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF6E5BBu; SPILL(); f_F6F0C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F6E613;
    goto L_F6E5BF;
L_F6E5BF:
    ebx = (uint32_t)((uint32_t)0x8000000u);
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & ebx), &f);
    if (f.zf) goto L_F6E5DE;
    goto L_F6E5CC;
L_F6E5CC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E5DE;
    goto L_F6E5D4;
L_F6E5D4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E5DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E5DE:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & ebx), &f);
    if (f.zf) goto L_F6E5F1;
    goto L_F6E5E3;
L_F6E5E3:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E5F1;
    goto L_F6E5E8;
L_F6E5E8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E5F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E5F1:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & ebx), &f);
    if (f.zf) goto L_F6E608;
    goto L_F6E5F6;
L_F6E5F6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
L_F6E5FC:
    if (!f.zf) goto L_F6E608;
    goto L_F6E5FE;
L_F6E5FE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E608u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E608:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_F6E613:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_F6E616:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E631;
    goto L_F6E622;
L_F6E622:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E631;
    goto L_F6E627;
L_F6E627:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E631u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E631:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f));
    if (f.zf) goto L_F6E64B;
    goto L_F6E648;
L_F6E648:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F6E64B:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E65F;
    goto L_F6E653;
L_F6E653:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E65F;
    goto L_F6E658;
L_F6E658:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E65Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E65F:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F6E671;
    goto L_F6E663;
L_F6E663:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E671;
    goto L_F6E668;
L_F6E668:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E671u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E671:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E6E3;
    goto L_F6E67A;
L_F6E67A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E6E3;
    goto L_F6E682;
L_F6E682:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E68Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_F6E697:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6E6A0u; SPILL(); f_F68B50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x8000040u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E6C8;
    goto L_F6E6BC;
L_F6E6BC:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E6C8;
    goto L_F6E6C1;
L_F6E6C1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6E6C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E6C8:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E6E3;
    goto L_F6E6D1;
L_F6E6D1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F6E6E3;
    goto L_F6E6D9;
L_F6E6D9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6E6E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E6E3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F6E6F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F6E6F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x8004000u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    if (f.zf) goto L_F6E71F;
    goto L_F6E707;
L_F6E707:
    { uint32_t v_ = 0xF8EFF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6E711u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F6E714:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_F6E71F:
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(esi);
    if (!f.zf) goto L_F6E8C1;
    goto L_F6E730;
L_F6E730:
    (void)sub32(TL32((uint32_t)(esi + 0xB8u)), (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F6E8C1;
    goto L_F6E740;
L_F6E740:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + eax*8)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E76E;
    goto L_F6E768;
L_F6E768:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6E76E:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E782;
    goto L_F6E776;
L_F6E776:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6E782;
    goto L_F6E77B;
L_F6E77B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E782u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E782:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E7B4;
    goto L_F6E7AE;
L_F6E7AE:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6E7B4:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E7C8;
    goto L_F6E7BC;
L_F6E7BC:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6E7C8;
    goto L_F6E7C1;
L_F6E7C1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E7C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E7C8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E7FA;
    goto L_F6E7F4;
L_F6E7F4:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6E7FA:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E80E;
    goto L_F6E802;
L_F6E802:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6E80E;
    goto L_F6E807;
L_F6E807:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E80Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E80E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E840;
    goto L_F6E83A;
L_F6E83A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6E840:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E854;
    goto L_F6E848;
L_F6E848:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6E854;
    goto L_F6E84D;
L_F6E84D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6E854u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E854:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)edx), &f);
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000008u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6E88E;
    goto L_F6E882;
L_F6E882:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6E88E;
    goto L_F6E887;
L_F6E887:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6E88Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6E88E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)((uint32_t)(edi + 0x60u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0xB8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF6E8A7u; SPILL(); f_F6F0C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6E714;
    goto L_F6E8AF;
L_F6E8AF:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x1000008u, &f);
    if (!f.zf) goto L_F6E8F2;
    goto L_F6E8B7;
L_F6E8B7:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F6E8F2;
    goto L_F6E8BD;
L_F6E8BD:
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
L_F6E8C1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF6E8D5u; SPILL(); f_F6E900(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6E714;
    goto L_F6E8DD;
L_F6E8DD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F6E8F2;
    goto L_F6E8E8;
L_F6E8E8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6E8F2u; SPILL(); f_F512E0(c); RELOAD();
L_F6E8F2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}


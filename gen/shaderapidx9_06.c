#include "funcs_shaderapidx9.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1D1D700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1D700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D1D804;
    goto L_1D1D71F;
L_1D1D71F:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1255u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D1D8B4;
    goto L_1D1D72C;
L_1D1D72C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x8u)), &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1D745u; SPILL(); f_1D0E450(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x184Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)0x30u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3A0u, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    goto L_1D1D760;
L_1D1D760:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D1D798;
    goto L_1D1D766;
L_1D1D766:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D1D760;
    goto L_1D1D774;
L_1D1D774:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D1D7EB;
    goto L_1D1D778;
L_1D1D778:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi)), &f);
    if (!f.zf) goto L_1D1D798;
    goto L_1D1D77E;
L_1D1D77E:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D1D7EB;
    goto L_1D1D783;
L_1D1D783:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi + 0x1u)), &f);
    if (!f.zf) goto L_1D1D798;
    goto L_1D1D78B;
L_1D1D78B:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D1D7EB;
    goto L_1D1D790;
L_1D1D790:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edi + 0x2u)), &f);
    if (f.zf) goto L_1D1D7EB;
    goto L_1D1D798;
L_1D1D798:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1D7B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x184Cu)));
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x3A0u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1D7C8u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x275Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3A0u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D1D7EB;
    goto L_1D1D7DD;
L_1D1D7DD:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1D7E8u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D1D7EB:
    TS8((uint32_t)(esi + 0x1255u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x1255u)) & (uint8_t)0xFEu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D1D7FEu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D1D804:
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3Au, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x184Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + ecx*8 + 0x490u));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0x30u);
    eax = (uint32_t)(add32(eax, edi, &f));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D1D830:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D1D870;
    goto L_1D1D836;
L_1D1D836:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D1D830;
    goto L_1D1D84A;
L_1D1D84A:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D1D8B3;
    goto L_1D1D84E;
L_1D1D84E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1D1D870;
    goto L_1D1D854;
L_1D1D854:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D1D8B3;
    goto L_1D1D85A;
L_1D1D85A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_1D1D870;
    goto L_1D1D862;
L_1D1D862:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D1D8B3;
    goto L_1D1D868;
L_1D1D868:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x2u)), &f);
    if (f.zf) goto L_1D1D8B3;
    goto L_1D1D870;
L_1D1D870:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1D887u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x184Cu)));
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, edi, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1D898u; SPILL(); f_1D608C0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x275Cu)));
    esi = (uint32_t)(add32(esi, edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1D1D8B3;
    goto L_1D1D8A7;
L_1D1D8A7:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1D8B0u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D1D8B3:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D1D8B4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D1D8C0u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D1D8D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1D8D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x124Bu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x124Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1255u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1D1D90F;
    goto L_1D1D902;
L_1D1D902:
    (void)sub32(TL32((uint32_t)(esi + 0x1848u)), (uint32_t)0x1u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFDBu)) = (uint8_t)((uint8_t)0x1u);
    if ((f.sf != f.of)) goto L_1D1D913;
    goto L_1D1D90F;
L_1D1D90F:
    M8((uint32_t)(ebp + 0xFFFFFFDBu)) = (uint8_t)((uint8_t)0x0u);
L_1D1D913:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1D1DC3B;
    goto L_1D1D91B;
L_1D1D91B:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x2EA8u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_1D1D939;
    goto L_1D1D928;
L_1D1D928:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2EACu)));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D1D93D;
    goto L_1D1D939;
L_1D1D939:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D1D940;
L_1D1D93D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
L_1D1D940:
    (void)sub32(TL32((uint32_t)(esi + 0x3008u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D1DA4A;
    goto L_1D1D94D;
L_1D1D94D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D1DA4A;
    goto L_1D1D955;
L_1D1D955:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x2E4Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x2E48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[2].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D1D98D;
    goto L_1D1D980;
L_1D1D980:
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
L_1D1D98D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEE08u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1D99Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D1DA00;
    goto L_1D1D9B5;
L_1D1D9B5:
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2E50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    if ((f.cf || f.zf)) goto L_1D1D9E5;
    goto L_1D1D9CF;
L_1D1D9CF:
    c->xmm[0] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[3].u[0];
    goto L_1D1DA92;
L_1D1D9E5:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D1D9ED;
    goto L_1D1D9EA;
L_1D1D9EA:
    c->xmm[0] = c->xmm[2];
L_1D1D9ED:
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[3].u[0];
    goto L_1D1DA92;
L_1D1DA00:
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2E50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[2].u[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    if ((f.cf || f.zf)) goto L_1D1DA2D;
    goto L_1D1DA21;
L_1D1DA21:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[3].u[0];
    goto L_1D1DA92;
L_1D1DA2D:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D1DA3E;
    goto L_1D1DA32;
L_1D1DA32:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[3].u[0];
    goto L_1D1DA92;
L_1D1DA3E:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[3].u[0];
    goto L_1D1DA92;
L_1D1DA4A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEE08u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1DA57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[1].u[0] = M32((uint32_t)(0x1D75F0Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[1].u[0];
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D1DA80;
    goto L_1D1DA69;
L_1D1DA69:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    goto L_1D1DA8D;
L_1D1DA80:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
L_1D1DA8D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
L_1D1DA92:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xE8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x184Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xE90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xE94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x170Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)0x10u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x100u, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp = (uint32_t)((uint32_t)(esp));
L_1D1DAE0:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D1DB20;
    goto L_1D1DAE6;
L_1D1DAE6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D1DAE0;
    goto L_1D1DAF4;
L_1D1DAF4:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D1DB8B;
    goto L_1D1DAFC;
L_1D1DAFC:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi)), &f);
    if (!f.zf) goto L_1D1DB20;
    goto L_1D1DB02;
L_1D1DB02:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D1DB8B;
    goto L_1D1DB0B;
L_1D1DB0B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi + 0x1u)), &f);
    if (!f.zf) goto L_1D1DB20;
    goto L_1D1DB13;
L_1D1DB13:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D1DB8B;
    goto L_1D1DB18;
L_1D1DB18:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edi + 0x2u)), &f);
    if (f.zf) goto L_1D1DB8B;
    goto L_1D1DB20;
L_1D1DB20:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1DB38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x184Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0x100u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x104u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x108u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x10Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x275Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x100u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D1DB8B;
    goto L_1D1DB74;
L_1D1DB74:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_1D1DB8B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x184Cu)));
    ecx = (uint32_t)((uint32_t)0x10u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp = (uint32_t)((uint32_t)(esp));
L_1D1DBA0:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D1DBDC;
    goto L_1D1DBA6;
L_1D1DBA6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D1DBA0;
    goto L_1D1DBB4;
L_1D1DBB4:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D1DC3F;
    goto L_1D1DBBC;
L_1D1DBBC:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi)), &f);
    if (!f.zf) goto L_1D1DBDC;
    goto L_1D1DBC2;
L_1D1DBC2:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D1DC3F;
    goto L_1D1DBC7;
L_1D1DBC7:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi + 0x1u)), &f);
    if (!f.zf) goto L_1D1DBDC;
    goto L_1D1DBCF;
L_1D1DBCF:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D1DC3F;
    goto L_1D1DBD4;
L_1D1DBD4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edi + 0x2u)), &f);
    if (f.zf) goto L_1D1DC3F;
    goto L_1D1DBDC;
L_1D1DBDC:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1DBF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x184Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x275Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D1DC3F;
    goto L_1D1DC22;
L_1D1DC22:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    goto L_1D1DC3F;
L_1D1DC3B:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D1DC4D;
    goto L_1D1DC3F;
L_1D1DC3F:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1DC46u; SPILL(); f_1D1D400(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1D1DC57;
    goto L_1D1DC4A;
L_1D1DC4A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFDAu)));
L_1D1DC4D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFDBu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D1DC57;
    goto L_1D1DC53;
L_1D1DC53:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D1DC76;
    goto L_1D1DC57;
L_1D1DC57:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1DC5Eu; SPILL(); f_1D1D580(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFDBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D1DC76;
    goto L_1D1DC64;
L_1D1DC64:
    (void)sub32(TL32((uint32_t)(esi + 0x1848u)), (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_1D1DC76;
    goto L_1D1DC6D;
L_1D1DC6D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1DC76u; SPILL(); f_1D1D700(c); RELOAD();
L_1D1DC76:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFEu);
    TS8((uint32_t)(esi + 0x1255u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x1255u)) & ((uint8_t)eax)), &f)));
    TS8((uint32_t)(esi + 0x124Bu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x124Bu)) & ((uint8_t)eax)), &f)));
    TS8((uint32_t)(esi + 0x124Cu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x124Cu)) & ((uint8_t)eax)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D1DC97u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D1DCA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1DCA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x94u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1DCC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(ebx + 0x1720u))), &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x171Cu)) & edx), &f);
    if (f.zf) goto L_1D1DD47;
    goto L_1D1DCDD;
L_1D1DCDD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x468u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x8u)), &f));
    (void)sub8(TL8((uint32_t)(ebx + 0x17F8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D1DD06;
    goto L_1D1DCF5;
L_1D1DCF5:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x464u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx + 0x8u)), &f));
    goto L_1D1DD0C;
L_1D1DD06:
    eax = (uint32_t)((uint32_t)(ebx + 0x17FCu));
L_1D1DD0C:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1DD1Au; SPILL(); f_1D05700(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x10u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1DD38u; SPILL(); f_1D153B0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1DD44u; SPILL(); f_1D0E450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_1D1DD47:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1DD56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D1DEE6;
    goto L_1D1DD5E;
L_1D1DD5E:
    esi = (uint32_t)((uint32_t)(ebx + 0x172Cu));
L_1D1DD64:
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x171Cu)) & eax), &f);
    if (f.zf) goto L_1D1DECD;
    goto L_1D1DD79;
L_1D1DD79:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1720u)));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (f.zf) goto L_1D1DECD;
    goto L_1D1DD87;
L_1D1DD87:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFACu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    TS32((uint32_t)(ebx + 0x1720u), (uint32_t)(eax));
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0xFFFFFFFCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esi + 0xFFFFFFF8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esi)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x58u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[7].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[3].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D1DEA0;
    goto L_1D1DE82;
L_1D1DE82:
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(esi + 0x5Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D1DEA0;
    goto L_1D1DE8C;
L_1D1DE8C:
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(esi + 0x60u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D1DEA0;
    goto L_1D1DE96;
L_1D1DE96:
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(esi + 0x64u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D1DECD;
    goto L_1D1DEA0;
L_1D1DEA0:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xDCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1DEB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(ecx));
L_1D1DECD:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1DEDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1D1DD64;
    goto L_1D1DEE6;
L_1D1DEE6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D1DEF3u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D1DF00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1DF00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x78u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x438u)));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_1D1E17A;
    goto L_1D1DF30;
L_1D1DF30:
    (void)sub32(TL32((uint32_t)(ebx + 0x458u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D1E17A;
    goto L_1D1DF3D;
L_1D1DF3D:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1DF53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D1E17A;
    goto L_1D1DF5B;
L_1D1DF5B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1DF6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    (void)sub32(eax, (uint32_t)0x71u, &f);
    if (f.zf) goto L_1D1E1CC;
    goto L_1D1DF76;
L_1D1DF76:
    (void)sub32(eax, (uint32_t)0x74u, &f);
    if (f.zf) goto L_1D1E1CC;
    goto L_1D1DF7F;
L_1D1DF7F:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), ecx, &f);
    if (!f.zf) goto L_1D1DFB9;
    goto L_1D1DF8C;
L_1D1DF8C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x438u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    (void)sub32(eax, TL32((uint32_t)(edx)), &f);
    if (f.zf) goto L_1D1DFB9;
    goto L_1D1DF99;
L_1D1DF99:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.zf) goto L_1D1DFB9;
    goto L_1D1DFA1;
L_1D1DFA1:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(edi + 0xCu)), &f);
    if (!f.zf) goto L_1D1DFB9;
    goto L_1D1DFA9;
L_1D1DFA9:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1DFB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D1E109;
L_1D1DFB9:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x458u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    (void)sub32(edx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_1D1DFD5;
    goto L_1D1DFCA;
L_1D1DFCA:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(esi + 0xCu)), &f);
    if (f.zf) goto L_1D1DFDC;
    goto L_1D1DFD5;
L_1D1DFD5:
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)((uint32_t)0x2u);
L_1D1DFDC:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1DFE9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D1E15C;
    goto L_1D1DFF1;
L_1D1DFF1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF94u)), &f);
    if (!f.zf) goto L_1D1E00C;
    goto L_1D1DFF9;
L_1D1DFF9:
    { uint32_t v_ = 0x1D764E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D1E004u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1D1E15C;
L_1D1E00C:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)sub32(ecx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D1E027;
    goto L_1D1E022;
L_1D1E022:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    goto L_1D1E037;
L_1D1E027:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ebx = (uint32_t)(dec32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_1D1E037:
    (void)sub32(eax, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D1E040;
    goto L_1D1E03B;
L_1D1E03B:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    goto L_1D1E04D;
L_1D1E040:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_1D1E04D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D1E059;
    goto L_1D1E054;
L_1D1E054:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    goto L_1D1E066;
L_1D1E059:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
L_1D1E066:
    (void)sub32(esi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D1E06F;
    goto L_1D1E06A;
L_1D1E06A:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    goto L_1D1E07C;
L_1D1E06F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
L_1D1E07C:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    (void)sub32(ecx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D1E094;
    goto L_1D1E08F;
L_1D1E08F:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    goto L_1D1E0A1;
L_1D1E094:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
L_1D1E0A1:
    (void)sub32(eax, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D1E0AA;
    goto L_1D1E0A5;
L_1D1E0A5:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_1D1E0B7;
L_1D1E0AA:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
L_1D1E0B7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(esi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D1E0C3;
    goto L_1D1E0BE;
L_1D1E0BE:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    goto L_1D1E0D0;
L_1D1E0C3:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
L_1D1E0D0:
    (void)sub32(edi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D1E0DE;
    goto L_1D1E0D4;
L_1D1E0D4:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
L_1D1E0DE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x88u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1E105u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D1E15C;
    goto L_1D1E109;
L_1D1E109:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1E118u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x90u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1E13Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D1E15C;
    goto L_1D1E140;
L_1D1E140:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x80u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1E158u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D1E18F;
    goto L_1D1E15C;
L_1D1E15C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D1E16B;
    goto L_1D1E163;
L_1D1E163:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1E16Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1E16B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D1E17A;
    goto L_1D1E172;
L_1D1E172:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1E17Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1E17A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D1E189u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1D1E18F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1E198u; SPILL(); f_1D37500(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1E1ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1E1B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D1E1C6u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1D1E1CC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D1E1D9u; SPILL(); f_1D13C20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D1E1E6u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D1E1F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1E1F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_1D1E230;
    goto L_1D1E215;
L_1D1E215:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFDFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFE00u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
L_1D1E230:
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFDE4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D1E243u; SPILL(); f_1D1DF00(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D1E26A;
    goto L_1D1E249;
L_1D1E249:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D1E262u; SPILL(); f_1D13E40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1D1E26Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1E26A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D1E277u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1D1E280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1E280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFDE4u));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D1E2B8u; SPILL(); f_1D1DF00(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D1E2E0;
    goto L_1D1E2BE;
L_1D1E2BE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D1E2D8u; SPILL(); f_1D13E40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1E2E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1E2E0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_1D1E2F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1E2F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2FE0u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1D76520u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D1E3D8;
    goto L_1D1E30C;
L_1D1E30C:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x2FF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D1E3D8;
    goto L_1D1E321;
L_1D1E321:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2FF4u)));
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = c->fpu_cw;
    TS32((uint32_t)(eax), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x2FF8u)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFEu)));
    fpush(c, MF64((uint32_t)(0x1D76518u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    ST(1) = ST(1) * ST(0);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x4u);
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFF8u));
    TS32((uint32_t)(ecx + 0x2FF4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x2FF4u)), esi, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2FF4u)));
    M64((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint64_t)fist64(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x2FF4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x2FF4u)), esi, &f)));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFFEu));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2FF4u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0x2FFCu));
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFEu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFF8u));
    M64((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint64_t)fist64(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x2FF4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x2FF4u)), esi, &f)));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFFEu));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2FF4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x2FE0u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D1E3D1;
    goto L_1D1E3AD;
L_1D1E3AD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edi);
L_1D1E3B0:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x2FD4u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x2FF4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x2FF4u)), esi, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2FF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x2FE0u)), &f);
    if ((f.sf != f.of)) goto L_1D1E3B0;
    goto L_1D1E3D0;
L_1D1E3D0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D1E3D1:
    TS32((uint32_t)(ecx + 0x3000u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x3000u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D1E3D8:
    M32((uint32_t)(ecx + 0x2FF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1D76510u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + 0x2FFCu)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D1E400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1E400:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x2C8Cu)));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_1D1E414;
    goto L_1D1E410;
L_1D1E410:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D1E421;
L_1D1E414:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2C90u)));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
L_1D1E421:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFDE4u, &f));
    esp -= 4; M32(esp) = 0x1D1E434u; SPILL(); f_1D14560(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D1E440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1E440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + 0x2BD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + 0x2BDCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x2C8Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_1D1E46F;
    goto L_1D1E46B;
L_1D1E46B:
    esi = (uint32_t)(logic32(0, &f));
    goto L_1D1E47E;
L_1D1E46F:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2C90u)));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(edx + edx*8));
    esi = (uint32_t)((uint32_t)(esi + edx*8));
L_1D1E47E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x44u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xCu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_1D1E4B9;
    goto L_1D1E48A;
L_1D1E48A:
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_1D1E4A1;
    goto L_1D1E490;
L_1D1E490:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x400u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1E49Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D1E4A1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2C90u)));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x400u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1E4B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1E4B9:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D1E4C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1E4C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)((uint32_t)(ebx + 0x2DF0u));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEE08u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1E515u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_1D1E54A;
    goto L_1D1E51A;
L_1D1E51A:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1D1E533;
    goto L_1D1E51D;
L_1D1E51D:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1D1E55E;
    goto L_1D1E520;
L_1D1E520:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1D1E556;
L_1D1E533:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1D73538u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    goto L_1D1E556;
L_1D1E54A:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
L_1D1E556:
    M32((uint32_t)(ebx + 0x2DF8u)) = c->xmm[0].u[0];
L_1D1E55E:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1E56Au; SPILL(); f_1D034D0(c); RELOAD();
    MF32((uint32_t)(ebx + 0x2DF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D1E57Bu; SPILL(); f_1D556B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    MF32((uint32_t)(ebx + 0x2DFCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFDE4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1E591u; SPILL(); f_1D117C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x254Cu)));
    edi = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(sub32(edx, ebx, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x1Du));
    eax = (uint32_t)((uint32_t)(edx + esi + 0xFFFFD3F8u));
L_1D1E5A8:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D1E5D2;
    goto L_1D1E5AF;
L_1D1E5AF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D1E5D2;
    goto L_1D1E5B7;
L_1D1E5B7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D1E5D2;
    goto L_1D1E5BE;
L_1D1E5BE:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D1E5D2;
    goto L_1D1E5C6;
L_1D1E5C6:
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1D1E5A8;
    goto L_1D1E5D0;
L_1D1E5D0:
    goto L_1D1E627;
L_1D1E5D2:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D1E627;
    goto L_1D1E5D9;
L_1D1E5D9:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1E5ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x163Cu)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1E60Au; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x254Cu)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D1E627;
    goto L_1D1E619;
L_1D1E619:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1E624u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D1E627:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEE08u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1E637u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D1E688;
    goto L_1D1E63D;
L_1D1E63D:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x2C8Cu)));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_1D1E688;
    goto L_1D1E64A;
L_1D1E64A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2C90u)));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D1E688;
    goto L_1D1E65B;
L_1D1E65B:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x45u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40Cu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1E688u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1E688:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D1E690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1E690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2D04u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    if (!f.zf) goto L_1D1E6D3;
    goto L_1D1E6B7;
L_1D1E6B7:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx + 0x8u)), &f));
    if (!f.zf) goto L_1D1E6D3;
    goto L_1D1E6BF;
L_1D1E6BF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx + 0x4u)), &f));
    if (!f.zf) goto L_1D1E6D3;
    goto L_1D1E6C7;
L_1D1E6C7:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx + 0xCu)), &f));
    if (!f.zf) goto L_1D1E6D3;
    goto L_1D1E6CF;
L_1D1E6CF:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edi, &f));
L_1D1E6D3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D1E6E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1E6E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD3E6Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1E713;
    goto L_1D1E6F0;
L_1D1E6F0:
    TS32((uint32_t)(0x1DD3E6Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD3E6Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1DD3E64u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1DD3E66u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1DD3E68u), (uint32_t)((uint32_t)0x1FFFFu));
L_1D1E713:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1D1E731;
    goto L_1D1E721;
L_1D1E721:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D1E731:
    eax = (uint32_t)((uint32_t)0x1DD3E64u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D1E740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1E740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD3E6Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1E773;
    goto L_1D1E750;
L_1D1E750:
    TS32((uint32_t)(0x1DD3E6Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD3E6Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1DD3E64u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1DD3E66u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1DD3E68u), (uint32_t)((uint32_t)0x1FFFFu));
L_1D1E773:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1D1E792;
    goto L_1D1E781;
L_1D1E781:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D1E792:
    eax = (uint32_t)((uint32_t)0x1DD3E64u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D1E7A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1E7A0:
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
    if (f.zf) goto L_1D1E882;
    goto L_1D1E7C5;
L_1D1E7C5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1D1E7C6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(((uint16_t)edi));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esi + edx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1D1E7E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D1E832;
    goto L_1D1E7EC;
L_1D1E7EC:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD3E6Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D1E813;
    goto L_1D1E7F8;
L_1D1E7F8:
    TS32((uint32_t)(0x1DD3E6Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD3E6Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1DD3E64u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1DD3E68u), (uint32_t)((uint32_t)0x1FFFFu));
L_1D1E813:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1D1E828;
    goto L_1D1E81D;
L_1D1E81D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1D1E873;
L_1D1E828:
    eax = (uint32_t)((uint32_t)0x1DD3E64u);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1D1E873;
L_1D1E832:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD3E6Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D1E859;
    goto L_1D1E83E;
L_1D1E83E:
    TS32((uint32_t)(0x1DD3E6Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD3E6Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1DD3E64u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1DD3E68u), (uint32_t)((uint32_t)0x1FFFFu));
L_1D1E859:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1D1E86A;
    goto L_1D1E863;
L_1D1E863:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1D1E86F;
L_1D1E86A:
    eax = (uint32_t)((uint32_t)0x1DD3E64u);
L_1D1E86F:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_1D1E873:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1D1E7C6;
    goto L_1D1E881;
L_1D1E881:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D1E882:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D1E890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1E890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD3E78u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1E8C3;
    goto L_1D1E8A0;
L_1D1E8A0:
    TS32((uint32_t)(0x1DD3E78u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD3E78u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1DD3E70u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1DD3E72u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1DD3E74u), (uint32_t)((uint32_t)0x1FFFFu));
L_1D1E8C3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1D1E8E2;
    goto L_1D1E8D1;
L_1D1E8D1:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D1E8E2:
    eax = (uint32_t)((uint32_t)0x1DD3E70u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D1E8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1E8F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD3E78u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1E923;
    goto L_1D1E900;
L_1D1E900:
    TS32((uint32_t)(0x1DD3E78u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD3E78u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1DD3E70u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1DD3E72u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1DD3E74u), (uint32_t)((uint32_t)0x1FFFFu));
L_1D1E923:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1D1E941;
    goto L_1D1E931;
L_1D1E931:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D1E941:
    eax = (uint32_t)((uint32_t)0x1DD3E70u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D1E950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1E950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD3E78u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1E983;
    goto L_1D1E960;
L_1D1E960:
    TS32((uint32_t)(0x1DD3E78u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD3E78u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1DD3E70u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1DD3E72u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1DD3E74u), (uint32_t)((uint32_t)0x1FFFFu));
L_1D1E983:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1D1E9A2;
    goto L_1D1E991;
L_1D1E991:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D1E9A2:
    eax = (uint32_t)((uint32_t)0x1DD3E70u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D1E9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1E9B0:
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
    if (f.zf) goto L_1D1EA92;
    goto L_1D1E9D5;
L_1D1E9D5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1D1E9D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(((uint16_t)edi));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esi + edx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1D1E9F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D1EA42;
    goto L_1D1E9FC;
L_1D1E9FC:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD3E78u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D1EA23;
    goto L_1D1EA08;
L_1D1EA08:
    TS32((uint32_t)(0x1DD3E78u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD3E78u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1DD3E70u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1DD3E74u), (uint32_t)((uint32_t)0x1FFFFu));
L_1D1EA23:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1D1EA38;
    goto L_1D1EA2D;
L_1D1EA2D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1D1EA83;
L_1D1EA38:
    eax = (uint32_t)((uint32_t)0x1DD3E70u);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1D1EA83;
L_1D1EA42:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD3E78u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D1EA69;
    goto L_1D1EA4E;
L_1D1EA4E:
    TS32((uint32_t)(0x1DD3E78u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD3E78u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1DD3E70u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1DD3E74u), (uint32_t)((uint32_t)0x1FFFFu));
L_1D1EA69:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1D1EA7A;
    goto L_1D1EA73;
L_1D1EA73:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1D1EA7F;
L_1D1EA7A:
    eax = (uint32_t)((uint32_t)0x1DD3E70u);
L_1D1EA7F:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_1D1EA83:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1D1E9D6;
    goto L_1D1EA91;
L_1D1EA91:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D1EA92:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D1EAA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1EAA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1D1EC0D;
    goto L_1D1EAB8;
L_1D1EAB8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)((uint32_t)(edi + 0x20u));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D1EADC;
    goto L_1D1EAC2;
L_1D1EAC2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1D1EADC;
    goto L_1D1EAC9;
L_1D1EAC9:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D1EADC;
    goto L_1D1EACE;
L_1D1EACE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D1EADAu; SPILL(); f_1D185A0(c); RELOAD();
    goto L_1D1EB05;
L_1D1EADC:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D1EAEA;
    goto L_1D1EAE2;
L_1D1EAE2:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_1D1EAF4;
L_1D1EAEA:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D1EAF4:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
L_1D1EB05:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1D1EB1B;
    goto L_1D1EB0E;
L_1D1EB0E:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1D1EB1B;
    goto L_1D1EB12;
L_1D1EB12:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D1EBAA;
    goto L_1D1EB1B;
L_1D1EB1B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D1EB24u; SPILL(); f_1D15290(c); RELOAD();
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D1EB47;
    goto L_1D1EB2D;
L_1D1EB2D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1D1EB47;
    goto L_1D1EB34;
L_1D1EB34:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D1EB47;
    goto L_1D1EB39;
L_1D1EB39:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D1EB45u; SPILL(); f_1D185A0(c); RELOAD();
    goto L_1D1EB70;
L_1D1EB47:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D1EB55;
    goto L_1D1EB4D;
L_1D1EB4D:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_1D1EB5F;
L_1D1EB55:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D1EB5F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
L_1D1EB70:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1D1EB82;
    goto L_1D1EB79;
L_1D1EB79:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1D1EB82;
    goto L_1D1EB7D;
L_1D1EB7D:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D1EBAA;
    goto L_1D1EB82;
L_1D1EB82:
    (void)sub32(TL32((uint32_t)(0x1DD3E9Cu)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1D1EB9F;
    goto L_1D1EB8B;
L_1D1EB8B:
    TS32((uint32_t)(0x1DD3E9Cu), (uint32_t)(inc32(TL32((uint32_t)(0x1DD3E9Cu)), &f)));
    { uint32_t v_ = 0x1D76558u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D1EB9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D1EB9F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D1EBAA:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(edx + ecx + 0x8u));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_1D1EBE0;
    goto L_1D1EBB8;
L_1D1EBB8:
    (void)sub32(TL32((uint32_t)(0x1DD3E98u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1D1EB9F;
    goto L_1D1EBC1;
L_1D1EBC1:
    TS32((uint32_t)(0x1DD3E98u), (uint32_t)(inc32(TL32((uint32_t)(0x1DD3E98u)), &f)));
    { uint32_t v_ = 0x1D76524u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D1EBD2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D1EBE0:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D1EBF7;
    goto L_1D1EBEB;
L_1D1EBEB:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_1D1EBF7;
    goto L_1D1EBF2;
L_1D1EBF2:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D1EBFE;
    goto L_1D1EBF7;
L_1D1EBF7:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    goto L_1D1EC13;
L_1D1EBFE:
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0x8u));
    goto L_1D1EC13;
L_1D1EC0D:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(edx));
L_1D1EC13:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1D1EC27;
    goto L_1D1EC18;
L_1D1EC18:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D1EC27:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D1EC40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1EC40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1D1ED27;
    goto L_1D1EC59;
L_1D1EC59:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1D1EC84;
    goto L_1D1EC61;
L_1D1EC61:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1D1EC84;
    goto L_1D1EC68;
L_1D1EC68:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1D1EC7D;
    goto L_1D1EC76;
L_1D1EC76:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1D1EC7D;
    goto L_1D1EC7A;
L_1D1EC7A:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1D1EC95;
L_1D1EC7D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1D1EC95;
L_1D1EC84:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_1D1EC95:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1D1ECAB;
    goto L_1D1ECA7;
L_1D1ECA7:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1D1ED14;
    goto L_1D1ECAB;
L_1D1ECAB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x1D1ECB5u; SPILL(); f_1D187D0(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1D1ECE0;
    goto L_1D1ECBD;
L_1D1ECBD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1D1ECE0;
    goto L_1D1ECC4;
L_1D1ECC4:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1D1ECD9;
    goto L_1D1ECD2;
L_1D1ECD2:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1D1ECD9;
    goto L_1D1ECD6;
L_1D1ECD6:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1D1ECF1;
L_1D1ECD9:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1D1ECF1;
L_1D1ECE0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_1D1ECF1:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1D1ED06;
    goto L_1D1ED02;
L_1D1ED02:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1D1ED14;
    goto L_1D1ED06;
L_1D1ED06:
    { uint32_t v_ = 0x1D76590u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73230u)); esp -= 4; M32(esp) = 0x1D1ED11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D1ED14:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D1ED27:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx*8 + 0x2u)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D1ED40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1ED40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1D1EE27;
    goto L_1D1ED59;
L_1D1ED59:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1D1ED84;
    goto L_1D1ED61;
L_1D1ED61:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1D1ED84;
    goto L_1D1ED68;
L_1D1ED68:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1D1ED7D;
    goto L_1D1ED76;
L_1D1ED76:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1D1ED7D;
    goto L_1D1ED7A;
L_1D1ED7A:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1D1ED95;
L_1D1ED7D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1D1ED95;
L_1D1ED84:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_1D1ED95:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1D1EDAB;
    goto L_1D1EDA7;
L_1D1EDA7:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1D1EE14;
    goto L_1D1EDAB;
L_1D1EDAB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x1D1EDB5u; SPILL(); f_1D18880(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1D1EDE0;
    goto L_1D1EDBD;
L_1D1EDBD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1D1EDE0;
    goto L_1D1EDC4;
L_1D1EDC4:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1D1EDD9;
    goto L_1D1EDD2;
L_1D1EDD2:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1D1EDD9;
    goto L_1D1EDD6;
L_1D1EDD6:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1D1EDF1;
L_1D1EDD9:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1D1EDF1;
L_1D1EDE0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_1D1EDF1:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1D1EE06;
    goto L_1D1EE02;
L_1D1EE02:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1D1EE14;
    goto L_1D1EE06;
L_1D1EE06:
    { uint32_t v_ = 0x1D76590u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73230u)); esp -= 4; M32(esp) = 0x1D1EE11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D1EE14:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D1EE27:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx*8 + 0x2u)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D1EE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1EE40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D1EE51u; SPILL(); f_1D1E740(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1EE5Cu; SPILL(); f_1D1E6E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D1EE78u; SPILL(); f_1D1E6E0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1D1EE97;
    goto L_1D1EE82;
L_1D1EE82:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1EE8Au; SPILL(); f_1D1E6E0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_1D1EE97:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1D1EEB8;
    goto L_1D1EEA1;
L_1D1EEA1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1EEA9u; SPILL(); f_1D18930(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_1D1EEB8:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1D1EF00;
    goto L_1D1EEBE;
L_1D1EEBE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1EEC6u; SPILL(); f_1D18930(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1EED1u; SPILL(); f_1D1E6E0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1D1EEEC;
    goto L_1D1EED9;
L_1D1EED9:
    esp -= 4; M32(esp) = 0x1D1EEDEu; SPILL(); f_1D18930(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_1D1EF04;
L_1D1EEEC:
    esp -= 4; M32(esp) = 0x1D1EEF1u; SPILL(); f_1D18930(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1D1EF04;
L_1D1EF00:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1D1EF04:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1D1EF24;
    goto L_1D1EF19;
L_1D1EF19:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1D1EF24:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D1EF30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1EF30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D1EF41u; SPILL(); f_1D1E6E0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1EF4Cu; SPILL(); f_1D1E740(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D1EF67u; SPILL(); f_1D1E740(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1D1EF86;
    goto L_1D1EF71;
L_1D1EF71:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1EF79u; SPILL(); f_1D1E740(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_1D1EF86:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1D1EFA7;
    goto L_1D1EF90;
L_1D1EF90:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1EF98u; SPILL(); f_1D18930(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_1D1EFA7:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1D1EFEF;
    goto L_1D1EFAD;
L_1D1EFAD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1EFB5u; SPILL(); f_1D18930(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1EFC0u; SPILL(); f_1D1E740(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1D1EFDC;
    goto L_1D1EFC8;
L_1D1EFC8:
    esp -= 4; M32(esp) = 0x1D1EFCDu; SPILL(); f_1D18930(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1D1EFF3;
L_1D1EFDC:
    esp -= 4; M32(esp) = 0x1D1EFE1u; SPILL(); f_1D18930(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)edi)));
    goto L_1D1EFF3;
L_1D1EFEF:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1D1EFF3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1D1F014;
    goto L_1D1F009;
L_1D1F009:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1D1F014:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D1F020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1F020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D1F031u; SPILL(); f_1D1E950(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1F03Cu; SPILL(); f_1D1E8F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D1F058u; SPILL(); f_1D1E8F0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1D1F077;
    goto L_1D1F062;
L_1D1F062:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1F06Au; SPILL(); f_1D1E8F0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_1D1F077:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1D1F098;
    goto L_1D1F081;
L_1D1F081:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1F089u; SPILL(); f_1D1E890(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_1D1F098:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1D1F0E0;
    goto L_1D1F09E;
L_1D1F09E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1F0A6u; SPILL(); f_1D1E890(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1F0B1u; SPILL(); f_1D1E8F0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1D1F0CC;
    goto L_1D1F0B9;
L_1D1F0B9:
    esp -= 4; M32(esp) = 0x1D1F0BEu; SPILL(); f_1D1E890(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_1D1F0E4;
L_1D1F0CC:
    esp -= 4; M32(esp) = 0x1D1F0D1u; SPILL(); f_1D1E890(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1D1F0E4;
L_1D1F0E0:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1D1F0E4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1D1F104;
    goto L_1D1F0F9;
L_1D1F0F9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1D1F104:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D1F110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1F110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D1F121u; SPILL(); f_1D1E8F0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1F12Cu; SPILL(); f_1D1E950(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D1F147u; SPILL(); f_1D1E950(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1D1F166;
    goto L_1D1F151;
L_1D1F151:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1F159u; SPILL(); f_1D1E950(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_1D1F166:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1D1F187;
    goto L_1D1F170;
L_1D1F170:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1F178u; SPILL(); f_1D1E890(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_1D1F187:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1D1F1CF;
    goto L_1D1F18D;
L_1D1F18D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1F195u; SPILL(); f_1D1E890(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D1F1A0u; SPILL(); f_1D1E950(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1D1F1BC;
    goto L_1D1F1A8;
L_1D1F1A8:
    esp -= 4; M32(esp) = 0x1D1F1ADu; SPILL(); f_1D1E890(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1D1F1D3;
L_1D1F1BC:
    esp -= 4; M32(esp) = 0x1D1F1C1u; SPILL(); f_1D1E890(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)edi)));
    goto L_1D1F1D3;
L_1D1F1CF:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1D1F1D3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1D1F1F4;
    goto L_1D1F1E9;
L_1D1F1E9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1D1F1F4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D1F200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1F200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F214u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1F276;
    goto L_1D1F218;
L_1D1F218:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4 + 0xB63u));
    ebx = (uint32_t)((uint32_t)(ebx + ecx*4));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D1F275;
    goto L_1D1F22D;
L_1D1F22D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D1F262;
    goto L_1D1F234;
L_1D1F234:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0xF68u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x1E78u));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F257u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(esi, edi, &f);
    if ((f.sf != f.of)) goto L_1D1F234;
    goto L_1D1F25F;
L_1D1F25F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1D1F262:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + ecx + 0x2D88u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D1F275:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D1F276:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D1F280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1F280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEE08u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F296u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D1F415;
    goto L_1D1F29E;
L_1D1F29E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xB3Cu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x101u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xB44u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_1D1F2C3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D1F310;
    goto L_1D1F2CC;
L_1D1F2CC:
    eax = (uint32_t)((uint32_t)0x800u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    (void)logic16((uint16_t)(TL16((uint32_t)(esi + 0x46u)) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_1D1F2F1;
    goto L_1D1F2DA;
L_1D1F2DA:
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    esp -= 4; M32(esp) = 0x1D1F2E2u; SPILL(); f_1D5BFB0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D765A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D1F2EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1D1F2F1:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D1F2FC;
    goto L_1D1F2F7;
L_1D1F2F7:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFF8u)), esi, &f);
    if (f.zf) goto L_1D1F337;
    goto L_1D1F2FC;
L_1D1F2FC:
    TS32((uint32_t)(ebx + 0xFFFFFFF8u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1D1F325;
    goto L_1D1F303;
L_1D1F303:
    if (f.zf) goto L_1D1F325;
    goto L_1D1F305;
L_1D1F305:
    (void)sub8(TL8((uint32_t)(esi + 0x1Au)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_1D1F319;
    goto L_1D1F30B;
L_1D1F30B:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    goto L_1D1F327;
L_1D1F310:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    goto L_1D1F2F1;
L_1D1F319:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1Bu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    goto L_1D1F327;
L_1D1F325:
    esi = (uint32_t)(logic32(0, &f));
L_1D1F327:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F337u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1F337:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D1F3FA;
    goto L_1D1F342;
L_1D1F342:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    if (!f.zf) goto L_1D1F34F;
    goto L_1D1F34A;
L_1D1F34A:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFFCu)), eax, &f);
    if (f.zf) goto L_1D1F364;
    goto L_1D1F34F;
L_1D1F34F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0xFFFFFFFCu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x114u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1F364u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1F364:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    if (!f.zf) goto L_1D1F374;
    goto L_1D1F370;
L_1D1F370:
    (void)sub32(TL32((uint32_t)(ebx)), eax, &f);
    if (f.zf) goto L_1D1F388;
    goto L_1D1F374;
L_1D1F374:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x114u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1D1F388u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1F388:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    if (!f.zf) goto L_1D1F399;
    goto L_1D1F394;
L_1D1F394:
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), eax, &f);
    if (f.zf) goto L_1D1F3AE;
    goto L_1D1F399;
L_1D1F399:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x114u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1F3AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1F3AE:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    if (!f.zf) goto L_1D1F3BF;
    goto L_1D1F3BA;
L_1D1F3BA:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), eax, &f);
    if (f.zf) goto L_1D1F3D4;
    goto L_1D1F3BF;
L_1D1F3BF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x114u)));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1D1F3D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1F3D4:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    if (!f.zf) goto L_1D1F3E5;
    goto L_1D1F3E0;
L_1D1F3E0:
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), eax, &f);
    if (f.zf) goto L_1D1F3FA;
    goto L_1D1F3E5;
L_1D1F3E5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x114u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1F3FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1F3FA:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x18u, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), eax, &f));
    if (!f.zf) goto L_1D1F2C3;
    goto L_1D1F412;
L_1D1F412:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D1F415:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D1F420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D1F420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2C4u)));
    esi = (uint32_t)((uint32_t)(ebx + 0x21Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F451u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(ebx + 0x2D88u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx + 0x2D98u), (uint32_t)(edi));
    TS8((uint32_t)(ebx + 0x2D89u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx + 0x2DACu), (uint32_t)(edi));
    ecx = (uint32_t)(ebx);
    TS8((uint32_t)(ebx + 0x2FD0u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1D1F479u; SPILL(); f_1D0EE70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + 0xEA4u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ebx + 0x2FCCu), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x1D1F48Fu; SPILL(); f_1D0E390(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebx + 0xEE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1F49Bu; SPILL(); f_1D0E390(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0xF24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1F4A7u; SPILL(); f_1D0E390(c); RELOAD();
    TS8((uint32_t)(ebx + 0x2DFCu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0x2DFCu)) & (uint8_t)0xF7u), &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(ebx + 0x3004u), (uint16_t)(((uint16_t)edi)));
    TS8((uint32_t)(ebx + 0x3006u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx + 0x3008u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x1648u), (uint32_t)((uint32_t)0xFF000000u));
    esp -= 4; M32(esp) = 0x1D1F4D6u; SPILL(); f_1D106E0(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D1F4E6;
    goto L_1D1F4DC;
L_1D1F4DC:
    esp -= 4; M32(esp) = 0x1D1F4E1u; SPILL(); f_1D16500(c); RELOAD();
    goto L_1D1F5AF;
L_1D1F4E6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x524u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1858u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1F503u; SPILL(); f_1D57C50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x528u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x185Cu)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1F521u; SPILL(); f_1D57C50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x52Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1860u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1F53Eu; SPILL(); f_1D57C50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x530u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x184Cu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1F55Bu; SPILL(); f_1D57C50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x534u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1850u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1F579u; SPILL(); f_1D57C50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x538u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1854u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1F596u; SPILL(); f_1D57C50(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(0x1D73540u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1F5AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1F5AF:
    TS32((uint32_t)(ebx + 0x1640u), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1F5C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1D1F5D4;
    goto L_1D1F5CA;
L_1D1F5CA:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D76608u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1D1F5DC;
L_1D1F5D4:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D76604u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1D1F5DC:
    M32((uint32_t)(ebx + 0x1E70u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebx + 0x2E4Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x2E48u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0xE8Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0xE90u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0xE94u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0xE98u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0xE9Cu)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x1D74980u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebx + 0xEA0u)) = c->xmm[1].u[0];
    TS32((uint32_t)(ebx + 0x164Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebx + 0x1650u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x1654u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x1658u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x165Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x1690u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x1694u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x1698u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x169Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x1660u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x1664u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x1668u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x166Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x16A0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x16A4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x16A8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x16ACu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x1670u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x1674u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x1678u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x167Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x16B0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x16B4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x16B8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x16BCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x1680u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x1684u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x1688u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x168Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x16C0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x16C4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x16C8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x16CCu)) = c->xmm[0].u[0];
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    TS16((uint32_t)(ebx + 0x16F4u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(ebx + 0x16F8u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x164Cu)));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x16D0u), (uint32_t)((uint32_t)0x2u));
    M32((uint32_t)(ebx + 0x16FCu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebx + 0x1700u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebx + 0x1704u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebx + 0x1708u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebx + 0x1710u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebx + 0x170Cu)) = c->xmm[0].u[0];
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1F792u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1F7B7;
    goto L_1D1F796;
L_1D1F796:
    (void)sub32(TL32((uint32_t)(ebx + 0x1B8Cu)), edi, &f);
    if (f.zf) goto L_1D1F7B7;
    goto L_1D1F79E;
L_1D1F79E:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F7B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x1B8Cu), (uint32_t)(edi));
L_1D1F7B7:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    edi = (uint32_t)(TL8((uint32_t)(ebx + 0x16F5u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F7CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1F7EF;
    goto L_1D1F7CE;
L_1D1F7CE:
    (void)sub32(TL32((uint32_t)(ebx + 0x1B74u)), edi, &f);
    if (f.zf) goto L_1D1F7EF;
    goto L_1D1F7D6;
L_1D1F7D6:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F7E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x1B74u), (uint32_t)(edi));
L_1D1F7EF:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F7FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1F822;
    goto L_1D1F801;
L_1D1F801:
    (void)sub32(TL32((uint32_t)(ebx + 0x1B90u)), edi, &f);
    if (f.zf) goto L_1D1F822;
    goto L_1D1F809;
L_1D1F809:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x23u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F81Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x1B90u), (uint32_t)(edi));
L_1D1F822:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F82Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1F856;
    goto L_1D1F832;
L_1D1F832:
    (void)sub32(TL32((uint32_t)(ebx + 0x1D34u)), edi, &f);
    if (f.zf) goto L_1D1F856;
    goto L_1D1F83A;
L_1D1F83A:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F850u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x1D34u), (uint32_t)(edi));
L_1D1F856:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F862u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1F887;
    goto L_1D1F866;
L_1D1F866:
    (void)sub32(TL32((uint32_t)(ebx + 0x1BC4u)), edi, &f);
    if (f.zf) goto L_1D1F887;
    goto L_1D1F86E;
L_1D1F86E:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F881u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x1BC4u), (uint32_t)(edi));
L_1D1F887:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x214u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F899u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x218u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F8ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 1.0);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x32Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F8BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    edi = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(ebx);
    TS8((uint32_t)(ebx + 0x1E6Cu), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ebx + 0x1844u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(ebx + 0x1840u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x183Cu), (uint32_t)(edi));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F8E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1F90D;
    goto L_1D1F8EC;
L_1D1F8EC:
    (void)sub32(TL32((uint32_t)(ebx + 0x1B5Cu)), edi, &f);
    if (f.zf) goto L_1D1F90D;
    goto L_1D1F8F4;
L_1D1F8F4:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F907u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x1B5Cu), (uint32_t)(edi));
L_1D1F90D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x170u)));
    edi = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(ebx + 0x1644u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F929u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    ecx = (uint32_t)(ebx);
    TS8((uint32_t)(ebx + 0x1E6Du), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx + 0x1848u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F946u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1F96E;
    goto L_1D1F94A;
L_1D1F94A:
    (void)sub32(TL32((uint32_t)(ebx + 0x1D88u)), edi, &f);
    if (f.zf) goto L_1D1F96E;
    goto L_1D1F952;
L_1D1F952:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xA1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F968u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x1D88u), (uint32_t)(edi));
L_1D1F96E:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x2D2u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1D1F9C8;
    goto L_1D1F97C;
L_1D1F97C:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2A8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1F997u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1F9C3;
    goto L_1D1F99B;
L_1D1F99B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    (void)sub32(TL32((uint32_t)(ebx + edi*4 + 0x1B04u)), ecx, &f);
    if (f.zf) goto L_1D1F9C3;
    goto L_1D1F9A7;
L_1D1F9A7:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xE4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1F9B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(ebx + edi*4 + 0x1B04u), (uint32_t)(eax));
L_1D1F9C3:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
L_1D1F9C8:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D1F9E1;
    goto L_1D1F9CE;
L_1D1F9CE:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x244u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1F9DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
L_1D1F9E1:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x230u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D1FB6E;
    goto L_1D1F9EF;
L_1D1F9EF:
    esi = (uint32_t)((uint32_t)(ebx + 0x1884u));
L_1D1F9F5:
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFE8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFECu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFF0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFF4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xFFFFFFF8u), (uint32_t)(ecx));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x104u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FA26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FA38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1FA53;
    goto L_1D1FA3C;
L_1D1FA3C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x114u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FA53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1FA53:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FA65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1FA80;
    goto L_1D1FA69;
L_1D1FA69:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x114u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FA80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1FA80:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFECu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FA92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1FAAD;
    goto L_1D1FA96;
L_1D1FA96:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x114u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FAADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1FAAD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FABFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1FADA;
    goto L_1D1FAC3;
L_1D1FAC3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x114u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FADAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1FADA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FAECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1FB07;
    goto L_1D1FAF0;
L_1D1FAF0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x114u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FB07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1FB07:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FB19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1FB34;
    goto L_1D1FB1D;
L_1D1FB1D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x114u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FB34u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1FB34:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FB40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1FB59;
    goto L_1D1FB44;
L_1D1FB44:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x114u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FB59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1FB59:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x24u, &f));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x230u)), &f);
    if ((f.sf != f.of)) goto L_1D1F9F5;
    goto L_1D1FB6E;
L_1D1FB6E:
    (void)sub32(TL32((uint32_t)(eax + 0x2A0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D1FCB9;
    goto L_1D1FB7B;
L_1D1FB7B:
    edi = (uint32_t)((uint32_t)0x101u);
    esi = (uint32_t)((uint32_t)(ebx + 0x1AACu));
    goto L_1D1FB90;
L_1D1FB90:
    TS32((uint32_t)(esi + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FBAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FBD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1FBEA;
    goto L_1D1FBD5;
L_1D1FBD5:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x114u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FBEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1FBEA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FBFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1FC16;
    goto L_1D1FBFF;
L_1D1FBFF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x114u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FC16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1FC16:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FC28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1FC43;
    goto L_1D1FC2C;
L_1D1FC2C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x114u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FC43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1FC43:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FC55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1FC70;
    goto L_1D1FC59;
L_1D1FC59:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x114u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FC70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1FC70:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FC82u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1FC9D;
    goto L_1D1FC86;
L_1D1FC86:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x114u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FC9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1FC9D:
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFEFFu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x2A0u)), &f);
    if ((f.sf != f.of)) goto L_1D1FB90;
    goto L_1D1FCB9;
L_1D1FCB9:
    { uint32_t v_ = 0x224u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1258u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x1256u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1D1FCD3u; SPILL(); f_1D605B0(c); RELOAD();
    { uint32_t v_ = 0x1B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x147Cu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1FCE6u; SPILL(); f_1D605B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x124Bu));
    ecx = (uint32_t)((uint32_t)0xBu);
    esi = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)((uint32_t)(esp));
L_1D1FD00:
    TS8((uint32_t)(eax + 0xFFFFFFF5u), (uint8_t)((uint8_t)0x2u));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(add32(eax, esi, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    if (!f.zf) goto L_1D1FD00;
    goto L_1D1FD0D;
L_1D1FD0D:
    ecx = (uint32_t)((uint32_t)(ebx + 0x2E54u));
    esp -= 4; M32(esp) = 0x1D1FD18u; SPILL(); f_1D2EEB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FD24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1FD30u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1FD58;
    goto L_1D1FD34;
L_1D1FD34:
    (void)sub32(TL32((uint32_t)(ebx + 0x1D24u)), esi, &f);
    if (f.zf) goto L_1D1FD58;
    goto L_1D1FD3C;
L_1D1FD3C:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FD52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x1D24u), (uint32_t)(esi));
L_1D1FD58:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FD64u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1FD8C;
    goto L_1D1FD68;
L_1D1FD68:
    (void)sub32(TL32((uint32_t)(ebx + 0x1D3Cu)), esi, &f);
    if (f.zf) goto L_1D1FD8C;
    goto L_1D1FD70;
L_1D1FD70:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FD86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x1D3Cu), (uint32_t)(esi));
L_1D1FD8C:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FD98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1FDC6;
    goto L_1D1FD9C;
L_1D1FD9C:
    (void)sub32(TL32((uint32_t)(ebx + 0x1D78u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D1FDC6;
    goto L_1D1FDA5;
L_1D1FDA5:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FDBCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x1D78u), (uint32_t)((uint32_t)0x0u));
L_1D1FDC6:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D1FE25;
    goto L_1D1FDCC;
L_1D1FDCC:
    esi = (uint32_t)((uint32_t)(ebx + 0x490u));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x35u);
    esp = (uint32_t)((uint32_t)(esp));
L_1D1FDE0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1FDE6u; SPILL(); f_1D55D00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f));
    if (!f.zf) goto L_1D1FDE0;
    goto L_1D1FDF1;
L_1D1FDF1:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FDFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x364u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FE0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FE19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x364u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FE25u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1FE25:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ebx + 0xF74u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xF70u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xF6Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xF68u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebx + 0xF7Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0xF78u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebx + 0x1DBCu), (uint32_t)(esi));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FE67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1FE8F;
    goto L_1D1FE6B;
L_1D1FE6B:
    (void)sub32(TL32((uint32_t)(ebx + 0x1DBCu)), esi, &f);
    if (f.zf) goto L_1D1FE8F;
    goto L_1D1FE73;
L_1D1FE73:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FE89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x1DBCu), (uint32_t)(esi));
L_1D1FE8F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x298u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(ebx + 0x1E4Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x1E50u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x1E54u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x1E58u), (uint32_t)(edi));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FEBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x294u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FEE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x171Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x1720u), (uint32_t)(edi));
    TS8((uint32_t)(ebx + 0x17E4u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FF1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D1FF91;
    goto L_1D1FF1F;
L_1D1FF1F:
    eax = (uint32_t)((uint32_t)(ebx + 0x1784u));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    goto L_1D1FF30;
L_1D1FF30:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1D74980u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(edi);
    M32((uint32_t)(eax + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1D76600u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    TS32((uint32_t)(ebx + 0x171Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x171Cu)) | edx), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x188u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FF6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FF7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), (uint32_t)0x10u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1FF8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1D1FF30;
    goto L_1D1FF91;
L_1D1FF91:
    eax = (uint32_t)((uint32_t)(ebx + 0x17FCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ebx + 0x17E5u), (uint16_t)((uint16_t)0x100u));
    TS8((uint32_t)(ebx + 0x17F8u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1D1FFADu; SPILL(); f_1D0E390(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73190u)); esp -= 4; M32(esp) = 0x1D1FFBEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D2000Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x2DB4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x2DB8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x2DBCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x2DC0u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x2DC4u), (uint32_t)(eax));
    TS8((uint32_t)(ebx + 0x2DE8u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebx + 0x1E5Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x1E60u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x1E64u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x1E68u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1D20050u; SPILL(); f_1D18CD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1D8u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D20060u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D201C1;
    goto L_1D2006A;
L_1D2006A:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x530u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D200C8;
    goto L_1D20079;
L_1D20079:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x275Cu)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x178u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D20096u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x184Cu)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D200ADu; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x275Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D200C8;
    goto L_1D200BA;
L_1D200BA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D200C5u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D200C8:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x538u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D200EF;
    goto L_1D200D7;
L_1D200D7:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2764u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D200EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D200EF:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x534u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D20116;
    goto L_1D200FE;
L_1D200FE:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x90u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2760u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D20116u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D20116:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x524u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D20172;
    goto L_1D20125;
L_1D20125:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2768u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D20142u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1858u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D20156u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2768u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f);
    if (f.zf) goto L_1D20172;
    goto L_1D20164;
L_1D20164:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D2016Fu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D20172:
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x52Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D2019A;
    goto L_1D20182;
L_1D20182:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2770u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D2019Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D2019A:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x528u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D201C1;
    goto L_1D201A9;
L_1D201A9:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x276Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D201C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D201C1:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D201CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D2021C;
    goto L_1D201D1;
L_1D201D1:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x2D98u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D2021C;
    goto L_1D201DB;
L_1D201DB:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D2020B;
    goto L_1D201E1;
L_1D201E1:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2D8Cu)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0xF68u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1E78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D20203u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(esi, edi, &f);
    if ((f.sf != f.of)) goto L_1D201E1;
    goto L_1D2020B;
L_1D2020B:
    TS8((uint32_t)(ebx + 0x2D88u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx + 0x2D98u), (uint32_t)((uint32_t)0x0u));
L_1D2021C:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D20228u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D2027B;
    goto L_1D2022C;
L_1D2022C:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x2DACu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D2027B;
    goto L_1D20236;
L_1D20236:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D2026A;
    goto L_1D2023C;
L_1D2023C:
    esp = (uint32_t)((uint32_t)(esp));
L_1D20240:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2DA0u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0xF68u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1E78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D20262u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(esi, edi, &f);
    if ((f.sf != f.of)) goto L_1D20240;
    goto L_1D2026A;
L_1D2026A:
    TS8((uint32_t)(ebx + 0x2D89u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx + 0x2DACu), (uint32_t)((uint32_t)0x0u));
L_1D2027B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2770u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2768u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x276Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x275Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2760u)));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2764u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(ebx + 0x1E78u));
    ecx = (uint32_t)((uint32_t)0x3C4u);
    esi = (uint32_t)((uint32_t)(ebx + 0xF68u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS32((uint32_t)(ebx + 0x276Cu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS32((uint32_t)(ebx + 0x2768u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(ebx + 0x2770u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(ebx + 0x275Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x2760u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL8((uint32_t)(ebx + 0x3006u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x16D4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x3004u)));
    TS32((uint32_t)(ebx + 0x2764u), (uint32_t)(edx));
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x3005u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS8((uint32_t)(ebx + 0x2FD0u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1D2031Bu; SPILL(); f_1D11150(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(ebx + 0x3006u)));
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x3005u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1650u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x3004u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D20341u; SPILL(); f_1D11580(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + 0x16E4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D2035Eu; SPILL(); f_1D11150(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x1690u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D2037Bu; SPILL(); f_1D11580(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2C4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D2038Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D20397u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D203A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D203A0;
L_1D18F10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x225u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D192EC;
    goto L_1D18F30;
L_1D18F30:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x438u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (f.zf) goto L_1D192EB;
    goto L_1D18F41;
L_1D18F41:
    (void)sub32(TL32((uint32_t)(edi + 0x450u)), ebx, &f);
    if (f.zf) goto L_1D192EB;
    goto L_1D18F4D;
L_1D18F4D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2E10u)));
    TS32((uint32_t)(edi + 0x23Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x228u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1D18F68;
    goto L_1D18F63;
L_1D18F63:
    esp -= 4; M32(esp) = 0x1D18F68u; SPILL(); f_1D59820(c); RELOAD();
L_1D18F68:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D18F6Fu; SPILL(); f_1D589B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D18F86;
    goto L_1D18F76;
L_1D18F76:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D760F4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D18F84u; SPILL(); f_1D589D0(c); RELOAD();
    goto L_1D18F88;
L_1D18F86:
    eax = (uint32_t)(logic32(0, &f));
L_1D18F88:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x2E28u)));
    TS32((uint32_t)(edi + 0x228u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x230u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x234u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x238u), (uint32_t)(ebx));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1D19164;
    goto L_1D18FAF;
L_1D18FAF:
L_1D18FB0:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x46u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D19157;
    goto L_1D18FBA;
L_1D18FBA:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(edi + 0x230u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x230u)), edx, &f)));
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x1u, &f);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    if ((f.cf || f.zf)) goto L_1D19063;
    goto L_1D18FD0;
L_1D18FD0:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)((uint32_t)0x4u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D18FEA;
    goto L_1D18FDE;
L_1D18FDE:
    (void)sub16(TL16((uint32_t)(esi + 0x42u)), ((uint16_t)ecx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D18FEA;
    goto L_1D18FE4;
L_1D18FE4:
    (void)sub16(TL16((uint32_t)(esi + 0x44u)), ((uint16_t)ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D19063;
    goto L_1D18FEA;
L_1D18FEA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x44u)));
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x42u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D19007u; SPILL(); f_1D378B0(c); RELOAD();
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    TS32((uint32_t)(edi + 0x234u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x234u)), ebx, &f)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x40u)));
    edx = (uint32_t)((uint32_t)0x8u);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D1902C;
    goto L_1D19020;
L_1D19020:
    (void)sub16(TL16((uint32_t)(esi + 0x42u)), ((uint16_t)edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D1902C;
    goto L_1D19026;
L_1D19026:
    (void)sub16(TL16((uint32_t)(esi + 0x44u)), ((uint16_t)edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D1905B;
    goto L_1D1902C;
L_1D1902C:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub16(TL16((uint32_t)(esi + 0x44u)), (uint16_t)0x8u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(inc32(ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(esi + 0x42u)), (uint16_t)0x8u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(inc32(ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(ebp + 0xFFFFFFD8u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(sub32(ebx, eax, &f));
L_1D1905B:
    TS32((uint32_t)(edi + 0x234u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x234u)), ebx, &f)));
    goto L_1D1906F;
L_1D19063:
    TS32((uint32_t)(edi + 0x234u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x234u)), ebx, &f)));
    TS32((uint32_t)(edi + 0x238u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x238u)), ebx, &f)));
L_1D1906F:
    (void)sub8(TL8((uint32_t)(edi + 0x226u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D19087;
    goto L_1D19078;
L_1D19078:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(edx, TL32((uint32_t)(edi + 0x2E10u)), &f);
    if (!f.zf) goto L_1D19157;
    goto L_1D19087;
L_1D19087:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x2E10u)), &f);
    if (f.zf) goto L_1D19099;
    goto L_1D19092;
L_1D19092:
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
L_1D19099:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x228u)));
    esp -= 4; M32(esp) = 0x1D190A4u; SPILL(); f_1D5A140(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D190AEu; SPILL(); f_1D5BFB0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D75DD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D190BBu; SPILL(); f_1D59550(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x22u));
    esp -= 4; M32(esp) = 0x1D190C3u; SPILL(); f_1D5BFB0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D75DB4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D190D0u; SPILL(); f_1D59550(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D75DACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D190E0u; SPILL(); f_1D595C0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x54u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D190FA;
    goto L_1D190EA;
L_1D190EA:
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D760ECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D190FAu; SPILL(); f_1D595C0(c); RELOAD();
L_1D190FA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D19103u; SPILL(); f_1D374D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D75D94u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D19115u; SPILL(); f_1D59550(c); RELOAD();
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D75D8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D19126u; SPILL(); f_1D595C0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x42u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D75D84u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D19137u; SPILL(); f_1D595C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D75D78u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D19147u; SPILL(); f_1D595C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D75D6Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D19157u; SPILL(); f_1D595C0(c); RELOAD();
L_1D19157:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_1D18FB0;
    goto L_1D19164;
L_1D19164:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x438u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D19178u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D760E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D19188u; SPILL(); f_1D104B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D760D4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1D1919Bu; SPILL(); f_1D104B0(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD3E88u)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(TL32((uint32_t)(0x1D73234u)));
    if (!f.zf) goto L_1D191D2;
    goto L_1D191AA;
L_1D191AA:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D7323Cu)));
    TS32((uint32_t)(0x1DD3E88u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD3E88u)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D760B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D191C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1D72450u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1DD3E84u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1D191CFu; SPILL(); f_1D60592(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D191D2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_1D191DF;
    goto L_1D191DA;
L_1D191DA:
    eax = (uint32_t)((uint32_t)0x1u);
L_1D191DF:
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)TL32((uint32_t)(ebp + 0xFFFFFFF8u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)TL32((uint32_t)(ebp + 0xFFFFFFF4u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3E84u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x450u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D19207u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D760A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D19217u; SPILL(); f_1D104B0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x2u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD3E88u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D1924B;
    goto L_1D19224;
L_1D19224:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D7323Cu)));
    TS32((uint32_t)(0x1DD3E88u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD3E88u)) | eax), &f)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D760B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D19239u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1D72440u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1DD3E80u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1D19248u; SPILL(); f_1D60592(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D1924B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_1D19258;
    goto L_1D19253;
L_1D19253:
    eax = (uint32_t)((uint32_t)0x1u);
L_1D19258:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ebp + 0xFFFFFFF8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ebp + 0xFFFFFFF4u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3E80u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x438u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ebx, &f);
    if (f.zf) goto L_1D192EA;
    goto L_1D19277;
L_1D19277:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D19286u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D76098u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D19296u; SPILL(); f_1D104B0(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD3E88u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1D192C7;
    goto L_1D1929F;
L_1D1929F:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D7323Cu)));
    TS32((uint32_t)(0x1DD3E88u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD3E88u)) | (uint32_t)0x4u), &f)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D760B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D192B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1D72430u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1DD3E7Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1D192C4u; SPILL(); f_1D60592(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D192C7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_1D192D4;
    goto L_1D192CF;
L_1D192CF:
    eax = (uint32_t)((uint32_t)0x1u);
L_1D192D4:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ebp + 0xFFFFFFF8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ebp + 0xFFFFFFF4u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3E7Cu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
L_1D192EA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D192EB:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D192EC:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D192F7u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D203A0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFDE4u, &f));
    goto L_1D18F10;
}

void f_1D203B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D203B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edx + 0x30u)));
    eax = (uint32_t)((uint32_t)(edx + edx*8));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(eax + 0x1668u)), &f);
    if (f.zf) goto L_1D20419;
    goto L_1D203D0;
L_1D203D0:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1D203F6;
    goto L_1D203D4;
L_1D203D4:
    TS8((uint32_t)(eax + 0x1668u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1648u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFDE4u, &f));
    esp -= 4; M32(esp) = 0x1D203F0u; SPILL(); f_1D1BAC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D203F6:
    TS8((uint32_t)(eax + 0x1668u), (uint8_t)((uint8_t)0x0u));
    (void)sub32(TL32((uint32_t)(eax + 0x1648u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D20419;
    goto L_1D20406;
L_1D20406:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D20419u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D20419:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D20420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D20420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x1C54u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x254Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    edi = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_1D20475:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D204B0;
    goto L_1D2047C;
L_1D2047C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D204B0;
    goto L_1D20484;
L_1D20484:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D204B0;
    goto L_1D2048B;
L_1D2048B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D204B0;
    goto L_1D20493;
L_1D20493:
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1D20475;
    goto L_1D2049D;
L_1D2049D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D204AAu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D204B0:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D204FD;
    goto L_1D204B4;
L_1D204B4:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D204C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x163Cu)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D204E0u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D204FD;
    goto L_1D204F2;
L_1D204F2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D204FAu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D204FD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D2050Au; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D20510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D20510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x164u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(ebx + 0x17E6u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D2077B;
    goto L_1D20533;
L_1D20533:
    (void)sub8(TL8((uint32_t)(ebx + 0x17E5u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D2077B;
    goto L_1D20540;
L_1D20540:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0xEE4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x17E6u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1D20555u; SPILL(); f_1D0E390(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x468u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax + 0x8u)), &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1D75FB0u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub8(TL8((uint32_t)(ebx + 0x17F8u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    if (!f.zf) goto L_1D2059D;
    goto L_1D2058C;
L_1D2058C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x464u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax + 0x8u)), &f));
    goto L_1D205A3;
L_1D2059D:
    esi = (uint32_t)((uint32_t)(ebx + 0x17FCu));
L_1D205A3:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D205C5u; SPILL(); f_1D153B0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D205D8u; SPILL(); f_1D0E450(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D205EAu; SPILL(); f_1D153B0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D205FDu; SPILL(); f_1D0E450(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebx + 0x17E8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D20610u; SPILL(); f_1D0E510(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE9Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEACu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    M32((uint32_t)(ebp + 0xFFFFFEB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEB8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1D20666u; SPILL(); f_1D565E0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEACu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D2067Cu; SPILL(); f_1D565E0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEB4u));
    c->xmm[1].u[0] = M32((uint32_t)(0x1D7660Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1D206EE;
    goto L_1D2069C;
L_1D2069C:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEACu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D206ABu; SPILL(); f_1D0E5B0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEACu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebx + 0xEECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebx + 0xEFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebx + 0xF0Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebx + 0xF1Cu)) = c->xmm[0].u[0];
L_1D206EE:
    edi = (uint32_t)((uint32_t)(ebx + 0xEE4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D20705u; SPILL(); f_1D05700(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x5A8u)) & (uint8_t)0x80u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_1D2077B;
    goto L_1D20726;
L_1D20726:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D2072Fu; SPILL(); f_1D0E390(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x1E8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebx + 0x1E88u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1D74980u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1D75EA8u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0xEE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xF24u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1D20778u; SPILL(); f_1D05700(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D2077B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D20786u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D20790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D20790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x284u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D22FEA;
    goto L_1D207BD;
L_1D207BD:
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x224u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x2BA4u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x4Cu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(esi + 0x2BA0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2BA8u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D2084C;
    goto L_1D207F6;
L_1D207F6:
    (void)sub32(TL32((uint32_t)(esi + 0x1424u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D2084C;
    goto L_1D207FF;
L_1D207FF:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D20811u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x1424u)));
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D2084C;
    goto L_1D20828;
L_1D20828:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D20845;
    goto L_1D2082D;
L_1D2082D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    esp -= 4; M32(esp) = 0x1D20845u; SPILL(); f_1D1BAC0(c); RELOAD();
L_1D20845:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    if (!f.zf) goto L_1D20828;
    goto L_1D2084C;
L_1D2084C:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D2086A;
    goto L_1D20853;
L_1D20853:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    esp -= 4; M32(esp) = 0x1D20861u; SPILL(); f_1D14DC0(c); RELOAD();
    TS8((uint32_t)(esi + 0x2BCCu), (uint8_t)((uint8_t)0x1u));
    goto L_1D2088E;
L_1D2086A:
    (void)sub8(TL8((uint32_t)(esi + 0x2BCCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D2088E;
    goto L_1D20873;
L_1D20873:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x2BACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    esp -= 4; M32(esp) = 0x1D20887u; SPILL(); f_1D14DC0(c); RELOAD();
    TS8((uint32_t)(esi + 0x2BCCu), (uint8_t)((uint8_t)0x0u));
L_1D2088E:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D2089Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFF8Fu)) = (uint8_t)((uint8_t)0x0u);
L_1D208B1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if ((!f.cf && !f.zf)) goto L_1D208B1;
    goto L_1D208BB;
L_1D208BB:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D22FFCu)); goto L_dispatch; }
L_1D208C2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1D22FD6;
    goto L_1D208D6;
L_1D208D6:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(eax);
    goto L_1D208B1;
L_1D208E6:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edx);
    goto L_1D208B1;
L_1D208EE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEACu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x438u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D20909u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    goto L_1D208B1;
L_1D20911:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF70u)));
    if (!f.zf) goto L_1D20928;
    goto L_1D20923;
L_1D20923:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_1D208B1;
    goto L_1D20928;
L_1D20928:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    esp -= 4; M32(esp) = 0x1D20937u; SPILL(); f_1D12A50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D2093F;
    goto L_1D2093B;
L_1D2093B:
    M8((uint32_t)(ebp + 0xFFFFFF8Fu)) = (uint8_t)((uint8_t)0x1u);
L_1D2093F:
    TS8((uint32_t)(edi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi)) | (uint8_t)0x8u), &f)));
    goto L_1D208B1;
L_1D20947:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    if (f.zf) goto L_1D208B1;
    goto L_1D2095A;
L_1D2095A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF70u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1D20982;
    goto L_1D20965;
L_1D20965:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    esp -= 4; M32(esp) = 0x1D2097Fu; SPILL(); f_1D12CD0(c); RELOAD();
    TS8((uint32_t)(edi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi)) | (uint8_t)0x4u), &f)));
L_1D20982:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    esp -= 4; M32(esp) = 0x1D20994u; SPILL(); f_1D13310(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFF8Fu)) = (uint8_t)((uint8_t)0x1u);
    goto L_1D208B1;
L_1D2099D:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    if (f.zf) goto L_1D208B1;
    goto L_1D209B3;
L_1D209B3:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF70u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1D209DB;
    goto L_1D209BE;
L_1D209BE:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    esp -= 4; M32(esp) = 0x1D209D8u; SPILL(); f_1D12E50(c); RELOAD();
    TS8((uint32_t)(edi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi)) | (uint8_t)0x2u), &f)));
L_1D209DB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    esp -= 4; M32(esp) = 0x1D209EEu; SPILL(); f_1D13630(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFF8Fu)) = (uint8_t)((uint8_t)0x1u);
    goto L_1D208B1;
L_1D209F7:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    if (f.zf) goto L_1D208B1;
    goto L_1D20A0D;
L_1D20A0D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF70u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D20A35;
    goto L_1D20A18;
L_1D20A18:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    esp -= 4; M32(esp) = 0x1D20A32u; SPILL(); f_1D12C00(c); RELOAD();
    TS8((uint32_t)(edx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx)) | (uint8_t)0x1u), &f)));
L_1D20A35:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    esp -= 4; M32(esp) = 0x1D20A48u; SPILL(); f_1D12420(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFF8Fu)) = (uint8_t)((uint8_t)0x1u);
    goto L_1D208B1;
L_1D20A51:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    if (f.zf) goto L_1D208B1;
    goto L_1D20A64;
L_1D20A64:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF70u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D20A8C;
    goto L_1D20A6F;
L_1D20A6F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    esp -= 4; M32(esp) = 0x1D20A89u; SPILL(); f_1D12C00(c); RELOAD();
    TS8((uint32_t)(edx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx)) | (uint8_t)0x1u), &f)));
L_1D20A8C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    esp -= 4; M32(esp) = 0x1D20AA0u; SPILL(); f_1D12370(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFF8Fu)) = (uint8_t)((uint8_t)0x1u);
    goto L_1D208B1;
L_1D20AA9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1D20AC4;
    goto L_1D20ABC;
L_1D20ABC:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    goto L_1D20BE1;
L_1D20AC4:
    c->xmm[2].u[0] = M32((uint32_t)(0x1D75EA4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x1D757FCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x1D75EA0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x2Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1D75E9Cu));
    c->xmm[1].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1D20BDE;
    goto L_1D20BD6;
L_1D20BD6:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D20BE1;
    goto L_1D20BDE;
L_1D20BDE:
    c->xmm[0] = c->xmm[1];
L_1D20BE1:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE50u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE58u)) = c->xmm[0].u[0];
    ebx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE4Cu));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D20C20:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D20C4D;
    goto L_1D20C27;
L_1D20C27:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D20C4D;
    goto L_1D20C2F;
L_1D20C2F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D20C4D;
    goto L_1D20C36;
L_1D20C36:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D20C4D;
    goto L_1D20C3E;
L_1D20C3E:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D20C20;
    goto L_1D20C48;
L_1D20C48:
    goto L_1D208B1;
L_1D20C4D:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D20C58;
L_1D20C58:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D20C6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D20C89u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D20C9C;
L_1D20C9C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D20CA7u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D208B1;
L_1D20CAF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D20D8F;
    goto L_1D20CC9;
L_1D20CC9:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[0].u[0];
L_1D20CD4:
    fpush(c, 1.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(0x1D764C0u)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF74u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D20CFFu; SPILL(); f_1D0E310(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFF74u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    MF32((uint32_t)(ebp + 0xFFFFFF74u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF74u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1D20D16:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE70u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = c->xmm[0].u[0];
    ebx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE6Cu));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
L_1D20D52:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D20ED3;
    goto L_1D20D5D;
L_1D20D5D:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D20ED3;
    goto L_1D20D69;
L_1D20D69:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D20ED3;
    goto L_1D20D74;
L_1D20D74:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D20ED3;
    goto L_1D20D80;
L_1D20D80:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D20D52;
    goto L_1D20D8A;
L_1D20D8A:
    goto L_1D208B1;
L_1D20D8F:
    c->xmm[2].u[0] = M32((uint32_t)(0x1D75EA4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x1D757FCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x1D75EA0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x2Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1D75E9Cu));
    c->xmm[1].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[0].u[0];
    if ((!f.cf && !f.zf)) goto L_1D20ECB;
    goto L_1D20EA9;
L_1D20EA9:
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D20EBE;
    goto L_1D20EB1;
L_1D20EB1:
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[2].u[0];
    goto L_1D20CD4;
L_1D20EBE:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1D764C0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D20CD4;
    goto L_1D20ECB;
L_1D20ECB:
    c->xmm[0] = c->xmm[1];
    goto L_1D20D16;
L_1D20ED3:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D20EDE;
L_1D20EDE:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D20EF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D20F12u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D20F25;
L_1D20F25:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D20F30u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D208B1;
L_1D20F38:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x14u, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x49u)), (uint8_t)0x2u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFE9Cu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    if (f.zf) goto L_1D210E4;
    goto L_1D20F6C;
L_1D20F6C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x3Cu));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1D7353Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE98u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE9Cu));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = c->xmm[3].u[0];
    if ((!f.cf && !f.zf)) goto L_1D20FEC;
    goto L_1D20FC4;
L_1D20FC4:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF0Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D20FD3u; SPILL(); f_1D556D0(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    MF32((uint32_t)(ebp + 0xFFFFFF0Cu)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D20FEC:
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x1D7353Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1D21015;
    goto L_1D20FF5;
L_1D20FF5:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D21004u; SPILL(); f_1D556D0(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    MF32((uint32_t)(ebp + 0xFFFFFF10u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D21015:
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(0x1D7353Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1D21036;
    goto L_1D2101E;
L_1D2101E:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D2102Du; SPILL(); f_1D556D0(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFF14u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D21036:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF0Cu));
    ebx = (uint32_t)((uint32_t)(ecx + ebx*8 + 0x8u));
L_1D21050:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D2107D;
    goto L_1D21057;
L_1D21057:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D2107D;
    goto L_1D2105F;
L_1D2105F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx)), &f);
    if (!f.zf) goto L_1D2107D;
    goto L_1D21066;
L_1D21066:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.zf) goto L_1D2107D;
    goto L_1D2106E;
L_1D2106E:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1D21050;
    goto L_1D21078;
L_1D21078:
    goto L_1D208B1;
L_1D2107D:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D2108B;
L_1D2108B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1B4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D2109Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D210BEu; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D210D1;
L_1D210D1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D210DCu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D208B1;
L_1D210E4:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDD0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    ebx = (uint32_t)((uint32_t)(ecx + ebx*8 + 0x8u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D21130:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D2115D;
    goto L_1D21137;
L_1D21137:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D2115D;
    goto L_1D2113F;
L_1D2113F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx)), &f);
    if (!f.zf) goto L_1D2115D;
    goto L_1D21146;
L_1D21146:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.zf) goto L_1D2115D;
    goto L_1D2114E;
L_1D2114E:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1D21130;
    goto L_1D21158;
L_1D21158:
    goto L_1D208B1;
L_1D2115D:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D2116B;
L_1D2116B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1B4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D2117Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D2119Eu; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D211B1;
L_1D211B1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D211BCu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D208B1;
L_1D211C4:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFE80u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x14u, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x49u)), (uint8_t)0x2u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    M32((uint32_t)(ebp + 0xFFFFFE84u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    ebx = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_1D212EF;
    goto L_1D21206;
L_1D21206:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE7Cu));
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE80u));
    M32((uint32_t)(ebp + 0xFFFFFE30u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE84u));
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = c->xmm[0].u[0];
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE2Cu));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
L_1D21260:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D2128D;
    goto L_1D21267;
L_1D21267:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D2128D;
    goto L_1D2126F;
L_1D2126F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D2128D;
    goto L_1D21276;
L_1D21276:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D2128D;
    goto L_1D2127E;
L_1D2127E:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D21260;
    goto L_1D21288;
L_1D21288:
    goto L_1D208B1;
L_1D2128D:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21298;
L_1D21298:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D212ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D212C9u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D212DC;
L_1D212DC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D212E7u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D208B1;
L_1D212EF:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = c->xmm[0].u[0];
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D21330:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D2135D;
    goto L_1D21337;
L_1D21337:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D2135D;
    goto L_1D2133F;
L_1D2133F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D2135D;
    goto L_1D21346;
L_1D21346:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D2135D;
    goto L_1D2134E;
L_1D2134E:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D21330;
    goto L_1D21358;
L_1D21358:
    goto L_1D208B1;
L_1D2135D:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21368;
L_1D21368:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D2137Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D21399u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D213AC;
L_1D213AC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D213B7u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D208B1;
L_1D213BF:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = c->xmm[0].u[0];
    ebx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE0Cu));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
L_1D21411:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D2143E;
    goto L_1D21418;
L_1D21418:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D2143E;
    goto L_1D21420;
L_1D21420:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D2143E;
    goto L_1D21427;
L_1D21427:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D2143E;
    goto L_1D2142F;
L_1D2142F:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D21411;
    goto L_1D21439;
L_1D21439:
    goto L_1D208B1;
L_1D2143E:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21449;
L_1D21449:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D2145Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D2147Au; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D2148D;
L_1D2148D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D21498u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D208B1;
L_1D214A0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFEC0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x49u)), (uint8_t)0x2u, &f);
    M32((uint32_t)(ebp + 0xFFFFFEC4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    if (f.zf) goto L_1D21694;
    goto L_1D214E1;
L_1D214E1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEC0u));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1D7353Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEC4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEC8u));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF08u)) = c->xmm[3].u[0];
    if ((!f.cf && !f.zf)) goto L_1D21563;
    goto L_1D21539;
L_1D21539:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D21548u; SPILL(); f_1D556D0(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF04u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    MF32((uint32_t)(ebp + 0xFFFFFF98u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF00u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D21563:
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x1D7353Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF5Cu));
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = c->xmm[0].u[0];
    if ((!f.cf && !f.zf)) goto L_1D2159E;
    goto L_1D2157C;
L_1D2157C:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF00u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D2158Bu; SPILL(); f_1D556D0(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF04u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    MF32((uint32_t)(ebp + 0xFFFFFF98u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D2159E:
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(0x1D7353Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF5Cu));
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = c->xmm[1].u[0];
    if ((!f.cf && !f.zf)) goto L_1D215D1;
    goto L_1D215B7;
L_1D215B7:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF04u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D215C6u; SPILL(); f_1D556D0(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFF98u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_1D215D1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF5Cu));
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = c->xmm[2].u[0];
    eax = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    ebx = (uint32_t)((uint32_t)(ecx + ebx*8 + 0x8u));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D21600:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D2162D;
    goto L_1D21607;
L_1D21607:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D2162D;
    goto L_1D2160F;
L_1D2160F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx)), &f);
    if (!f.zf) goto L_1D2162D;
    goto L_1D21616;
L_1D21616:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.zf) goto L_1D2162D;
    goto L_1D2161E;
L_1D2161E:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1D21600;
    goto L_1D21628;
L_1D21628:
    goto L_1D208B1;
L_1D2162D:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D2163B;
L_1D2163B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1B4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D2164Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D2166Eu; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21681;
L_1D21681:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D2168Cu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D208B1;
L_1D21694:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE5Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE60u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFE68u)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE5Cu));
    ebx = (uint32_t)((uint32_t)(ecx + ebx*8 + 0x8u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D216E0:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D2170D;
    goto L_1D216E7;
L_1D216E7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D2170D;
    goto L_1D216EF;
L_1D216EF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx)), &f);
    if (!f.zf) goto L_1D2170D;
    goto L_1D216F6;
L_1D216F6:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.zf) goto L_1D2170D;
    goto L_1D216FE;
L_1D216FE:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1D216E0;
    goto L_1D21708;
L_1D21708:
    goto L_1D208B1;
L_1D2170D:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D2171B;
L_1D2171B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1B4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D2172Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D2174Eu; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21761;
L_1D21761:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D2176Cu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D208B1;
L_1D21774:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x49u)), (uint8_t)0x2u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    ebx = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_1D218B0;
    goto L_1D217BB;
L_1D217BB:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFEA0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x3Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEA4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFE40u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x44u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEA8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = c->xmm[0].u[0];
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE3Cu));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
L_1D21821:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D2184E;
    goto L_1D21828;
L_1D21828:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D2184E;
    goto L_1D21830;
L_1D21830:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D2184E;
    goto L_1D21837;
L_1D21837:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D2184E;
    goto L_1D2183F;
L_1D2183F:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D21821;
    goto L_1D21849;
L_1D21849:
    goto L_1D208B1;
L_1D2184E:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21859;
L_1D21859:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D2186Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D2188Au; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D2189D;
L_1D2189D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D218A8u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D208B1;
L_1D218B0:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFE1Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE20u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE24u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = c->xmm[0].u[0];
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE1Cu));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
    goto L_1D218F0;
L_1D218F0:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D2191D;
    goto L_1D218F7;
L_1D218F7:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D2191D;
    goto L_1D218FF;
L_1D218FF:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D2191D;
    goto L_1D21906;
L_1D21906:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D2191D;
    goto L_1D2190E;
L_1D2190E:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D218F0;
    goto L_1D21918;
L_1D21918:
    goto L_1D208B1;
L_1D2191D:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21928;
L_1D21928:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D2193Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D21959u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D2196C;
L_1D2196C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D21977u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D208B1;
L_1D2197F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEB4u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    M32((uint32_t)(ebp + 0xFFFFFEB0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    (void)sub8(TL8((uint32_t)(edx + 0x49u)), (uint8_t)0x2u, &f);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFEB8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    ebx = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_1D21AB6;
    goto L_1D219C3;
L_1D219C3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEB0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEB4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x44u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEB8u));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFE04u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = c->xmm[0].u[0];
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
L_1D21A27:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D21A54;
    goto L_1D21A2E;
L_1D21A2E:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D21A54;
    goto L_1D21A36;
L_1D21A36:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D21A54;
    goto L_1D21A3D;
L_1D21A3D:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D21A54;
    goto L_1D21A45;
L_1D21A45:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D21A27;
    goto L_1D21A4F;
L_1D21A4F:
    goto L_1D208B1;
L_1D21A54:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21A5F;
L_1D21A5F:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D21A72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D21A90u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21AA3;
L_1D21AA3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D21AAEu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D208B1;
L_1D21AB6:
    c->xmm[1].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = c->xmm[0].u[0];
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
    esp = (uint32_t)((uint32_t)(esp));
L_1D21AF0:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D21B1D;
    goto L_1D21AF7;
L_1D21AF7:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D21B1D;
    goto L_1D21AFF;
L_1D21AFF:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D21B1D;
    goto L_1D21B06;
L_1D21B06:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D21B1D;
    goto L_1D21B0E;
L_1D21B0E:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D21AF0;
    goto L_1D21B18;
L_1D21B18:
    goto L_1D208B1;
L_1D21B1D:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21B28;
L_1D21B28:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D21B3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D21B59u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21B6C;
L_1D21B6C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D21B77u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D208B1;
L_1D21B7F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE8Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x49u)), (uint8_t)0x2u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)0x10u);
    if (f.zf) goto L_1D21CEE;
    goto L_1D21BC3;
L_1D21BC3:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE88u));
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE8Cu));
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE90u));
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, edi, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF2Cu));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D21C20:
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ebx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D21C68;
    goto L_1D21C26;
L_1D21C26:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D21C20;
    goto L_1D21C34;
L_1D21C34:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21C3C;
L_1D21C3C:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_1D21C68;
    goto L_1D21C42;
L_1D21C42:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D208B1;
    goto L_1D21C4B;
L_1D21C4B:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(edx + 0x1u)), &f);
    if (!f.zf) goto L_1D21C68;
    goto L_1D21C53;
L_1D21C53:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D208B1;
    goto L_1D21C5C;
L_1D21C5C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x2u)), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21C68;
L_1D21C68:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF2Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D21C85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    eax = (uint32_t)(add32(eax, edi, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF30u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2540u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF2Cu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21CC6;
L_1D21CC6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF30u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    goto L_1D208B1;
L_1D21CEE:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, edi, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF4Cu));
    esp = (uint32_t)((uint32_t)(esp));
L_1D21D30:
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ebx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D21D78;
    goto L_1D21D36;
L_1D21D36:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D21D30;
    goto L_1D21D44;
L_1D21D44:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21D4C;
L_1D21D4C:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_1D21D78;
    goto L_1D21D52;
L_1D21D52:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D208B1;
    goto L_1D21D5B;
L_1D21D5B:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(edx + 0x1u)), &f);
    if (!f.zf) goto L_1D21D78;
    goto L_1D21D63;
L_1D21D63:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D208B1;
    goto L_1D21D6C;
L_1D21D6C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(edx + 0x2u)), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21D78;
L_1D21D78:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x178u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF4Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D21D95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    eax = (uint32_t)(add32(eax, edi, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF50u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF54u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2540u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF4Cu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21DD6;
L_1D21DD6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF50u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF54u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    goto L_1D208B1;
L_1D21DFE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x49u)), (uint8_t)0x2u, &f);
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)0x10u);
    if (f.zf) goto L_1D21F7E;
    goto L_1D21E47;
L_1D21E47:
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFECCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFED0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFED4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, edi, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D21EB0:
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ebx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D21EF8;
    goto L_1D21EB6;
L_1D21EB6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D21EB0;
    goto L_1D21EC4;
L_1D21EC4:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21ECC;
L_1D21ECC:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_1D21EF8;
    goto L_1D21ED2;
L_1D21ED2:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D208B1;
    goto L_1D21EDB;
L_1D21EDB:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(edx + 0x1u)), &f);
    if (!f.zf) goto L_1D21EF8;
    goto L_1D21EE3;
L_1D21EE3:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D208B1;
    goto L_1D21EEC;
L_1D21EEC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x2u)), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21EF8;
L_1D21EF8:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D21F15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    eax = (uint32_t)(add32(eax, edi, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF28u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2540u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21F56;
L_1D21F56:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF28u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    goto L_1D208B1;
L_1D21F7E:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, edi, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    esp = (uint32_t)((uint32_t)(esp));
L_1D21FC0:
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ebx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D22008;
    goto L_1D21FC6;
L_1D21FC6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D21FC0;
    goto L_1D21FD4;
L_1D21FD4:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D21FDC;
L_1D21FDC:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_1D22008;
    goto L_1D21FE2;
L_1D21FE2:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D208B1;
    goto L_1D21FEB;
L_1D21FEB:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(edx + 0x1u)), &f);
    if (!f.zf) goto L_1D22008;
    goto L_1D21FF3;
L_1D21FF3:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D208B1;
    goto L_1D21FFC;
L_1D21FFC:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(edx + 0x2u)), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D22008;
L_1D22008:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x178u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D22025u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF3Cu)));
    eax = (uint32_t)(add32(eax, edi, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF48u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2540u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D22066;
L_1D22066:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF3Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF48u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    goto L_1D208B1;
L_1D2208E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    M16((uint32_t)(ebp + 0xFFFFFF96u)) = c->fpu_cw;
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    fpush(c, (double)MF32((uint32_t)(ebx + 0x44u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFF96u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    c->xmm[2].u[0] = M32((uint32_t)(0x1D75FB0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF98u));
    M64((uint32_t)(ebp + 0xFFFFFF80u)) = (uint64_t)fist64(c, ST(0)); fpop(c);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF80u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(edi);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x10u, &f));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF96u));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80000001u), &f));
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    if (!f.sf) goto L_1D220F2;
    goto L_1D220ED;
L_1D220ED:
    edi = (uint32_t)(dec32(edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFEu), &f));
    edi = (uint32_t)(inc32(edi, &f));
L_1D220F2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edi;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(ecx);
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
    ebx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    eax = (uint32_t)((uint32_t)(eax + ecx*8 + 0x8u));
L_1D22148:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D22172;
    goto L_1D2214F;
L_1D2214F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D22172;
    goto L_1D22157;
L_1D22157:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D22172;
    goto L_1D2215E;
L_1D2215E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D22172;
    goto L_1D22166;
L_1D22166:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D22148;
    goto L_1D22170;
L_1D22170:
    goto L_1D221CA;
L_1D22172:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D221CA;
    goto L_1D22179;
L_1D22179:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D2218Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D221ADu; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D221CA;
    goto L_1D221BC;
L_1D221BC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D221C7u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D221CA:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFF84u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)0x1u);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFF84u)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    ST(0) = ST(0) + ST(0);
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x58u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1D76634u));
    MF32((uint32_t)(ebp + 0xFFFFFFACu)) = (float)ST(0); fpop(c);
L_1D22205:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D22232;
    goto L_1D2220C;
L_1D2220C:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D22232;
    goto L_1D22214;
L_1D22214:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D22232;
    goto L_1D2221B;
L_1D2221B:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D22232;
    goto L_1D22223;
L_1D22223:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D22205;
    goto L_1D2222D;
L_1D2222D:
    goto L_1D208B1;
L_1D22232:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D2223D;
L_1D2223D:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D22250u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D2226Eu; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D22281;
L_1D22281:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D2228Cu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D208B1;
L_1D22294:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFEBCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1D75FB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    if (!f.zf) goto L_1D2276C;
    goto L_1D222F1;
L_1D222F1:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D76630u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)0x10u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x340u, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
L_1D22323:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D22363;
    goto L_1D22329;
L_1D22329:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D22323;
    goto L_1D22337;
L_1D22337:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D223CE;
    goto L_1D2233F;
L_1D2233F:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi)), &f);
    if (!f.zf) goto L_1D22363;
    goto L_1D22345;
L_1D22345:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D223CE;
    goto L_1D2234E;
L_1D2234E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi + 0x1u)), &f);
    if (!f.zf) goto L_1D22363;
    goto L_1D22356;
L_1D22356:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D223CE;
    goto L_1D2235B;
L_1D2235B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edi + 0x2u)), &f);
    if (f.zf) goto L_1D223CE;
    goto L_1D22363;
L_1D22363:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D2237Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(eax + 0x340u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS32((uint32_t)(eax + 0x344u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    TS32((uint32_t)(eax + 0x348u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(eax + 0x34Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2540u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x340u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D223CE;
    goto L_1D223B7;
L_1D223B7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_1D223CE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)((uint32_t)0x10u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x380u, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
L_1D223E1:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D22421;
    goto L_1D223E7;
L_1D223E7:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D223E1;
    goto L_1D223F5;
L_1D223F5:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D2248C;
    goto L_1D223FD;
L_1D223FD:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi)), &f);
    if (!f.zf) goto L_1D22421;
    goto L_1D22403;
L_1D22403:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D2248C;
    goto L_1D2240C;
L_1D2240C:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi + 0x1u)), &f);
    if (!f.zf) goto L_1D22421;
    goto L_1D22414;
L_1D22414:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D2248C;
    goto L_1D22419;
L_1D22419:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edi + 0x2u)), &f);
    if (f.zf) goto L_1D2248C;
    goto L_1D22421;
L_1D22421:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D22439u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(eax + 0x380u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS32((uint32_t)(eax + 0x384u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    TS32((uint32_t)(eax + 0x388u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(eax + 0x38Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2540u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x380u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D2248C;
    goto L_1D22475;
L_1D22475:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_1D2248C:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)(ebx + 0x6u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x78u, &f));
L_1D224C0:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D224EA;
    goto L_1D224C7;
L_1D224C7:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D224EA;
    goto L_1D224CF;
L_1D224CF:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D224EA;
    goto L_1D224D6;
L_1D224D6:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D224EA;
    goto L_1D224DE;
L_1D224DE:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D224C0;
    goto L_1D224E8;
L_1D224E8:
    goto L_1D22542;
L_1D224EA:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D22542;
    goto L_1D224F1;
L_1D224F1:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D22507u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D22525u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D22542;
    goto L_1D22534;
L_1D22534:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D2253Fu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D22542:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    ebx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebx + 0x7u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x88u, &f));
L_1D22558:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D22582;
    goto L_1D2255F;
L_1D2255F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D22582;
    goto L_1D22567;
L_1D22567:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D22582;
    goto L_1D2256E;
L_1D2256E:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D22582;
    goto L_1D22576;
L_1D22576:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D22558;
    goto L_1D22580;
L_1D22580:
    goto L_1D225DA;
L_1D22582:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D225DA;
    goto L_1D22589;
L_1D22589:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D2259Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D225BDu; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D225DA;
    goto L_1D225CC;
L_1D225CC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D225D7u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D225DA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)((uint32_t)0x10u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x300u, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D225F0:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D22630;
    goto L_1D225F6;
L_1D225F6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D225F0;
    goto L_1D22604;
L_1D22604:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D2269B;
    goto L_1D2260C;
L_1D2260C:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi)), &f);
    if (!f.zf) goto L_1D22630;
    goto L_1D22612;
L_1D22612:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D2269B;
    goto L_1D2261B;
L_1D2261B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi + 0x1u)), &f);
    if (!f.zf) goto L_1D22630;
    goto L_1D22623;
L_1D22623:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D2269B;
    goto L_1D22628;
L_1D22628:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edi + 0x2u)), &f);
    if (f.zf) goto L_1D2269B;
    goto L_1D22630;
L_1D22630:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D22648u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(eax + 0x300u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(eax + 0x304u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax + 0x308u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(eax + 0x30Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2540u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x300u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D2269B;
    goto L_1D22684;
L_1D22684:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_1D2269B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)((uint32_t)0x10u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x310u, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    edi = (uint32_t)(edi);
L_1D226B0:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D226F8;
    goto L_1D226B6;
L_1D226B6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D226B0;
    goto L_1D226C4;
L_1D226C4:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D226CC;
L_1D226CC:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi)), &f);
    if (!f.zf) goto L_1D226F8;
    goto L_1D226D2;
L_1D226D2:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D208B1;
    goto L_1D226DB;
L_1D226DB:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi + 0x1u)), &f);
    if (!f.zf) goto L_1D226F8;
    goto L_1D226E3;
L_1D226E3:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D208B1;
    goto L_1D226EC;
L_1D226EC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edi + 0x2u)), &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D226F8;
L_1D226F8:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x31u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D22710u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax + 0x310u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax + 0x314u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x318u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x31Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2540u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x310u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D208B1;
    goto L_1D22750;
L_1D22750:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    goto L_1D208B1;
L_1D2276C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D227BD;
    goto L_1D227B6;
L_1D227B6:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[2].u[0];
    goto L_1D227C9;
L_1D227BD:
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] / c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[3].u[0];
L_1D227C9:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D227D9;
    goto L_1D227CE;
L_1D227CE:
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    goto L_1D227DE;
L_1D227D9:
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[2].u[0];
L_1D227DE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)((uint32_t)0x10u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x300u, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
L_1D227F1:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D22831;
    goto L_1D227F7;
L_1D227F7:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D227F1;
    goto L_1D22805;
L_1D22805:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D2289C;
    goto L_1D2280D;
L_1D2280D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi)), &f);
    if (!f.zf) goto L_1D22831;
    goto L_1D22813;
L_1D22813:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D2289C;
    goto L_1D2281C;
L_1D2281C:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi + 0x1u)), &f);
    if (!f.zf) goto L_1D22831;
    goto L_1D22824;
L_1D22824:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D2289C;
    goto L_1D22829;
L_1D22829:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edi + 0x2u)), &f);
    if (f.zf) goto L_1D2289C;
    goto L_1D22831;
L_1D22831:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D22849u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(eax + 0x300u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(eax + 0x304u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax + 0x308u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(eax + 0x30Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2540u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x300u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D2289C;
    goto L_1D22885;
L_1D22885:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_1D2289C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)((uint32_t)0x10u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x310u, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
L_1D228B0:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D228F0;
    goto L_1D228B6;
L_1D228B6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D228B0;
    goto L_1D228C4;
L_1D228C4:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D2295B;
    goto L_1D228CC;
L_1D228CC:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi)), &f);
    if (!f.zf) goto L_1D228F0;
    goto L_1D228D2;
L_1D228D2:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D2295B;
    goto L_1D228DB;
L_1D228DB:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi + 0x1u)), &f);
    if (!f.zf) goto L_1D228F0;
    goto L_1D228E3;
L_1D228E3:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D2295B;
    goto L_1D228E8;
L_1D228E8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edi + 0x2u)), &f);
    if (f.zf) goto L_1D2295B;
    goto L_1D228F0;
L_1D228F0:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x31u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D22908u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax + 0x310u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax + 0x314u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x318u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x31Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2540u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x310u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D2295B;
    goto L_1D22944;
L_1D22944:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_1D2295B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    ebx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(add32(edi, (uint32_t)0x60u, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0x6u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x78u, &f));
L_1D22975:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D2299F;
    goto L_1D2297C;
L_1D2297C:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D2299F;
    goto L_1D22984;
L_1D22984:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D2299F;
    goto L_1D2298B;
L_1D2298B:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D2299F;
    goto L_1D22993;
L_1D22993:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D22975;
    goto L_1D2299D;
L_1D2299D:
    goto L_1D229F7;
L_1D2299F:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D229F7;
    goto L_1D229A6;
L_1D229A6:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D229BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D229DAu; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D229F7;
    goto L_1D229E9;
L_1D229E9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D229F4u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D229F7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    ebx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(add32(edi, (uint32_t)0x70u, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0x7u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x88u, &f));
L_1D22A13:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D22A3D;
    goto L_1D22A1A;
L_1D22A1A:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D22A3D;
    goto L_1D22A22;
L_1D22A22:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D22A3D;
    goto L_1D22A29;
L_1D22A29:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D22A3D;
    goto L_1D22A31;
L_1D22A31:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D22A13;
    goto L_1D22A3B;
L_1D22A3B:
    goto L_1D22A95;
L_1D22A3D:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D22A95;
    goto L_1D22A44;
L_1D22A44:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D22A5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D22A78u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D22A95;
    goto L_1D22A87;
L_1D22A87:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D22A92u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D22A95:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x1D76614u);
L_1D22AB5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(edi + ecx));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x10u);
    eax = (uint32_t)(add32(eax, ebx, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D22B00:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D22B44;
    goto L_1D22B06;
L_1D22B06:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D22B00;
    goto L_1D22B1A;
L_1D22B1A:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D22BA3;
    goto L_1D22B22;
L_1D22B22:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1D22B44;
    goto L_1D22B28;
L_1D22B28:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D22BA3;
    goto L_1D22B2E;
L_1D22B2E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_1D22B44;
    goto L_1D22B36;
L_1D22B36:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D22BA3;
    goto L_1D22B3C;
L_1D22B3C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x2u)), &f);
    if (f.zf) goto L_1D22BA3;
    goto L_1D22B44;
L_1D22B44:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D22B5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2540u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D22BA3;
    goto L_1D22B8C;
L_1D22B8C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_1D22BA3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + edi + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + edi + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi + 0x34u)));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + edi + 0x38u)));
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + edi + 0x4Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi + 0x50u)));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D22C0Fu; SPILL(); f_1D55AF0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF64u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D22C1Du; SPILL(); f_1D55AF0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFEF4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFEF8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFEF0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1] = c->xmm[6];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[2] = c->xmm[7];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[7].f[0];
    c->xmm[7] = c->xmm[0];
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = c->xmm[0].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[6] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[7] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = c->xmm[0].u[0];
    c->xmm[7] = c->xmm[2];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFED8u));
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[1].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEECu));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFEDCu));
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = c->xmm[2].u[0];
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF68u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = c->xmm[1].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF6Cu));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = c->xmm[2].u[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[2] = c->xmm[0];
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D22DB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x10u);
    eax = (uint32_t)(add32(eax, ebx, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    edi = (uint32_t)(edi);
L_1D22E00:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D22E48;
    goto L_1D22E06;
L_1D22E06:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D22E00;
    goto L_1D22E1A;
L_1D22E1A:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D22EAA;
    goto L_1D22E22;
L_1D22E22:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1D22E48;
    goto L_1D22E28;
L_1D22E28:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D22EAA;
    goto L_1D22E32;
L_1D22E32:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_1D22E48;
    goto L_1D22E3A;
L_1D22E3A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D22EAA;
    goto L_1D22E40;
L_1D22E40:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x2u)), &f);
    if (f.zf) goto L_1D22EAA;
    goto L_1D22E48;
L_1D22E48:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x178u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D22E65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2540u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D22EAA;
    goto L_1D22E93;
L_1D22E93:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_1D22EAA:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    (void)sub8(TL8((uint32_t)(eax + 0x90u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D22EE5;
    goto L_1D22EE0;
L_1D22EE0:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    goto L_1D22EED;
L_1D22EE5:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1D22EED:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x10u);
    eax = (uint32_t)(add32(eax, ebx, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D22F10:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D22F58;
    goto L_1D22F16;
L_1D22F16:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D22F10;
    goto L_1D22F2A;
L_1D22F2A:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D22FBA;
    goto L_1D22F32;
L_1D22F32:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1D22F58;
    goto L_1D22F38;
L_1D22F38:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D22FBA;
    goto L_1D22F42;
L_1D22F42:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_1D22F58;
    goto L_1D22F4A;
L_1D22F4A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D22FBA;
    goto L_1D22F50;
L_1D22F50:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x2u)), &f);
    if (f.zf) goto L_1D22FBA;
    goto L_1D22F58;
L_1D22F58:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x178u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D22F75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2540u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D22FBA;
    goto L_1D22FA3;
L_1D22FA3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_1D22FBA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x1D76634u, &f);
    if ((f.sf != f.of)) goto L_1D22AB5;
    goto L_1D22FD1;
L_1D22FD1:
    goto L_1D208B1;
L_1D22FD6:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF8Fu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1D22FEA;
    goto L_1D22FDE;
L_1D22FDE:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x430u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D22FEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D22FEA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D22FF5u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D20790u: goto L_1D20790; case 0x1D207BDu: goto L_1D207BD; case 0x1D207F6u: goto L_1D207F6; case 0x1D207FFu: goto L_1D207FF; case 0x1D20828u: goto L_1D20828; case 0x1D2082Du: goto L_1D2082D; case 0x1D20845u: goto L_1D20845; case 0x1D2084Cu: goto L_1D2084C; case 0x1D20853u: goto L_1D20853; case 0x1D2086Au: goto L_1D2086A; case 0x1D20873u: goto L_1D20873; case 0x1D2088Eu: goto L_1D2088E; case 0x1D208B1u: goto L_1D208B1; case 0x1D208BBu: goto L_1D208BB; case 0x1D208C2u: goto L_1D208C2; case 0x1D208D6u: goto L_1D208D6; case 0x1D208E6u: goto L_1D208E6; case 0x1D208EEu: goto L_1D208EE; case 0x1D20911u: goto L_1D20911; case 0x1D20923u: goto L_1D20923; case 0x1D20928u: goto L_1D20928; case 0x1D2093Bu: goto L_1D2093B; case 0x1D2093Fu: goto L_1D2093F; case 0x1D20947u: goto L_1D20947; case 0x1D2095Au: goto L_1D2095A; case 0x1D20965u: goto L_1D20965; case 0x1D20982u: goto L_1D20982; case 0x1D2099Du: goto L_1D2099D; case 0x1D209B3u: goto L_1D209B3; case 0x1D209BEu: goto L_1D209BE; case 0x1D209DBu: goto L_1D209DB; case 0x1D209F7u: goto L_1D209F7; case 0x1D20A0Du: goto L_1D20A0D; case 0x1D20A18u: goto L_1D20A18; case 0x1D20A35u: goto L_1D20A35; case 0x1D20A51u: goto L_1D20A51; case 0x1D20A64u: goto L_1D20A64; case 0x1D20A6Fu: goto L_1D20A6F; case 0x1D20A8Cu: goto L_1D20A8C; case 0x1D20AA9u: goto L_1D20AA9; case 0x1D20ABCu: goto L_1D20ABC; case 0x1D20AC4u: goto L_1D20AC4; case 0x1D20BD6u: goto L_1D20BD6; case 0x1D20BDEu: goto L_1D20BDE; case 0x1D20BE1u: goto L_1D20BE1; case 0x1D20C20u: goto L_1D20C20; case 0x1D20C27u: goto L_1D20C27; case 0x1D20C2Fu: goto L_1D20C2F; case 0x1D20C36u: goto L_1D20C36; case 0x1D20C3Eu: goto L_1D20C3E; case 0x1D20C48u: goto L_1D20C48; case 0x1D20C4Du: goto L_1D20C4D; case 0x1D20C58u: goto L_1D20C58; case 0x1D20C9Cu: goto L_1D20C9C; case 0x1D20CAFu: goto L_1D20CAF; case 0x1D20CC9u: goto L_1D20CC9; case 0x1D20CD4u: goto L_1D20CD4; case 0x1D20D16u: goto L_1D20D16; case 0x1D20D52u: goto L_1D20D52; case 0x1D20D5Du: goto L_1D20D5D; case 0x1D20D69u: goto L_1D20D69; case 0x1D20D74u: goto L_1D20D74; case 0x1D20D80u: goto L_1D20D80; case 0x1D20D8Au: goto L_1D20D8A; case 0x1D20D8Fu: goto L_1D20D8F; case 0x1D20EA9u: goto L_1D20EA9; case 0x1D20EB1u: goto L_1D20EB1; case 0x1D20EBEu: goto L_1D20EBE; case 0x1D20ECBu: goto L_1D20ECB; case 0x1D20ED3u: goto L_1D20ED3; case 0x1D20EDEu: goto L_1D20EDE; case 0x1D20F25u: goto L_1D20F25; case 0x1D20F38u: goto L_1D20F38; case 0x1D20F6Cu: goto L_1D20F6C; case 0x1D20FC4u: goto L_1D20FC4; case 0x1D20FECu: goto L_1D20FEC; case 0x1D20FF5u: goto L_1D20FF5; case 0x1D21015u: goto L_1D21015; case 0x1D2101Eu: goto L_1D2101E; case 0x1D21036u: goto L_1D21036; case 0x1D21050u: goto L_1D21050; case 0x1D21057u: goto L_1D21057; case 0x1D2105Fu: goto L_1D2105F; case 0x1D21066u: goto L_1D21066; case 0x1D2106Eu: goto L_1D2106E; case 0x1D21078u: goto L_1D21078; case 0x1D2107Du: goto L_1D2107D; case 0x1D2108Bu: goto L_1D2108B; case 0x1D210D1u: goto L_1D210D1; case 0x1D210E4u: goto L_1D210E4; case 0x1D21130u: goto L_1D21130; case 0x1D21137u: goto L_1D21137; case 0x1D2113Fu: goto L_1D2113F; case 0x1D21146u: goto L_1D21146; case 0x1D2114Eu: goto L_1D2114E; case 0x1D21158u: goto L_1D21158; case 0x1D2115Du: goto L_1D2115D; case 0x1D2116Bu: goto L_1D2116B; case 0x1D211B1u: goto L_1D211B1; case 0x1D211C4u: goto L_1D211C4; case 0x1D21206u: goto L_1D21206; case 0x1D21260u: goto L_1D21260; case 0x1D21267u: goto L_1D21267; case 0x1D2126Fu: goto L_1D2126F; case 0x1D21276u: goto L_1D21276; case 0x1D2127Eu: goto L_1D2127E; case 0x1D21288u: goto L_1D21288; case 0x1D2128Du: goto L_1D2128D; case 0x1D21298u: goto L_1D21298; case 0x1D212DCu: goto L_1D212DC; case 0x1D212EFu: goto L_1D212EF; case 0x1D21330u: goto L_1D21330; case 0x1D21337u: goto L_1D21337; case 0x1D2133Fu: goto L_1D2133F; case 0x1D21346u: goto L_1D21346; case 0x1D2134Eu: goto L_1D2134E; case 0x1D21358u: goto L_1D21358; case 0x1D2135Du: goto L_1D2135D; case 0x1D21368u: goto L_1D21368; case 0x1D213ACu: goto L_1D213AC; case 0x1D213BFu: goto L_1D213BF; case 0x1D21411u: goto L_1D21411; case 0x1D21418u: goto L_1D21418; case 0x1D21420u: goto L_1D21420; case 0x1D21427u: goto L_1D21427; case 0x1D2142Fu: goto L_1D2142F; case 0x1D21439u: goto L_1D21439; case 0x1D2143Eu: goto L_1D2143E; case 0x1D21449u: goto L_1D21449; case 0x1D2148Du: goto L_1D2148D; case 0x1D214A0u: goto L_1D214A0; case 0x1D214E1u: goto L_1D214E1; case 0x1D21539u: goto L_1D21539; case 0x1D21563u: goto L_1D21563; case 0x1D2157Cu: goto L_1D2157C; case 0x1D2159Eu: goto L_1D2159E; case 0x1D215B7u: goto L_1D215B7; case 0x1D215D1u: goto L_1D215D1; case 0x1D21600u: goto L_1D21600; case 0x1D21607u: goto L_1D21607; case 0x1D2160Fu: goto L_1D2160F; case 0x1D21616u: goto L_1D21616; case 0x1D2161Eu: goto L_1D2161E; case 0x1D21628u: goto L_1D21628; case 0x1D2162Du: goto L_1D2162D; case 0x1D2163Bu: goto L_1D2163B; case 0x1D21681u: goto L_1D21681; case 0x1D21694u: goto L_1D21694; case 0x1D216E0u: goto L_1D216E0; case 0x1D216E7u: goto L_1D216E7; case 0x1D216EFu: goto L_1D216EF; case 0x1D216F6u: goto L_1D216F6; case 0x1D216FEu: goto L_1D216FE; case 0x1D21708u: goto L_1D21708; case 0x1D2170Du: goto L_1D2170D; case 0x1D2171Bu: goto L_1D2171B; case 0x1D21761u: goto L_1D21761; case 0x1D21774u: goto L_1D21774; case 0x1D217BBu: goto L_1D217BB; case 0x1D21821u: goto L_1D21821; case 0x1D21828u: goto L_1D21828; case 0x1D21830u: goto L_1D21830; case 0x1D21837u: goto L_1D21837; case 0x1D2183Fu: goto L_1D2183F; case 0x1D21849u: goto L_1D21849; case 0x1D2184Eu: goto L_1D2184E; case 0x1D21859u: goto L_1D21859; case 0x1D2189Du: goto L_1D2189D; case 0x1D218B0u: goto L_1D218B0; case 0x1D218F0u: goto L_1D218F0; case 0x1D218F7u: goto L_1D218F7; case 0x1D218FFu: goto L_1D218FF; case 0x1D21906u: goto L_1D21906; case 0x1D2190Eu: goto L_1D2190E; case 0x1D21918u: goto L_1D21918; case 0x1D2191Du: goto L_1D2191D; case 0x1D21928u: goto L_1D21928; case 0x1D2196Cu: goto L_1D2196C; case 0x1D2197Fu: goto L_1D2197F; case 0x1D219C3u: goto L_1D219C3; case 0x1D21A27u: goto L_1D21A27; case 0x1D21A2Eu: goto L_1D21A2E; case 0x1D21A36u: goto L_1D21A36; case 0x1D21A3Du: goto L_1D21A3D; case 0x1D21A45u: goto L_1D21A45; case 0x1D21A4Fu: goto L_1D21A4F; case 0x1D21A54u: goto L_1D21A54; case 0x1D21A5Fu: goto L_1D21A5F; case 0x1D21AA3u: goto L_1D21AA3; case 0x1D21AB6u: goto L_1D21AB6; case 0x1D21AF0u: goto L_1D21AF0; case 0x1D21AF7u: goto L_1D21AF7; case 0x1D21AFFu: goto L_1D21AFF; case 0x1D21B06u: goto L_1D21B06; case 0x1D21B0Eu: goto L_1D21B0E; case 0x1D21B18u: goto L_1D21B18; case 0x1D21B1Du: goto L_1D21B1D; case 0x1D21B28u: goto L_1D21B28; case 0x1D21B6Cu: goto L_1D21B6C; case 0x1D21B7Fu: goto L_1D21B7F; case 0x1D21BC3u: goto L_1D21BC3; case 0x1D21C20u: goto L_1D21C20; case 0x1D21C26u: goto L_1D21C26; case 0x1D21C34u: goto L_1D21C34; case 0x1D21C3Cu: goto L_1D21C3C; case 0x1D21C42u: goto L_1D21C42; case 0x1D21C4Bu: goto L_1D21C4B; case 0x1D21C53u: goto L_1D21C53; case 0x1D21C5Cu: goto L_1D21C5C; case 0x1D21C68u: goto L_1D21C68; case 0x1D21CC6u: goto L_1D21CC6; case 0x1D21CEEu: goto L_1D21CEE; case 0x1D21D30u: goto L_1D21D30; case 0x1D21D36u: goto L_1D21D36; case 0x1D21D44u: goto L_1D21D44; case 0x1D21D4Cu: goto L_1D21D4C; case 0x1D21D52u: goto L_1D21D52; case 0x1D21D5Bu: goto L_1D21D5B; case 0x1D21D63u: goto L_1D21D63; case 0x1D21D6Cu: goto L_1D21D6C; case 0x1D21D78u: goto L_1D21D78; case 0x1D21DD6u: goto L_1D21DD6; case 0x1D21DFEu: goto L_1D21DFE; case 0x1D21E47u: goto L_1D21E47; case 0x1D21EB0u: goto L_1D21EB0; case 0x1D21EB6u: goto L_1D21EB6; case 0x1D21EC4u: goto L_1D21EC4; case 0x1D21ECCu: goto L_1D21ECC; case 0x1D21ED2u: goto L_1D21ED2; case 0x1D21EDBu: goto L_1D21EDB; case 0x1D21EE3u: goto L_1D21EE3; case 0x1D21EECu: goto L_1D21EEC; case 0x1D21EF8u: goto L_1D21EF8; case 0x1D21F56u: goto L_1D21F56; case 0x1D21F7Eu: goto L_1D21F7E; case 0x1D21FC0u: goto L_1D21FC0; case 0x1D21FC6u: goto L_1D21FC6; case 0x1D21FD4u: goto L_1D21FD4; case 0x1D21FDCu: goto L_1D21FDC; case 0x1D21FE2u: goto L_1D21FE2; case 0x1D21FEBu: goto L_1D21FEB; case 0x1D21FF3u: goto L_1D21FF3; case 0x1D21FFCu: goto L_1D21FFC; case 0x1D22008u: goto L_1D22008; case 0x1D22066u: goto L_1D22066; case 0x1D2208Eu: goto L_1D2208E; case 0x1D220EDu: goto L_1D220ED; case 0x1D220F2u: goto L_1D220F2; case 0x1D22148u: goto L_1D22148; case 0x1D2214Fu: goto L_1D2214F; case 0x1D22157u: goto L_1D22157; case 0x1D2215Eu: goto L_1D2215E; case 0x1D22166u: goto L_1D22166; case 0x1D22170u: goto L_1D22170; case 0x1D22172u: goto L_1D22172; case 0x1D22179u: goto L_1D22179; case 0x1D221BCu: goto L_1D221BC; case 0x1D221CAu: goto L_1D221CA; case 0x1D22205u: goto L_1D22205; case 0x1D2220Cu: goto L_1D2220C; case 0x1D22214u: goto L_1D22214; case 0x1D2221Bu: goto L_1D2221B; case 0x1D22223u: goto L_1D22223; case 0x1D2222Du: goto L_1D2222D; case 0x1D22232u: goto L_1D22232; case 0x1D2223Du: goto L_1D2223D; case 0x1D22281u: goto L_1D22281; case 0x1D22294u: goto L_1D22294; case 0x1D222F1u: goto L_1D222F1; case 0x1D22323u: goto L_1D22323; case 0x1D22329u: goto L_1D22329; case 0x1D22337u: goto L_1D22337; case 0x1D2233Fu: goto L_1D2233F; case 0x1D22345u: goto L_1D22345; case 0x1D2234Eu: goto L_1D2234E; case 0x1D22356u: goto L_1D22356; case 0x1D2235Bu: goto L_1D2235B; case 0x1D22363u: goto L_1D22363; case 0x1D223B7u: goto L_1D223B7; case 0x1D223CEu: goto L_1D223CE; case 0x1D223E1u: goto L_1D223E1; case 0x1D223E7u: goto L_1D223E7; case 0x1D223F5u: goto L_1D223F5; case 0x1D223FDu: goto L_1D223FD; case 0x1D22403u: goto L_1D22403; case 0x1D2240Cu: goto L_1D2240C; case 0x1D22414u: goto L_1D22414; case 0x1D22419u: goto L_1D22419; case 0x1D22421u: goto L_1D22421; case 0x1D22475u: goto L_1D22475; case 0x1D2248Cu: goto L_1D2248C; case 0x1D224C0u: goto L_1D224C0; case 0x1D224C7u: goto L_1D224C7; case 0x1D224CFu: goto L_1D224CF; case 0x1D224D6u: goto L_1D224D6; case 0x1D224DEu: goto L_1D224DE; case 0x1D224E8u: goto L_1D224E8; case 0x1D224EAu: goto L_1D224EA; case 0x1D224F1u: goto L_1D224F1; case 0x1D22534u: goto L_1D22534; case 0x1D22542u: goto L_1D22542; case 0x1D22558u: goto L_1D22558; case 0x1D2255Fu: goto L_1D2255F; case 0x1D22567u: goto L_1D22567; case 0x1D2256Eu: goto L_1D2256E; case 0x1D22576u: goto L_1D22576; case 0x1D22580u: goto L_1D22580; case 0x1D22582u: goto L_1D22582; case 0x1D22589u: goto L_1D22589; case 0x1D225CCu: goto L_1D225CC; case 0x1D225DAu: goto L_1D225DA; case 0x1D225F0u: goto L_1D225F0; case 0x1D225F6u: goto L_1D225F6; case 0x1D22604u: goto L_1D22604; case 0x1D2260Cu: goto L_1D2260C; case 0x1D22612u: goto L_1D22612; case 0x1D2261Bu: goto L_1D2261B; case 0x1D22623u: goto L_1D22623; case 0x1D22628u: goto L_1D22628; case 0x1D22630u: goto L_1D22630; case 0x1D22684u: goto L_1D22684; case 0x1D2269Bu: goto L_1D2269B; case 0x1D226B0u: goto L_1D226B0; case 0x1D226B6u: goto L_1D226B6; case 0x1D226C4u: goto L_1D226C4; case 0x1D226CCu: goto L_1D226CC; case 0x1D226D2u: goto L_1D226D2; case 0x1D226DBu: goto L_1D226DB; case 0x1D226E3u: goto L_1D226E3; case 0x1D226ECu: goto L_1D226EC; case 0x1D226F8u: goto L_1D226F8; case 0x1D22750u: goto L_1D22750; case 0x1D2276Cu: goto L_1D2276C; case 0x1D227B6u: goto L_1D227B6; case 0x1D227BDu: goto L_1D227BD; case 0x1D227C9u: goto L_1D227C9; case 0x1D227CEu: goto L_1D227CE; case 0x1D227D9u: goto L_1D227D9; case 0x1D227DEu: goto L_1D227DE; case 0x1D227F1u: goto L_1D227F1; case 0x1D227F7u: goto L_1D227F7; case 0x1D22805u: goto L_1D22805; case 0x1D2280Du: goto L_1D2280D; case 0x1D22813u: goto L_1D22813; case 0x1D2281Cu: goto L_1D2281C; case 0x1D22824u: goto L_1D22824; case 0x1D22829u: goto L_1D22829; case 0x1D22831u: goto L_1D22831; case 0x1D22885u: goto L_1D22885; case 0x1D2289Cu: goto L_1D2289C; case 0x1D228B0u: goto L_1D228B0; case 0x1D228B6u: goto L_1D228B6; case 0x1D228C4u: goto L_1D228C4; case 0x1D228CCu: goto L_1D228CC; case 0x1D228D2u: goto L_1D228D2; case 0x1D228DBu: goto L_1D228DB; case 0x1D228E3u: goto L_1D228E3; case 0x1D228E8u: goto L_1D228E8; case 0x1D228F0u: goto L_1D228F0; case 0x1D22944u: goto L_1D22944; case 0x1D2295Bu: goto L_1D2295B; case 0x1D22975u: goto L_1D22975; case 0x1D2297Cu: goto L_1D2297C; case 0x1D22984u: goto L_1D22984; case 0x1D2298Bu: goto L_1D2298B; case 0x1D22993u: goto L_1D22993; case 0x1D2299Du: goto L_1D2299D; case 0x1D2299Fu: goto L_1D2299F; case 0x1D229A6u: goto L_1D229A6; case 0x1D229E9u: goto L_1D229E9; case 0x1D229F7u: goto L_1D229F7; case 0x1D22A13u: goto L_1D22A13; case 0x1D22A1Au: goto L_1D22A1A; case 0x1D22A22u: goto L_1D22A22; case 0x1D22A29u: goto L_1D22A29; case 0x1D22A31u: goto L_1D22A31; case 0x1D22A3Bu: goto L_1D22A3B; case 0x1D22A3Du: goto L_1D22A3D; case 0x1D22A44u: goto L_1D22A44; case 0x1D22A87u: goto L_1D22A87; case 0x1D22A95u: goto L_1D22A95; case 0x1D22AB5u: goto L_1D22AB5; case 0x1D22B00u: goto L_1D22B00; case 0x1D22B06u: goto L_1D22B06; case 0x1D22B1Au: goto L_1D22B1A; case 0x1D22B22u: goto L_1D22B22; case 0x1D22B28u: goto L_1D22B28; case 0x1D22B2Eu: goto L_1D22B2E; case 0x1D22B36u: goto L_1D22B36; case 0x1D22B3Cu: goto L_1D22B3C; case 0x1D22B44u: goto L_1D22B44; case 0x1D22B8Cu: goto L_1D22B8C; case 0x1D22BA3u: goto L_1D22BA3; case 0x1D22E00u: goto L_1D22E00; case 0x1D22E06u: goto L_1D22E06; case 0x1D22E1Au: goto L_1D22E1A; case 0x1D22E22u: goto L_1D22E22; case 0x1D22E28u: goto L_1D22E28; case 0x1D22E32u: goto L_1D22E32; case 0x1D22E3Au: goto L_1D22E3A; case 0x1D22E40u: goto L_1D22E40; case 0x1D22E48u: goto L_1D22E48; case 0x1D22E93u: goto L_1D22E93; case 0x1D22EAAu: goto L_1D22EAA; case 0x1D22EE0u: goto L_1D22EE0; case 0x1D22EE5u: goto L_1D22EE5; case 0x1D22EEDu: goto L_1D22EED; case 0x1D22F10u: goto L_1D22F10; case 0x1D22F16u: goto L_1D22F16; case 0x1D22F2Au: goto L_1D22F2A; case 0x1D22F32u: goto L_1D22F32; case 0x1D22F38u: goto L_1D22F38; case 0x1D22F42u: goto L_1D22F42; case 0x1D22F4Au: goto L_1D22F4A; case 0x1D22F50u: goto L_1D22F50; case 0x1D22F58u: goto L_1D22F58; case 0x1D22FA3u: goto L_1D22FA3; case 0x1D22FBAu: goto L_1D22FBA; case 0x1D22FD1u: goto L_1D22FD1; case 0x1D22FD6u: goto L_1D22FD6; case 0x1D22FDEu: goto L_1D22FDE; case 0x1D22FEAu: goto L_1D22FEA; default: SPILL(); rt_call(c, jt_); return; }
}


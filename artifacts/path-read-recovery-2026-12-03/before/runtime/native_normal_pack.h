#pragma once
/* Only the measured model-preparation caller uses this fast path. Its original
 * f_2109A70 callee stays unchanged for zero/tiny/non-finite normals, modified
 * constants and strict-order diagnostics. Integer guards do not evaluate NaNs.
 * Finite bounded inputs with a non-tiny component keep every operation finite;
 * local SIMD state is flushed completely at the unchanged guest return. */
#ifndef LB_STRICT_ORDER
static void native_normal_pack_cached(CPU *c) {
#ifdef __clang__
#pragma clang fp contract(off) exceptions(strict)
#endif
    Xmm normal_xmm_0=c->xmm[0];
    Xmm normal_xmm_1=c->xmm[1];
    Xmm normal_xmm_2=c->xmm[2];
    Xmm normal_xmm_3=c->xmm[3];
    Xmm normal_xmm_4=c->xmm[4];
    Xmm normal_xmm_5=c->xmm[5];
    Xmm normal_xmm_6=c->xmm[6];
    Xmm normal_xmm_7=c->xmm[7];
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2109A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = normal_xmm_2; normal_xmm_2.q[0] ^= s_.q[0]; normal_xmm_2.q[1] ^= s_.q[1]; }
    normal_xmm_3.u[0] = M32((uint32_t)(ebp + 0x8u)); normal_xmm_3.u[1] = normal_xmm_3.u[2] = normal_xmm_3.u[3] = 0;
    { float a_ = normal_xmm_2.f[0], b_ = normal_xmm_3.f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    normal_xmm_1.u[0] = M32((uint32_t)(0x217E20Cu)); normal_xmm_1.u[1] = normal_xmm_1.u[2] = normal_xmm_1.u[3] = 0;
    normal_xmm_4.u[0] = M32((uint32_t)(0x217E208u)); normal_xmm_4.u[1] = normal_xmm_4.u[2] = normal_xmm_4.u[3] = 0;
    if ((f.cf || f.zf)) goto L_2109A9B;
    goto L_2109A96;
L_2109A96:
    normal_xmm_6 = normal_xmm_4;
    goto L_2109A9E;
L_2109A9B:
    normal_xmm_6 = normal_xmm_1;
L_2109A9E:
    normal_xmm_0.u[0] = M32((uint32_t)(ebp + 0xCu)); normal_xmm_0.u[1] = normal_xmm_0.u[2] = normal_xmm_0.u[3] = 0;
    { float a_ = normal_xmm_2.f[0], b_ = normal_xmm_0.f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2109AAD;
    goto L_2109AA8;
L_2109AA8:
    normal_xmm_5 = normal_xmm_4;
    goto L_2109AB0;
L_2109AAD:
    normal_xmm_5 = normal_xmm_1;
L_2109AB0:
    normal_xmm_7.u[0] = M32((uint32_t)(ebp + 0x10u)); normal_xmm_7.u[1] = normal_xmm_7.u[2] = normal_xmm_7.u[3] = 0;
    { float a_ = normal_xmm_2.f[0], b_ = normal_xmm_7.f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_2109ABD;
    goto L_2109ABA;
L_2109ABA:
    normal_xmm_4 = normal_xmm_1;
L_2109ABD:
    normal_xmm_2 = normal_xmm_6;
    normal_xmm_2.f[0] = normal_xmm_2.f[0] * normal_xmm_3.f[0];
    normal_xmm_3 = normal_xmm_5;
    normal_xmm_3.f[0] = normal_xmm_3.f[0] * normal_xmm_0.f[0];
    normal_xmm_0 = normal_xmm_4;
    normal_xmm_0.f[0] = normal_xmm_0.f[0] * normal_xmm_7.f[0];
    normal_xmm_7 = normal_xmm_3;
    normal_xmm_7.f[0] = normal_xmm_7.f[0] + normal_xmm_2.f[0];
    normal_xmm_7.f[0] = normal_xmm_7.f[0] + normal_xmm_0.f[0];
    normal_xmm_0 = normal_xmm_1;
    normal_xmm_0.f[0] = normal_xmm_0.f[0] / normal_xmm_7.f[0];
    normal_xmm_7 = normal_xmm_0;
    normal_xmm_7.f[0] = normal_xmm_7.f[0] * normal_xmm_2.f[0];
    normal_xmm_7.f[0] = normal_xmm_7.f[0] * MF32((uint32_t)(0x217E3BCu));
    normal_xmm_7.f[0] = normal_xmm_7.f[0] * normal_xmm_6.f[0];
    normal_xmm_2 = normal_xmm_1;
    normal_xmm_2.f[0] = normal_xmm_2.f[0] - normal_xmm_6.f[0];
    M32((uint32_t)(ebp + 0x8u)) = normal_xmm_2.u[0];
    normal_xmm_2.u[0] = M32((uint32_t)(0x217E32Cu)); normal_xmm_2.u[1] = normal_xmm_2.u[2] = normal_xmm_2.u[3] = 0;
    normal_xmm_6.u[0] = M32((uint32_t)(ebp + 0x8u)); normal_xmm_6.u[1] = normal_xmm_6.u[2] = normal_xmm_6.u[3] = 0;
    normal_xmm_6.f[0] = normal_xmm_6.f[0] * normal_xmm_2.f[0];
    normal_xmm_7.f[0] = normal_xmm_7.f[0] - normal_xmm_6.f[0];
    normal_xmm_7.f[0] = normal_xmm_7.f[0] + MF32((uint32_t)(0x217E278u));
    normal_xmm_0.f[0] = normal_xmm_0.f[0] * normal_xmm_3.f[0];
    normal_xmm_0.f[0] = normal_xmm_0.f[0] * MF32((uint32_t)(0x217E3BCu));
    normal_xmm_6 = normal_xmm_1;
    normal_xmm_0.f[0] = normal_xmm_0.f[0] * normal_xmm_5.f[0];
    normal_xmm_1.f[0] = normal_xmm_1.f[0] - normal_xmm_5.f[0];
    normal_xmm_1.f[0] = normal_xmm_1.f[0] * normal_xmm_2.f[0];
    normal_xmm_0.f[0] = normal_xmm_0.f[0] - normal_xmm_1.f[0];
    normal_xmm_0.f[0] = normal_xmm_0.f[0] + MF32((uint32_t)(0x217E278u));
    normal_xmm_0.f[0] = normal_xmm_0.f[0] + MF32((uint32_t)(0x217E290u));
    normal_xmm_7.f[0] = normal_xmm_7.f[0] * normal_xmm_4.f[0];
    normal_xmm_6.f[0] = normal_xmm_6.f[0] - normal_xmm_4.f[0];
    normal_xmm_6.f[0] = normal_xmm_6.f[0] * normal_xmm_2.f[0];
    normal_xmm_7.f[0] = normal_xmm_7.f[0] - normal_xmm_6.f[0];
    normal_xmm_7.f[0] = normal_xmm_7.f[0] + MF32((uint32_t)(0x217E290u));
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(normal_xmm_0.f[0])));
    ecx = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(normal_xmm_7.f[0])));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; c->xmm[0]=normal_xmm_0; c->xmm[1]=normal_xmm_1; c->xmm[2]=normal_xmm_2; c->xmm[3]=normal_xmm_3; c->xmm[4]=normal_xmm_4; c->xmm[5]=normal_xmm_5; c->xmm[6]=normal_xmm_6; c->xmm[7]=normal_xmm_7; SPILL(); return;
}

static inline int native_normal_pack_try(CPU *c) {
    uint32_t sp=c->r[R_ESP], largest=0;
    for (unsigned k=1;k<=3;++k) {
        uint32_t magnitude=M32((uint32_t)(sp+4*k)) & 0x7fffffffu;
        if (magnitude>0x3f800000u) return 0;
        if (magnitude>largest) largest=magnitude;
    }
    if (largest<0x37800000u ||
        M32(0x217e20cu)!=0x3f800000u ||
        M32(0x217e208u)!=0xbf800000u ||
        M32(0x217e3bcu)!=0x427c0000u ||
        M32(0x217e32cu)!=0x3f000000u ||
        M32(0x217e278u)!=0x42800000u ||
        M32(0x217e290u)!=0x43000000u) return 0;
    native_normal_pack_cached(c);
    return 1;
}
#else
static inline int native_normal_pack_try(CPU *c) { (void)c; return 0; }
#endif

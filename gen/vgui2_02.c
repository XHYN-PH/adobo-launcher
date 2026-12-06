#include "funcs_vgui2.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_28067D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28067D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(esi + 0xCE8u)), ebx, &f);
    if (!f.zf) goto L_28067EF;
    goto L_28067E3;
L_28067E3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x13Cu)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28067EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_28067EF:
    edi = (uint32_t)((uint32_t)(esi + 0xCECu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x28067FDu; SPILL(); f_28055E0(c); RELOAD();
    esi = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xB40u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi)), &f));
    ecx = (uint32_t)((uint32_t)(esi + 0xAE4u));
    esp -= 4; M32(esp) = 0x2806812u; SPILL(); f_2805500(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(esi + 0xB3Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2806830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x280683Bu; SPILL(); f_2806750(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_280684A;
    goto L_2806841;
L_2806841:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2806847u; SPILL(); f_280AA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_280684A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2806860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFF8Eu));
    (void)sub32(ecx, (uint32_t)0x7Fu, &f);
    if ((!f.cf && !f.zf)) goto L_2806882;
    goto L_280686E;
L_280686E:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF8Eu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_280687D;
    goto L_2806878;
L_2806878:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_280687D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x72u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2806882:
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFF0Eu));
    (void)sub32(edx, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_28068A5;
    goto L_280688D;
L_280688D:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF0Eu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000003u), &f));
    if (!f.sf) goto L_280689E;
    goto L_2806899;
L_2806899:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_280689E:
    eax = (uint32_t)(add32(eax, (uint32_t)0xF2u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_28068A5:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFEFEu));
    (void)sub32(ecx, (uint32_t)0x2Fu, &f);
    if ((!f.cf && !f.zf)) goto L_28068C5;
    goto L_28068B0;
L_28068B0:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFEFEu, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)((uint32_t)0xCu);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)(edx + 0x102u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_28068C5:
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFECEu));
    (void)sub32(edx, (uint32_t)0xEFu, &f);
    if ((!f.cf && !f.zf)) goto L_28068E8;
    goto L_28068D3;
L_28068D3:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFECEu, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)((uint32_t)0x1Eu);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)(edx + 0x132u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_28068E8:
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFDDEu));
    (void)sub32(edx, (uint32_t)0x7Fu, &f);
    if ((!f.cf && !f.zf)) goto L_2806909;
    goto L_28068F3;
L_28068F3:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFDDEu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000000Fu), &f));
    if (!f.sf) goto L_2806904;
    goto L_28068FF;
L_28068FF:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_2806904:
    eax = (uint32_t)(add32(eax, (uint32_t)0x222u, &f));
L_2806909:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2806910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x72u, &f);
    if ((f.sf != f.of)) goto L_2806922;
    goto L_280691B;
L_280691B:
    (void)sub32(eax, (uint32_t)0x131u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2806942;
    goto L_2806922;
L_2806922:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFECEu));
    (void)sub32(ecx, (uint32_t)0x16Fu, &f);
    if ((f.cf || f.zf)) goto L_2806942;
    goto L_2806930;
L_2806930:
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFECEu));
    (void)sub32(edx, (uint32_t)0x16Fu, &f);
    if ((!f.cf && !f.zf)) goto L_28069DA;
    goto L_2806942;
L_2806942:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFF8Eu));
    (void)sub32(ecx, (uint32_t)0x7Fu, &f);
    if ((!f.cf && !f.zf)) goto L_2806958;
    goto L_280694A;
L_280694A:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF8Eu, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2806958:
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFF0Eu));
    (void)sub32(edx, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_2806973;
    goto L_2806963;
L_2806963:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF0Eu, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2806973:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFEFEu));
    (void)sub32(ecx, (uint32_t)0x2Fu, &f);
    if ((!f.cf && !f.zf)) goto L_2806996;
    goto L_280697E;
L_280697E:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFEFEu));
    eax = (uint32_t)((uint32_t)0x2AAAAAABu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2806996:
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFECEu));
    (void)sub32(edx, (uint32_t)0xEFu, &f);
    if ((!f.cf && !f.zf)) goto L_28069BF;
    goto L_28069A4;
L_28069A4:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFECEu));
    eax = (uint32_t)((uint32_t)0x88888889u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_28069BF:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFDDEu));
    (void)sub32(ecx, (uint32_t)0x7Fu, &f);
    if ((!f.cf && !f.zf)) goto L_28069DA;
    goto L_28069CA;
L_28069CA:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFDDEu, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_28069DA:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28069E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28069E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x28069F1u; SPILL(); f_2806910(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x28069F9u; SPILL(); f_2806860(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF0Eu, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_2806A5C;
    goto L_2806A06;
L_2806A06:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x2806A78u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x2806A64u)); goto L_dispatch; }
L_2806A14:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_2806A2B;
L_2806A1B:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2806A2B;
L_2806A1F:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_2806A2B;
L_2806A26:
    eax = (uint32_t)((uint32_t)0x3u);
L_2806A2B:
    ecx = (uint32_t)((uint32_t)(eax + edi*4));
    (void)sub8(TL8((uint32_t)(ecx + esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2806A5C;
    goto L_2806A34;
L_2806A34:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x30u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + esi), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x284338Cu)); esp -= 4; M32(esp) = 0x2806A4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) + MF64((uint32_t)(0x2845978u));
    MF32((uint32_t)(esi + edi*4 + 0x20u)) = (float)ST(0); fpop(c);
    TS8((uint32_t)(esi + 0x30u), (uint8_t)((uint8_t)0x1u));
L_2806A5C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x28069E0u: goto L_28069E0; case 0x2806A06u: goto L_2806A06; case 0x2806A14u: goto L_2806A14; case 0x2806A1Bu: goto L_2806A1B; case 0x2806A1Fu: goto L_2806A1F; case 0x2806A26u: goto L_2806A26; case 0x2806A2Bu: goto L_2806A2B; case 0x2806A34u: goto L_2806A34; case 0x2806A5Cu: goto L_2806A5C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2806A78(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806A78:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(eax)), &f));
    SPILL(); rt_int3(c, 0x2806A92u);
    { SPILL(); rt_call(c, 0x2806A93u); return; }
}

void f_2806AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806AA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2806AB1u; SPILL(); f_2806910(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2806AB9u; SPILL(); f_2806860(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF0Eu, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_2806B1A;
    goto L_2806AC6;
L_2806AC6:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x2806B38u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x2806B24u)); goto L_dispatch; }
L_2806AD4:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_2806AEB;
L_2806ADB:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2806AEB;
L_2806ADF:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_2806AEB;
L_2806AE6:
    eax = (uint32_t)((uint32_t)0x3u);
L_2806AEB:
    ecx = (uint32_t)((uint32_t)(eax + ebx*4));
    TS8((uint32_t)(ecx + esi), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(esi + 0x30u), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(logic32(0, &f));
L_2806AF8:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(edx + esi));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2806B00:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2806B10;
    goto L_2806B05;
L_2806B05:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2806B00;
    goto L_2806B0E;
L_2806B0E:
    goto L_2806B14;
L_2806B10:
    TS8((uint32_t)(esi + 0x30u), (uint8_t)((uint8_t)0x1u));
L_2806B14:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2806AF8;
    goto L_2806B1A;
L_2806B1A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2806AA0u: goto L_2806AA0; case 0x2806AC6u: goto L_2806AC6; case 0x2806AD4u: goto L_2806AD4; case 0x2806ADBu: goto L_2806ADB; case 0x2806ADFu: goto L_2806ADF; case 0x2806AE6u: goto L_2806AE6; case 0x2806AEBu: goto L_2806AEB; case 0x2806AF8u: goto L_2806AF8; case 0x2806B00u: goto L_2806B00; case 0x2806B05u: goto L_2806B05; case 0x2806B0Eu: goto L_2806B0E; case 0x2806B10u: goto L_2806B10; case 0x2806B14u: goto L_2806B14; case 0x2806B1Au: goto L_2806B1A; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2806B38(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806B38:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(eax)), &f));
    SPILL(); rt_int3(c, 0x2806B52u);
    { SPILL(); rt_call(c, 0x2806B53u); return; }
}

void f_2806B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806B60:
    c->xmm[0].u[0] = M32((uint32_t)(0x2845980u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x30u), (uint8_t)(((uint8_t)ecx)));
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[0].u[0];
    esp += 4; SPILL(); return;
}

void f_2806B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806B90:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2806BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806BA0:
    eax = (uint32_t)((uint32_t)0x2857610u);
    esp += 4; SPILL(); return;
}

void f_2806BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806BB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x314u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x2806BDFu; SPILL(); f_281F410(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2806BEDu; SPILL(); f_282ADF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2806C09;
    goto L_2806BF4;
L_2806BF4:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x2Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2806C02u; SPILL(); f_282ADF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2806C0F;
    goto L_2806C09;
L_2806C09:
    TS8((uint32_t)(eax + 0x1u), (uint8_t)((uint8_t)0x0u));
    goto L_2806C16;
L_2806C0F:
    M8((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint8_t)((uint8_t)0x0u);
L_2806C16:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x284598Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2806C2Du; SPILL(); f_281F440(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFCECu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x70u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2806C55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2806CAE;
    goto L_2806C59;
L_2806C59:
    esp = (uint32_t)((uint32_t)(esp));
L_2806C60:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845984u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2806C7Eu; SPILL(); f_281F440(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2806C94u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCECu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2806CAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2806C60;
    goto L_2806CAE;
L_2806CAE:
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCECu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2806CC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2806CD1u; SPILL(); f_2829FB5(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2806CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2806CEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2806CFA;
    goto L_2806CF3;
L_2806CF3:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2806CFA:
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28576F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2806D0Au; SPILL(); f_281F5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)0x28576F0u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2806D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2806D2Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2806D47;
    goto L_2806D33;
L_2806D33:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28459E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843390u)); esp -= 4; M32(esp) = 0x2806D3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)0x2845998u);
L_2806D47:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2806D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806D50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFDE9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431F4u)); esp -= 4; M32(esp) = 0x2806D72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + esi*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2806D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806D80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFDE9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431F8u)); esp -= 4; M32(esp) = 0x2806DA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2806DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806DB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx));
L_2806DD0:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_2806DD0;
    goto L_2806DDB;
L_2806DDB:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2806E9B;
    goto L_2806DEC;
L_2806DEC:
    esp = (uint32_t)((uint32_t)(esp));
L_2806DF0:
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2806E9B;
    goto L_2806DFD;
L_2806DFD:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2806E7D;
    goto L_2806E03;
L_2806E03:
    (void)sub16(TL16((uint32_t)(ebx)), (uint16_t)0x25u, &f);
    if (!f.zf) goto L_2806E7D;
    goto L_2806E09;
L_2806E09:
    (void)sub16(TL16((uint32_t)(ebx + 0x2u)), (uint16_t)0x73u, &f);
    if (!f.zf) goto L_2806E7D;
    goto L_2806E10;
L_2806E10:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x31u, &f));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2806EA9;
    goto L_2806E20;
L_2806E20:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if ((f.sf == f.of)) goto L_2806E76;
    goto L_2806E25;
L_2806E25:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2806E37;
    goto L_2806E32;
L_2806E32:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
L_2806E37:
    esi = (uint32_t)((uint32_t)(eax + 0x2u));
    ebx = (uint32_t)((uint32_t)(ebx));
L_2806E40:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_2806E40;
    goto L_2806E4B;
L_2806E4B:
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    esi = (uint32_t)(eax);
    (void)sub32(esi, edx, &f);
    if ((!f.zf && f.sf == f.of)) { esi = (uint32_t)(edx); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2806E61u; SPILL(); f_282ABE2(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x6u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x3u, &f));
    edi = (uint32_t)((uint32_t)(edi + esi*2));
    goto L_2806E91;
L_2806E76:
    eax = (uint32_t)((uint32_t)0x25u);
    goto L_2806E80;
L_2806E7D:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx)));
L_2806E80:
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_2806E91:
    (void)sub16(TL16((uint32_t)(ebx)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2806DF0;
    goto L_2806E9B;
L_2806E9B:
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_2806EA9:
    { uint32_t v_ = 0x2845A20u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843384u)); esp -= 4; M32(esp) = 0x2806EB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2806ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2806EE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2806F03;
    goto L_2806EE7;
L_2806EE7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2806EFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2806F03:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2806F15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2806F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806F20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edx);
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_2806FE3;
    goto L_2806F4A;
L_2806F4A:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2806F58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2806F82;
    goto L_2806F60;
L_2806F60:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845A70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2806F6Cu; SPILL(); f_282ABE2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2806F7Cu; SPILL(); f_2829FB5(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2806F82:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2806FDA;
    goto L_2806F90;
L_2806F90:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2806FDA;
    goto L_2806F96;
L_2806F96:
    (void)sub16(((uint16_t)eax), (uint16_t)0x25u, &f);
    if (!f.zf) goto L_2806FBD;
    goto L_2806F9C;
L_2806F9C:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    (void)sub32(ecx, (uint32_t)0x73u, &f);
    if (!f.zf) goto L_2806FB6;
    goto L_2806FA8;
L_2806FA8:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x30u, &f);
    if (f.cf) goto L_2806FB6;
    goto L_2806FB1;
L_2806FB1:
    (void)sub32(eax, (uint32_t)0x39u, &f);
    if ((f.cf || f.zf)) goto L_2806FBD;
    goto L_2806FB6;
L_2806FB6:
    (void)sub32(ecx, (uint32_t)0x25u, &f);
    if (!f.zf) goto L_2806FF5;
    goto L_2806FBB;
L_2806FBB:
    esi = (uint32_t)(ebx);
L_2806FBD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_2806FD2:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_2806F90;
    goto L_2806FDA;
L_2806FDA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2806FE3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2806FEFu; SPILL(); f_2829FB5(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2806FF5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2806FBD;
    goto L_2806FFB;
L_2806FFB:
    { uint32_t v_ = 0x25u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2807003u; SPILL(); f_282AEA6(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2806FBD;
    goto L_280700C;
L_280700C:
    (void)sub16(TL16((uint32_t)(edi)), (uint16_t)0x25u, &f);
    if (!f.zf) goto L_2806FBD;
    goto L_2807012;
L_2807012:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    eax = (uint32_t)(ebx);
    (void)sub32(ebx, edi, &f);
    if (!f.cf) goto L_2807033;
    goto L_280701B;
L_280701B:
    goto L_2807020;
L_2807020:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFBu));
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_2807033;
    goto L_2807027;
L_2807027:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_2807020;
    goto L_2807033;
L_2807033:
    { uint32_t v_ = 0x2845A5Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2807047u; SPILL(); f_2821400(c); RELOAD();
    ecx = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(ecx + 0x2u));
    esp = (uint32_t)((uint32_t)(esp));
L_2807050:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_2807050;
    goto L_280705B;
L_280705B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(esi, ecx, &f);
    if ((!f.zf && f.sf == f.of)) { esi = (uint32_t)(ecx); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2807074u; SPILL(); f_282ABE2(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + esi*2));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(edi + 0x2u));
    goto L_2806FD2;
}

void f_2807090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2807090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2807118;
    goto L_280709E;
L_280709E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_28070B6;
    goto L_28070AA;
L_28070AA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_28070C9;
L_28070B6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_28070BF;
    goto L_28070BA;
L_28070BA:
    eax = (uint32_t)((uint32_t)0x10u);
L_28070BF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_28070EB;
    goto L_28070C3;
L_28070C3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_28070C3;
    goto L_28070C9;
L_28070C9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_28070EB;
    goto L_28070CD;
L_28070CD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_28070E0;
    goto L_28070D1;
L_28070D1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_28070E0;
    goto L_28070D6;
L_28070D6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_28070EB;
L_28070E0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_28070E0;
    goto L_28070EB;
L_28070EB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_280710F;
    goto L_28070FF;
L_28070FF:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2807107u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280710F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2807116u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2807118:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2807120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2807120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_28071AB;
    goto L_280712E;
L_280712E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2807146;
    goto L_280713A;
L_280713A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2807159;
L_2807146:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_280714F;
    goto L_280714A;
L_280714A:
    eax = (uint32_t)((uint32_t)0x6u);
L_280714F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_280717B;
    goto L_2807153;
L_2807153:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2807153;
    goto L_2807159;
L_2807159:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_280717B;
    goto L_280715D;
L_280715D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2807170;
    goto L_2807161;
L_2807161:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2807170;
    goto L_2807166;
L_2807166:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280717B;
L_2807170:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2807170;
    goto L_280717B;
L_280717B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_28071A2;
    goto L_2807192;
L_2807192:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280719Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28071A2:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28071A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_28071AB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28071C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28071C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xA4u)));
    esp += 4; SPILL(); return;
}

void f_28071D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28071D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_28071E2;
    goto L_28071DA;
L_28071DA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_28071E2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)((uint32_t)(ebp + 0x1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28071FBu; SPILL(); f_2806DB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2807200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2807200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2807279;
    goto L_280720B;
L_280720B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2807278;
    goto L_2807213;
L_2807213:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) { esi = (uint32_t)(edi); }
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2807261;
    goto L_2807221;
L_2807221:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2807277;
    goto L_2807225;
L_2807225:
    edi = (uint32_t)(sub32(edi, esi, &f));
    goto L_2807230;
L_2807230:
    ecx = (uint32_t)(TL16((uint32_t)(edi + esi)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)((uint32_t)(edi + esi));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M8((uint32_t)(ebp + 0x10u)) = (uint8_t)(((uint8_t)edx));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0x11u)) = (uint8_t)(((uint8_t)ecx));
    esp -= 4; M32(esp) = 0x2807251u; SPILL(); f_281F010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_2807230;
    goto L_280725A;
L_280725A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2807261:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2807277;
    goto L_2807265;
L_2807265:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2807277;
    goto L_2807269;
L_2807269:
    eax = (uint32_t)((uint32_t)(ebx + ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2807274u; SPILL(); f_282A6D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2807277:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2807278:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2807279:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2807280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2807280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_280732A;
    goto L_2807292;
L_2807292:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_28072AA;
    goto L_280729E;
L_280729E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_28072BD;
L_28072AA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_28072B3;
    goto L_28072AE;
L_28072AE:
    eax = (uint32_t)((uint32_t)0x2u);
L_28072B3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_28072DB;
    goto L_28072B7;
L_28072B7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_28072B7;
    goto L_28072BD;
L_28072BD:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_28072DB;
    goto L_28072C1;
L_28072C1:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_28072D0;
    goto L_28072C5;
L_28072C5:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_28072D0;
    goto L_28072CA;
L_28072CA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_28072DB;
L_28072D0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_28072D0;
    goto L_28072DB;
L_28072DB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_280730C;
    goto L_28072E4;
L_28072E4:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax*8));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2807303u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280730C:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2807328u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_280732A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2807330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2807330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_28073BF;
    goto L_2807342;
L_2807342:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_280735A;
    goto L_280734E;
L_280734E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_280736D;
L_280735A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2807363;
    goto L_280735E;
L_280735E:
    eax = (uint32_t)((uint32_t)0x2u);
L_2807363:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_280738B;
    goto L_2807367;
L_2807367:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2807367;
    goto L_280736D;
L_280736D:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_280738B;
    goto L_2807371;
L_2807371:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2807380;
    goto L_2807375;
L_2807375:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2807380;
    goto L_280737A;
L_280737A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280738B;
L_2807380:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2807380;
    goto L_280738B;
L_280738B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_28073B6;
    goto L_28073A6;
L_28073A6:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28073AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28073B6:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28073BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_28073BF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28073D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28073D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F14u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2807400;
    goto L_28073E3;
L_28073E3:
    TS32((uint32_t)(0x2857F14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F14u)) | eax), &f)));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)(eax));
L_2807400:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2807417;
    goto L_2807407;
L_2807407:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2807417:
    eax = (uint32_t)((uint32_t)0x2857F04u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2807430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2807430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0xA4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_280749D;
    goto L_2807446;
L_2807446:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_2807450;
L_2807450:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x98u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x2u));
    esp -= 4; M32(esp) = 0x2807461u; SPILL(); f_28238B0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2807470;
    goto L_2807466;
L_2807466:
    ecx = (uint32_t)((uint32_t)(esi + 0x2u));
    esp -= 4; M32(esp) = 0x280746Eu; SPILL(); f_28238B0(c); RELOAD();
    goto L_2807472;
L_2807470:
    eax = (uint32_t)(logic32(0, &f));
L_2807472:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2807481u; SPILL(); f_28238B0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2807488u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x6u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edi + 0xA4u)), &f);
    if ((f.sf != f.of)) goto L_2807450;
    goto L_280749B;
L_280749B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_280749D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28074B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28074B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x285767Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28074C9;
    goto L_28074C4;
L_28074C4:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_28074CC;
L_28074C9:
    ecx = (uint32_t)((uint32_t)(eax + esi));
L_28074CC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28074ED;
    goto L_28074D6;
L_28074D6:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28074E0u; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_28074ED:
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28074F6u; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2807510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2807510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x2857600u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_280752F;
    goto L_2807524;
L_2807524:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x80u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
L_280752F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2807544;
    goto L_2807539;
L_2807539:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x80u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*2));
L_2807544:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2807545:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2807570;
    goto L_280754D;
L_280754D:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_2807567;
    goto L_2807552;
L_2807552:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx + 0x2u)), &f);
    if (!f.zf) goto L_2807570;
    goto L_280755C;
L_280755C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_2807545;
    goto L_2807567;
L_2807567:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2807570:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0xFFFFFFFFu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2807580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2807580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x98u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(ecx + eax*2));
    esp -= 4; M32(esp) = 0x2807597u; SPILL(); f_28238B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28075A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28075A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F00u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_28075D0;
    goto L_28075B3;
L_28075B3:
    TS32((uint32_t)(0x2857F00u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F00u)) | eax), &f)));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)(eax));
L_28075D0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_28075ED;
    goto L_28075D7;
L_28075D7:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28075ED:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2807600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2807600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F00u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2807630;
    goto L_2807613;
L_2807613:
    TS32((uint32_t)(0x2857F00u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F00u)) | eax), &f)));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)(eax));
L_2807630:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_280764C;
    goto L_2807637;
L_2807637:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280764C:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2807660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2807660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F00u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2807690;
    goto L_2807673;
L_2807673:
    TS32((uint32_t)(0x2857F00u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F00u)) | eax), &f)));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)(eax));
L_2807690:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_28076AD;
    goto L_2807697;
L_2807697:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28076AD:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28076C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28076C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2857F00u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28076F8;
    goto L_28076D3;
L_28076D3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
L_28076F8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2807712;
    goto L_28076FF;
L_28076FF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi*8));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2807717;
L_2807712:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
L_2807717:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2807744;
    goto L_280771F;
L_280771F:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
L_2807744:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2807765;
    goto L_2807748;
L_2807748:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2807765:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2807780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2807780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_280786C;
    goto L_28077A2;
L_28077A2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_28077A3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(edi*8));
    esi = (uint32_t)(sub32(esi, edi, &f));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28077C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2807818;
    goto L_28077CC;
L_28077CC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F00u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2807800;
    goto L_28077DB;
L_28077DB:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2857F00u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F00u)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)(eax));
L_2807800:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_280780F;
    goto L_2807805;
L_2807805:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2807862;
L_280780F:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2807862;
L_2807818:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F00u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280784C;
    goto L_2807827;
L_2807827:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2857F00u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F00u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)(ecx));
    goto L_280784F;
L_280784C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_280784F:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_280785A;
    goto L_2807853;
L_2807853:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_280785F;
L_280785A:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
L_280785F:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_2807862:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28077A3;
    goto L_280786B;
L_280786B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_280786C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2807880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2807880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F14u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_28078B0;
    goto L_2807893;
L_2807893:
    TS32((uint32_t)(0x2857F14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F14u)) | eax), &f)));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)(eax));
L_28078B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_28078C7;
    goto L_28078B7;
L_28078B7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28078C7:
    eax = (uint32_t)((uint32_t)0x2857F04u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28078E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28078E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_28079C8;
    goto L_2807902;
L_2807902:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2807903:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)(add32(edi, edi, &f));
    TS32((uint32_t)(edx), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)((uint32_t)(eax + edi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2807921u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2807974;
    goto L_2807928;
L_2807928:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F14u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280795C;
    goto L_2807937;
L_2807937:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2857F14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F14u)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)(eax));
L_280795C:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_280796B;
    goto L_2807961;
L_2807961:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + edi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_28079BE;
L_280796B:
    eax = (uint32_t)((uint32_t)0x2857F04u);
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_28079BE;
L_2807974:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F14u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28079A8;
    goto L_2807983;
L_2807983:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2857F14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F14u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F10u), (uint32_t)(ecx));
    goto L_28079AB;
L_28079A8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_28079AB:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_28079B6;
    goto L_28079AF;
L_28079AF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_28079BB;
L_28079B6:
    eax = (uint32_t)((uint32_t)0x2857F04u);
L_28079BB:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_28079BE:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2807903;
    goto L_28079C7;
L_28079C7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_28079C8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_28079D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28079D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2807A6E;
    goto L_28079E3;
L_28079E3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_28079FD;
    goto L_28079EA;
L_28079EA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_28079FD;
    goto L_28079F1;
L_28079F1:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_28079F8;
    goto L_28079F4;
L_28079F4:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2807A08;
    goto L_28079F8;
L_28079F8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2807A08;
L_28079FD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_2807A08:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2807A19;
    goto L_2807A15;
L_2807A15:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2807A66;
    goto L_2807A19;
L_2807A19:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2807A23u; SPILL(); f_2807280(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2807A3D;
    goto L_2807A2A;
L_2807A2A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2807A3D;
    goto L_2807A31;
L_2807A31:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_2807A38;
    goto L_2807A34;
L_2807A34:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2807A48;
    goto L_2807A38;
L_2807A38:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2807A48;
L_2807A3D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_2807A48:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2807A58;
    goto L_2807A54;
L_2807A54:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2807A66;
    goto L_2807A58;
L_2807A58:
    { uint32_t v_ = 0x2845A94u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843380u)); esp -= 4; M32(esp) = 0x2807A63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2807A66:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_2807A81;
L_2807A6E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0x4u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
L_2807A81:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4 + 0x10u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2807A9E;
    goto L_2807A95;
L_2807A95:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x8u), (uint16_t)(((uint16_t)edx)));
L_2807A9E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2807AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2807AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2807B57;
    goto L_2807AC3;
L_2807AC3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2807ADD;
    goto L_2807ACA;
L_2807ACA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2807ADD;
    goto L_2807AD1;
L_2807AD1:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_2807AD8;
    goto L_2807AD4;
L_2807AD4:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2807AE8;
    goto L_2807AD8;
L_2807AD8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2807AE8;
L_2807ADD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_2807AE8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2807AF9;
    goto L_2807AF5;
L_2807AF5:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2807B46;
    goto L_2807AF9;
L_2807AF9:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2807B03u; SPILL(); f_2807330(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2807B1D;
    goto L_2807B0A;
L_2807B0A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2807B1D;
    goto L_2807B11;
L_2807B11:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_2807B18;
    goto L_2807B14;
L_2807B14:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2807B28;
    goto L_2807B18;
L_2807B18:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2807B28;
L_2807B1D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_2807B28:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2807B38;
    goto L_2807B34;
L_2807B34:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2807B46;
    goto L_2807B38;
L_2807B38:
    { uint32_t v_ = 0x2845A94u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843380u)); esp -= 4; M32(esp) = 0x2807B43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2807B46:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2807B57:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x4u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2807B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2807B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2857F00u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2807BA8;
    goto L_2807B83;
L_2807B83:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
L_2807BA8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2807BC2;
    goto L_2807BAF;
L_2807BAF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi*8));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2807BC7;
L_2807BC2:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
L_2807BC7:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2807BF4;
    goto L_2807BCF;
L_2807BCF:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
L_2807BF4:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2807C14;
    goto L_2807BF8;
L_2807BF8:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2807C14:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2807C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2807C30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2857F00u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2807C69;
    goto L_2807C40;
L_2807C40:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
    goto L_2807C6C;
L_2807C69:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2807C6C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_2807C85;
    goto L_2807C74;
L_2807C74:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx*8));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
    goto L_2807C8A;
L_2807C85:
    ecx = (uint32_t)((uint32_t)0x2857EF0u);
L_2807C8A:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2807CB5;
    goto L_2807C91;
L_2807C91:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
L_2807CB5:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2807CCA;
    goto L_2807CB9;
L_2807CB9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2807CCF;
L_2807CCA:
    ecx = (uint32_t)((uint32_t)0x2857EF0u);
L_2807CCF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebx*8));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(eax + edx + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F00u)) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2807D16;
    goto L_2807CF5;
L_2807CF5:
    TS32((uint32_t)(0x2857F00u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F00u)) | edx), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)(edx));
L_2807D16:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2807D2C;
    goto L_2807D1B;
L_2807D1B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2807D31;
L_2807D2C:
    ecx = (uint32_t)((uint32_t)0x2857EF0u);
L_2807D31:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2807D51;
    goto L_2807D36;
L_2807D36:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2807D3Eu; SPILL(); f_2807600(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*4 + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2807D51:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2807D71;
    goto L_2807D56;
L_2807D56:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2807D5Eu; SPILL(); f_28075A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi*8));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    TS32((uint32_t)(edx + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2807D71:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2807DB8;
    goto L_2807D76;
L_2807D76:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2807D7Eu; SPILL(); f_2807B70(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2807D9E;
    goto L_2807D85;
L_2807D85:
    esp -= 4; M32(esp) = 0x2807D8Au; SPILL(); f_28075A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(edi));
    goto L_2807DBB;
L_2807D9E:
    esp -= 4; M32(esp) = 0x2807DA3u; SPILL(); f_28075A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + ecx*4 + 0x4u), (uint32_t)(edi));
    goto L_2807DBB;
L_2807DB8:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_2807DBB:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi*8));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_2807DD7;
    goto L_2807DD0;
L_2807DD0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + ecx + 0x8u), (uint32_t)(edi));
L_2807DD7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2807DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2807DE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2857F00u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2807E19;
    goto L_2807DF0;
L_2807DF0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
    goto L_2807E1C;
L_2807E19:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2807E1C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_2807E35;
    goto L_2807E24;
L_2807E24:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx*8));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
    goto L_2807E3A;
L_2807E35:
    ecx = (uint32_t)((uint32_t)0x2857EF0u);
L_2807E3A:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2807E64;
    goto L_2807E40;
L_2807E40:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
L_2807E64:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2807E79;
    goto L_2807E68;
L_2807E68:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2807E7E;
L_2807E79:
    ecx = (uint32_t)((uint32_t)0x2857EF0u);
L_2807E7E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebx*8));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(eax + edx), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F00u)) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2807EC5;
    goto L_2807EA4;
L_2807EA4:
    TS32((uint32_t)(0x2857F00u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F00u)) | edx), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)(edx));
L_2807EC5:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2807EDB;
    goto L_2807ECA;
L_2807ECA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2807EE0;
L_2807EDB:
    ecx = (uint32_t)((uint32_t)0x2857EF0u);
L_2807EE0:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2807F01;
    goto L_2807EE6;
L_2807EE6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2807EEEu; SPILL(); f_2807660(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*4 + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2807F01:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2807F21;
    goto L_2807F06;
L_2807F06:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2807F0Eu; SPILL(); f_28075A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi*8));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    TS32((uint32_t)(edx + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2807F21:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2807F68;
    goto L_2807F26;
L_2807F26:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2807F2Eu; SPILL(); f_28076C0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2807F4F;
    goto L_2807F35;
L_2807F35:
    esp -= 4; M32(esp) = 0x2807F3Au; SPILL(); f_28075A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + ecx*4 + 0x4u), (uint32_t)(edi));
    goto L_2807F6B;
L_2807F4F:
    esp -= 4; M32(esp) = 0x2807F54u; SPILL(); f_28075A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(edi));
    goto L_2807F6B;
L_2807F68:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_2807F6B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi*8));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    TS32((uint32_t)(edx + ecx*4 + 0x4u), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_2807F88;
    goto L_2807F81;
L_2807F81:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + ecx + 0x8u), (uint32_t)(edi));
L_2807F88:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2807F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2807F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2857F14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2807FC8;
    goto L_2807FA3;
L_2807FA3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
L_2807FC8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2807FDC;
    goto L_2807FCF;
L_2807FCF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(ebx + eax*8));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2807FE1;
L_2807FDC:
    eax = (uint32_t)((uint32_t)0x2857F04u);
L_2807FE1:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280800E;
    goto L_2807FE9;
L_2807FE9:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
L_280800E:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2808028;
    goto L_2808012;
L_2808012:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2808028:
    eax = (uint32_t)((uint32_t)0x2857F04u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2808040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2808040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2857F14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2808078;
    goto L_2808053;
L_2808053:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
L_2808078:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_280808C;
    goto L_280807F;
L_280807F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(ebx + eax*8));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2808091;
L_280808C:
    eax = (uint32_t)((uint32_t)0x2857F04u);
L_2808091:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28080BE;
    goto L_2808099;
L_2808099:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
L_28080BE:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_28080D9;
    goto L_28080C2;
L_28080C2:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28080D9:
    eax = (uint32_t)((uint32_t)0x2857F04u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28080F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28080F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2857F14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2808129;
    goto L_2808100;
L_2808100:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
    goto L_280812C;
L_2808129:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_280812C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_280813F;
    goto L_2808134;
L_2808134:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_2808144;
L_280813F:
    ecx = (uint32_t)((uint32_t)0x2857F04u);
L_2808144:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280816F;
    goto L_280814B;
L_280814B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
L_280816F:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_280817E;
    goto L_2808173;
L_2808173:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_2808183;
L_280817E:
    eax = (uint32_t)((uint32_t)0x2857F04u);
L_2808183:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(ecx + edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2857F14u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28081C8;
    goto L_28081A1;
L_28081A1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
L_28081C8:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_28081D8;
    goto L_28081CD;
L_28081CD:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_28081DD;
L_28081D8:
    ecx = (uint32_t)((uint32_t)0x2857F04u);
L_28081DD:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(ecx)), edx, &f);
    if (f.zf) goto L_280822C;
    goto L_28081E4;
L_28081E4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280820C;
    goto L_28081E8;
L_28081E8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
L_280820C:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_280821B;
    goto L_2808210;
L_2808210:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    goto L_2808220;
L_280821B:
    eax = (uint32_t)((uint32_t)0x2857F04u);
L_2808220:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(ecx + eax*8 + 0x8u), (uint32_t)(ebx));
L_280822C:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2808242;
    goto L_2808230;
L_2808230:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2808238u; SPILL(); f_28073D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + edx*8 + 0x8u), (uint32_t)(eax));
L_2808242:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2808277;
    goto L_2808247;
L_2808247:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280824Fu; SPILL(); f_2807F90(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2808266;
    goto L_2808256;
L_2808256:
    esp -= 4; M32(esp) = 0x280825Bu; SPILL(); f_28073D0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*8), (uint32_t)(edi));
    goto L_280827A;
L_2808266:
    esp -= 4; M32(esp) = 0x280826Bu; SPILL(); f_28073D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(edx + ecx*8 + 0x4u), (uint32_t)(edi));
    goto L_280827A;
L_2808277:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_280827A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_2808293;
    goto L_2808289;
L_2808289:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + edx + 0x8u), (uint32_t)(edi));
L_2808293:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28082A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28082A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2857F14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28082D9;
    goto L_28082B0;
L_28082B0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
    goto L_28082DC;
L_28082D9:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_28082DC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_28082EF;
    goto L_28082E4;
L_28082E4:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_28082F4;
L_28082EF:
    ecx = (uint32_t)((uint32_t)0x2857F04u);
L_28082F4:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280831E;
    goto L_28082FA;
L_28082FA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
L_280831E:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_280832D;
    goto L_2808322;
L_2808322:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_2808332;
L_280832D:
    eax = (uint32_t)((uint32_t)0x2857F04u);
L_2808332:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(ecx + edx), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F14u)) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2808372;
    goto L_2808354;
L_2808354:
    TS32((uint32_t)(0x2857F14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F14u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F10u), (uint32_t)(ecx));
L_2808372:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2808382;
    goto L_2808377;
L_2808377:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_2808387;
L_2808382:
    eax = (uint32_t)((uint32_t)0x2857F04u);
L_2808387:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_280839F;
    goto L_280838D;
L_280838D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2808395u; SPILL(); f_2807880(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(ecx + eax*8 + 0x8u), (uint32_t)(ebx));
L_280839F:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_28083B6;
    goto L_28083A4;
L_28083A4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28083ACu; SPILL(); f_28073D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + edx*8 + 0x8u), (uint32_t)(eax));
L_28083B6:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_28083EB;
    goto L_28083BB;
L_28083BB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28083C3u; SPILL(); f_2808040(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28083DB;
    goto L_28083CA;
L_28083CA:
    esp -= 4; M32(esp) = 0x28083CFu; SPILL(); f_28073D0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*8 + 0x4u), (uint32_t)(edi));
    goto L_28083EE;
L_28083DB:
    esp -= 4; M32(esp) = 0x28083E0u; SPILL(); f_28073D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(edx + ecx*8), (uint32_t)(edi));
    goto L_28083EE;
L_28083EB:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_28083EE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8 + 0x4u), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_2808408;
    goto L_28083FE;
L_28083FE:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + edx + 0x8u), (uint32_t)(edi));
L_2808408:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2808410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2808410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x2845AE4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2808437u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2808448;
    goto L_280843D;
L_280843D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2808448:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    esp -= 4; M32(esp) = 0x2808451u; SPILL(); f_2823860(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xFEFFu);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280846Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2857F18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845AB4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2808487u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280843D;
    goto L_280848B;
L_280848B:
    eax = (uint32_t)((uint32_t)0x2857F18u);
    edx = (uint32_t)((uint32_t)(eax + 0x2u));
L_2808493:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_2808493;
    goto L_280849E;
L_280849E:
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2857F18u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28084BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x22u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0xDu);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0xAu);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x9u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28084E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_280868B;
    goto L_28084EF;
L_28084EF:
    goto L_28084F4;
L_28084F1:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_28084F4:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebx*8));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx + eax*4 + 0x18u)), &f);
    if (!f.zf) goto L_2808675;
    goto L_280850F;
L_280850F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2808519u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2808526u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = 0x2857F18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280853Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2808557u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280856Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0x2857F18u);
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
L_2808577:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_2808577;
    goto L_2808582;
L_2808582:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2857F18u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28085A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28085B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28085D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28085E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2808600u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
L_2808605:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_2808605;
    goto L_2808610;
L_2808610:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280862Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2808642u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280865Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2808672u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2808675:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280867Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28084F1;
    goto L_280868B;
L_280868B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2857F18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845AACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28086A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2857F18u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28086BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB38u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28086CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28086E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28086E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (ecx) {
        const char *tok = (const char *)(MEM + ecx);
        if (*tok == '#') tok++;
        if (strstr(tok, "BlogPost")) {
            if (strstr(tok, "Tip")) {
                static uint32_t s_custom_blog_tip = 0;
                if (!s_custom_blog_tip) {
                    static const uint16_t msg[] = {
                        'L','e','f','t',' ','4',' ','D','e','a','d',' ','2',' ','N','a','t','i','v','e',' ','A','n','d','r','o','i','d',' ','P','o','r','t',' ','b','y',' ','X','H','Y','N','_','P','H', 0
                    };
                    extern uint32_t gmalloc(uint32_t);
                    s_custom_blog_tip = gmalloc(sizeof(msg));
                    memcpy(MEM + s_custom_blog_tip, msg, sizeof(msg));
                }
                eax = s_custom_blog_tip;
            } else {
                static uint32_t s_custom_blog_title = 0;
                if (!s_custom_blog_title) {
                    static const uint16_t msg[] = {
                        'P','o','r','t','e','d',' ','b','y',' ','X','H','Y','N','_','P','H', 0
                    };
                    extern uint32_t gmalloc(uint32_t);
                    s_custom_blog_title = gmalloc(sizeof(msg));
                    memcpy(MEM + s_custom_blog_title, msg, sizeof(msg));
                }
                eax = s_custom_blog_title;
            }
            { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
            { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
            esp += 8; SPILL(); return;
        }
    }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28086F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28086FF;
    goto L_28086F8;
L_28086F8:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28086FF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x80u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2808720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2808720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4 + 0x10u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x6Cu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2808740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2808740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2808751;
    goto L_280874B;
L_280874B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2808751:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + edx*4 + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x80u)));
    eax = (uint32_t)((uint32_t)(eax + edx*2));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2808770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2808770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4 + 0x10u));
    ecx = (uint32_t)((uint32_t)(ecx + 0x8u));
    esp -= 4; M32(esp) = 0x280878Eu; SPILL(); f_28238B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28087A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28087A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_280888B;
    goto L_28087B3;
L_28087B3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_28087B4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)((uint32_t)(edi*8));
    esi = (uint32_t)(sub32(esi, edi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28087D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280881E;
    goto L_28087D8;
L_28087D8:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F00u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2808806;
    goto L_28087E1;
L_28087E1:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2857F00u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F00u)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)(eax));
L_2808806:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2808815;
    goto L_280880B;
L_280880B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2808879;
L_2808815:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2808879;
L_280881E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280882Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2808882;
    goto L_2808835;
L_2808835:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F00u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2808863;
    goto L_280883E;
L_280883E:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2857F00u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F00u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)(ecx));
    goto L_2808866;
L_2808863:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2808866:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_2808871;
    goto L_280886A;
L_280886A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2808876;
L_2808871:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
L_2808876:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_2808879:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28087B4;
    goto L_2808882;
L_2808882:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280888B:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28088A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28088A0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2808924;
    goto L_28088AB;
L_28088AB:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), ecx, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2808915;
    goto L_28088BC;
L_28088BC:
    esp = (uint32_t)((uint32_t)(esp));
L_28088C0:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_28088FE;
    goto L_28088C4;
L_28088C4:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_28088FE;
    goto L_28088C9;
L_28088C9:
    (void)sub32(esi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_28088FE;
    goto L_28088CD;
L_28088CD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x28088D5u; SPILL(); f_2807600(c); RELOAD();
    (void)sub32(eax, esi, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28088FE;
    goto L_28088DE;
L_28088DE:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)((uint32_t)(esi*8));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(eax + edx + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + edx), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_28088FE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_2808915;
    goto L_2808905;
L_2808905:
    esi = (uint32_t)(inc32(esi, &f));
    if (f.sf) goto L_280890D;
    goto L_2808908;
L_2808908:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2808910;
    goto L_280890D;
L_280890D:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_2808910:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28088C0;
    goto L_2808915;
L_2808915:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2808924:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28089E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28089E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F00u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    if (!f.zf) goto L_2808A18;
    goto L_28089F1;
L_28089F1:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2857F00u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F00u)) | eax), &f)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)(eax));
    goto L_2808A1B;
L_2808A18:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_2808A1B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2808A33;
    goto L_2808A22;
L_2808A22:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi*8));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    goto L_2808A38;
L_2808A33:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
L_2808A38:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), esi, &f);
    if (f.zf) goto L_2808AEC;
    goto L_2808A44;
L_2808A44:
    esp -= 4; M32(esp) = 0x2808A49u; SPILL(); f_2807660(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x2857F00u)));
L_2808A50:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2808A7A;
    goto L_2808A55;
L_2808A55:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
L_2808A7A:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2808A8F;
    goto L_2808A7E;
L_2808A7E:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
    goto L_2808A94;
L_2808A8F:
    ecx = (uint32_t)((uint32_t)0x2857EF0u);
L_2808A94:
    (void)sub32(TL32((uint32_t)(ecx)), esi, &f);
    if (f.zf) goto L_2808B55;
    goto L_2808A9C;
L_2808A9C:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2808AC6;
    goto L_2808AA1;
L_2808AA1:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
L_2808AC6:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2808AE0;
    goto L_2808ACA;
L_2808ACA:
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*4));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2808A50;
L_2808AE0:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2808A50;
L_2808AEC:
    esp -= 4; M32(esp) = 0x2808AF1u; SPILL(); f_28075A0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2808AFBu; SPILL(); f_28076C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2808B53;
    goto L_2808AFF;
L_2808AFF:
L_2808B00:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_2808B53;
    goto L_2808B09;
L_2808B09:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F00u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2808B34;
    goto L_2808B12;
L_2808B12:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2857F00u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F00u)) | eax), &f)));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)(eax));
L_2808B34:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi*8));
    edx = (uint32_t)(sub32(edx, esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + edx*4 + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2808B4Fu; SPILL(); f_28076C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2808B00;
    goto L_2808B53;
L_2808B53:
    eax = (uint32_t)(esi);
L_2808B55:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2808B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2808B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2808C47;
    goto L_2808B73;
L_2808B73:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2808B74:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)((uint32_t)(edi + edi*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2808B8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2808BDA;
    goto L_2808B94;
L_2808B94:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F14u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2808BC2;
    goto L_2808B9D;
L_2808B9D:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2857F14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F14u)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)(eax));
L_2808BC2:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2808BD1;
    goto L_2808BC7;
L_2808BC7:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2808C35;
L_2808BD1:
    eax = (uint32_t)((uint32_t)0x2857F04u);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2808C35;
L_2808BDA:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2808BEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2808C3E;
    goto L_2808BF1;
L_2808BF1:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F14u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2808C1F;
    goto L_2808BFA;
L_2808BFA:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2857F14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F14u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F10u), (uint32_t)(ecx));
    goto L_2808C22;
L_2808C1F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2808C22:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_2808C2D;
    goto L_2808C26;
L_2808C26:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2808C32;
L_2808C2D:
    eax = (uint32_t)((uint32_t)0x2857F04u);
L_2808C32:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_2808C35:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2808B74;
    goto L_2808C3E;
L_2808C3E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2808C47:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2808C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2808C50:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_2808D0B;
    goto L_2808C5F;
L_2808C5F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2808D01;
    goto L_2808C70;
L_2808C70:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2808C75:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2808CE6;
    goto L_2808C79;
L_2808C79:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2808CE6;
    goto L_2808C7E;
L_2808C7E:
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2808CE6;
    goto L_2808C82;
L_2808C82:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2857F14u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2808CA8;
    goto L_2808C8A;
L_2808C8A:
    TS32((uint32_t)(0x2857F14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2857F14u)) | ebx), &f)));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(esi));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2857F10u), (uint32_t)(ebx));
L_2808CA8:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2808CB7;
    goto L_2808CAC;
L_2808CAC:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(edi + edx*8));
    goto L_2808CBC;
L_2808CB7:
    edx = (uint32_t)((uint32_t)0x2857F04u);
L_2808CBC:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2808CE6;
    goto L_2808CC5;
L_2808CC5:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS32((uint32_t)(edx + edi + 0x4u), (uint32_t)(ebx));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + edi), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)0x1u);
L_2808CE6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2808CFF;
    goto L_2808CED;
L_2808CED:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_2808CF5;
    goto L_2808CF0;
L_2808CF0:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2808CF7;
    goto L_2808CF5;
L_2808CF5:
    eax = (uint32_t)(esi);
L_2808CF7:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_2808C75;
    goto L_2808CFF;
L_2808CFF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2808D01:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
L_2808D0B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2808D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2808D10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2808D2F;
    goto L_2808D24;
L_2808D24:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2808D2Fu; SPILL(); f_2807120(c); RELOAD();
L_2808D2F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2808D5D;
    goto L_2808D44;
L_2808D44:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x6u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2808D5Au; SPILL(); f_281F020(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2808D5D:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(edx + ecx*2));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2808D80;
    goto L_2808D69;
L_2808D69:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)(((uint8_t)ecx)));
L_2808D80:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2808DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2808DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.zf) goto L_2809250;
    goto L_2808DB2;
L_2808DB2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2808DB9;
L_2808DB6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2808DB9:
    eax = (uint32_t)(TL32((uint32_t)(0x2857F00u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2808DEB;
    goto L_2808DC2;
L_2808DC2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
    goto L_2808DEE;
L_2808DEB:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_2808DEE:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_2808E03;
    goto L_2808DF2;
L_2808DF2:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx*8));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_2808E08;
L_2808E03:
    ecx = (uint32_t)((uint32_t)0x2857EF0u);
L_2808E08:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2808E33;
    goto L_2808E0F;
L_2808E0F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
L_2808E33:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2808E48;
    goto L_2808E37;
L_2808E37:
    esi = (uint32_t)((uint32_t)(ecx*8));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + esi*4));
    goto L_2808E4D;
L_2808E48:
    ecx = (uint32_t)((uint32_t)0x2857EF0u);
L_2808E4D:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_280924E;
    goto L_2808E57;
L_2808E57:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2808E7F;
    goto L_2808E5B;
L_2808E5B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
L_2808E7F:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_2808E94;
    goto L_2808E83;
L_2808E83:
    ecx = (uint32_t)((uint32_t)(edx*8));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2808E99;
L_2808E94:
    ecx = (uint32_t)((uint32_t)0x2857EF0u);
L_2808E99:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2808EC4;
    goto L_2808EA0;
L_2808EA0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
L_2808EC4:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_2808ED9;
    goto L_2808EC8;
L_2808EC8:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(esi*8));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    goto L_2808EDE;
L_2808ED9:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
L_2808EDE:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2808EE9u; SPILL(); f_2807B70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2857F00u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2809081;
    goto L_2808EF7;
L_2808EF7:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2808F26;
    goto L_2808EFC;
L_2808EFC:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
    goto L_2808F29;
L_2808F26:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2808F29:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2808F41;
    goto L_2808F2D;
L_2808F2D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2808F46;
L_2808F41:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
L_2808F46:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2808F73;
    goto L_2808F4E;
L_2808F4E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
L_2808F73:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2808F88;
    goto L_2808F77;
L_2808F77:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2808F8D;
L_2808F88:
    ecx = (uint32_t)((uint32_t)0x2857EF0u);
L_2808F8D:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_280911C;
    goto L_2808F97;
L_2808F97:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2808FA2u; SPILL(); f_28076C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280904C;
    goto L_2808FAA;
L_2808FAA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2808FB5u; SPILL(); f_2807C30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2857F00u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2808FE7;
    goto L_2808FBE;
L_2808FBE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
    goto L_2808FEA;
L_2808FE7:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2808FEA:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2808FFF;
    goto L_2808FEE;
L_2808FEE:
    ecx = (uint32_t)((uint32_t)(esi*8));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_2809004;
L_2808FFF:
    ecx = (uint32_t)((uint32_t)0x2857EF0u);
L_2809004:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280902F;
    goto L_280900B;
L_280900B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
L_280902F:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2809044;
    goto L_2809033;
L_2809033:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi*8));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2809049;
L_2809044:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
L_2809049:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_280904C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi*8));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    TS32((uint32_t)(edx + ecx*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi*8));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x280907Cu; SPILL(); f_2807DE0(c); RELOAD();
    goto L_2809242;
L_2809081:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28090B0;
    goto L_2809086;
L_2809086:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
    goto L_28090B3;
L_28090B0:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_28090B3:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_28090CB;
    goto L_28090B7;
L_28090B7:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_28090D0;
L_28090CB:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
L_28090D0:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28090FC;
    goto L_28090D7;
L_28090D7:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
L_28090FC:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2809111;
    goto L_2809100;
L_2809100:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2809116;
L_2809111:
    ecx = (uint32_t)((uint32_t)0x2857EF0u);
L_2809116:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_280915D;
    goto L_280911C;
L_280911C:
    edx = (uint32_t)((uint32_t)(esi*8));
    edx = (uint32_t)(sub32(edx, esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + edx*4 + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(eax + edx*4 + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi*8));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    TS32((uint32_t)(edx + ecx*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    goto L_2809242;
L_280915D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2809168u; SPILL(); f_2807B70(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2809212;
    goto L_2809170;
L_2809170:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280917Bu; SPILL(); f_2807DE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2857F00u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28091AD;
    goto L_2809184;
L_2809184:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
    goto L_28091B0;
L_28091AD:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_28091B0:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_28091C5;
    goto L_28091B4;
L_28091B4:
    ecx = (uint32_t)((uint32_t)(esi*8));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_28091CA;
L_28091C5:
    ecx = (uint32_t)((uint32_t)0x2857EF0u);
L_28091CA:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28091F5;
    goto L_28091D1;
L_28091D1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F00u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857EF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857EFCu), (uint32_t)((uint32_t)0x1u));
L_28091F5:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_280920A;
    goto L_28091F9;
L_28091F9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi*8));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_280920F;
L_280920A:
    eax = (uint32_t)((uint32_t)0x2857EF0u);
L_280920F:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_2809212:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi*8));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    TS32((uint32_t)(edx + ecx*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi*8));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2809242u; SPILL(); f_2807C30(c); RELOAD();
L_2809242:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (!f.zf) goto L_2808DB6;
    goto L_280924E;
L_280924E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2809250:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(edx + ecx*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2809270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2809270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.zf) goto L_28096AE;
    goto L_2809282;
L_2809282:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2809289;
L_2809286:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2809289:
    eax = (uint32_t)(TL32((uint32_t)(0x2857F14u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28092BB;
    goto L_2809292;
L_2809292:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
    goto L_28092BE;
L_28092BB:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_28092BE:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_28092CD;
    goto L_28092C2;
L_28092C2:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + edx*2));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_28092D2;
L_28092CD:
    ecx = (uint32_t)((uint32_t)0x2857F04u);
L_28092D2:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28092FD;
    goto L_28092D9;
L_28092D9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
L_28092FD:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_280930C;
    goto L_2809301;
L_2809301:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_2809311;
L_280930C:
    ecx = (uint32_t)((uint32_t)0x2857F04u);
L_2809311:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_28096AC;
    goto L_280931B;
L_280931B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2809343;
    goto L_280931F;
L_280931F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
L_2809343:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_2809352;
    goto L_2809347;
L_2809347:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_2809357;
L_2809352:
    ecx = (uint32_t)((uint32_t)0x2857F04u);
L_2809357:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2809382;
    goto L_280935E;
L_280935E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edi));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
L_2809382:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_2809391;
    goto L_2809386;
L_2809386:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_2809396;
L_2809391:
    eax = (uint32_t)((uint32_t)0x2857F04u);
L_2809396:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x28093A1u; SPILL(); f_2807F90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2857F14u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2809515;
    goto L_28093AF;
L_28093AF:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28093DE;
    goto L_28093B4;
L_28093B4:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
    goto L_28093E1;
L_28093DE:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_28093E1:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_28093F3;
    goto L_28093E5;
L_28093E5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_28093F8;
L_28093F3:
    eax = (uint32_t)((uint32_t)0x2857F04u);
L_28093F8:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2809425;
    goto L_2809400;
L_2809400:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
L_2809425:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2809434;
    goto L_2809429;
L_2809429:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_2809439;
L_2809434:
    ecx = (uint32_t)((uint32_t)0x2857F04u);
L_2809439:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_28095A4;
    goto L_2809443;
L_2809443:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x280944Eu; SPILL(); f_2808040(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28094EC;
    goto L_2809456;
L_2809456:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2809461u; SPILL(); f_28080F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2857F14u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2809493;
    goto L_280946A;
L_280946A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
    goto L_2809496;
L_2809493:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2809496:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_28094A5;
    goto L_280949A;
L_280949A:
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_28094AA;
L_28094A5:
    ecx = (uint32_t)((uint32_t)0x2857F04u);
L_28094AA:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28094D5;
    goto L_28094B1;
L_28094B1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
L_28094D5:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_28094E4;
    goto L_28094D9;
L_28094D9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_28094E9;
L_28094E4:
    eax = (uint32_t)((uint32_t)0x2857F04u);
L_28094E9:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_28094EC:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    TS32((uint32_t)(edx + ecx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2809510u; SPILL(); f_28082A0(c); RELOAD();
    goto L_28096A0;
L_2809515:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2809544;
    goto L_280951A;
L_280951A:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
    goto L_2809547;
L_2809544:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2809547:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2809559;
    goto L_280954B;
L_280954B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280955E;
L_2809559:
    eax = (uint32_t)((uint32_t)0x2857F04u);
L_280955E:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280958A;
    goto L_2809565;
L_2809565:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
L_280958A:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2809599;
    goto L_280958E;
L_280958E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_280959E;
L_2809599:
    ecx = (uint32_t)((uint32_t)0x2857F04u);
L_280959E:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_28095D3;
    goto L_28095A4;
L_28095A4:
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + edx*8 + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(edx + eax*8 + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    goto L_28096A0;
L_28095D3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x28095DEu; SPILL(); f_2807F90(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280967C;
    goto L_28095E6;
L_28095E6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28095F1u; SPILL(); f_28082A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2857F14u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2809623;
    goto L_28095FA;
L_28095FA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
    goto L_2809626;
L_2809623:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2809626:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2809635;
    goto L_280962A;
L_280962A:
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_280963A;
L_2809635:
    ecx = (uint32_t)((uint32_t)0x2857F04u);
L_280963A:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2809665;
    goto L_2809641;
L_2809641:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2857F14u), (uint32_t)(eax));
    TS32((uint32_t)(0x2857F04u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F08u), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2857F10u), (uint32_t)((uint32_t)0x1u));
L_2809665:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2809674;
    goto L_2809669;
L_2809669:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_2809679;
L_2809674:
    eax = (uint32_t)((uint32_t)0x2857F04u);
L_2809679:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_280967C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    TS32((uint32_t)(edx + ecx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x28096A0u; SPILL(); f_28080F0(c); RELOAD();
L_28096A0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (!f.zf) goto L_2809286;
    goto L_28096AC;
L_28096AC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_28096AE:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


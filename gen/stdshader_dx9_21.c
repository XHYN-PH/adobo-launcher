#include "funcs_stdshader_dx9.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1E5A95C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5A95C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5A96Cu; SPILL(); f_1E5A607(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E5A9C2;
    goto L_1E5A972;
L_1E5A972:
    eax = (uint32_t)(TL32((uint32_t)(0x1EAAAC0u)));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1E5A985;
    goto L_1E5A97C;
L_1E5A97C:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x84u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1E5A990;
    goto L_1E5A985;
L_1E5A985:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1E5A9A6;
    goto L_1E5A98A;
L_1E5A98A:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x44u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1E5A9A6;
    goto L_1E5A990;
L_1E5A990:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5A997u; SPILL(); f_1E5A607(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1E5A9A0u; SPILL(); f_1E5A607(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1E5A9C2;
    goto L_1E5A9A6;
L_1E5A9A6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5A9ACu; SPILL(); f_1E5A607(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1E6802Cu)); esp -= 4; M32(esp) = 0x1E5A9B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1E5A9C2;
    goto L_1E5A9B8;
L_1E5A9B8:
    { uint32_t t_ = TL32((uint32_t)(0x1E68054u)); esp -= 4; M32(esp) = 0x1E5A9BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    goto L_1E5A9C4;
L_1E5A9C2:
    edi = (uint32_t)(logic32(0, &f));
L_1E5A9C4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5A9CAu; SPILL(); f_1E5A581(c); RELOAD();
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x1EAAAC0u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS8((uint32_t)(eax + esi + 0x4u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1E5A9F2;
    goto L_1E5A9E6;
L_1E5A9E6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5A9ECu; SPILL(); f_1E50EF3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1E5A9F4;
L_1E5A9F2:
    eax = (uint32_t)(logic32(0, &f));
L_1E5A9F4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5A9F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5A9F8:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E8A3B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5AA04u; SPILL(); f_1E4FCB0(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1E5AA27;
    goto L_1E5AA0C;
L_1E5AA0C:
    esp -= 4; M32(esp) = 0x1E5AA11u; SPILL(); f_1E50EE0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1E5AA19u; SPILL(); f_1E50ECD(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1E5AA1F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1E5AAAB;
L_1E5AA27:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1E5AA33;
    goto L_1E5AA2B;
L_1E5AA2B:
    (void)sub32(ebx, TL32((uint32_t)(0x1EAAAA4u)), &f);
    if (f.cf) goto L_1E5AA4D;
    goto L_1E5AA33;
L_1E5AA33:
    esp -= 4; M32(esp) = 0x1E5AA38u; SPILL(); f_1E50EE0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1E5AA40u; SPILL(); f_1E50ECD(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1E5AA4Bu; SPILL(); f_1E4D885(c); RELOAD();
    goto L_1E5AA1F;
L_1E5AA4D:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x1EAAAC0u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_1E5AA33;
    goto L_1E5AA6D;
L_1E5AA6D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5AA73u; SPILL(); f_1E5A670(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1E5AA8D;
    goto L_1E5AA81;
L_1E5AA81:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5AA87u; SPILL(); f_1E5A95C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_1E5AA9C;
L_1E5AA8D:
    esp -= 4; M32(esp) = 0x1E5AA92u; SPILL(); f_1E50ECD(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_1E5AA9C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1E5AAA8u; SPILL(); f_1E5AAB4(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1E5AAAB:
    esp -= 4; M32(esp) = 0x1E5AAB0u; SPILL(); f_1E4FCF5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AAB1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AAB1:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5AABAu; SPILL(); f_1E5A70F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5AAB4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AAB4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5AABAu; SPILL(); f_1E5A70F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5AABC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AABC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_1E5AAEA;
    goto L_1E5AACC;
L_1E5AACC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1E5AAEA;
    goto L_1E5AAD0;
L_1E5AAD0:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5AAD8u; SPILL(); f_1E20BD0(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0xFFFFFBF7u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_1E5AAEA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5AAED(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AAED:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E86E10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1E68004u)); esp -= 4; M32(esp) = 0x1E5AB06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1E8FB0Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_1E5AB0C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AB0C:
    eax = (uint32_t)(TL32((uint32_t)(0x1E8FB0Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E5AB22;
    goto L_1E5AB16;
L_1E5AB16:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1E5AB22;
    goto L_1E5AB1B;
L_1E5AB1B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1E6802Cu)); esp -= 4; M32(esp) = 0x1E5AB22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E5AB22:
    esp += 4; SPILL(); return;
}

void f_1E5AB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AB30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (f.zf) goto L_1E5AB8A;
    goto L_1E5AB3D;
L_1E5AB3D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x41u) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5Au);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x20u) << 8);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1E5AB4C:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi))) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    if (f.zf) goto L_1E5AB7B;
    goto L_1E5AB54;
L_1E5AB54:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1E5AB7B;
    goto L_1E5AB58;
L_1E5AB58:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_1E5AB68;
    goto L_1E5AB62;
L_1E5AB62:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_1E5AB68;
    goto L_1E5AB66;
L_1E5AB66:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
L_1E5AB68:
    (void)sub8(((uint8_t)eax), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_1E5AB72;
    goto L_1E5AB6C;
L_1E5AB6C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_1E5AB72;
    goto L_1E5AB70;
L_1E5AB70:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f));
L_1E5AB72:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_1E5AB81;
    goto L_1E5AB76;
L_1E5AB76:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1E5AB4C;
    goto L_1E5AB7B;
L_1E5AB7B:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1E5AB8A;
    goto L_1E5AB81;
L_1E5AB81:
    ecx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    if (f.cf) goto L_1E5AB8A;
    goto L_1E5AB88;
L_1E5AB88:
    ecx = (uint32_t)(neg32(ecx, &f));
L_1E5AB8A:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1E5AB92(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AB92:
    { SPILL(); rt_call(c, M32(0x1E680DCu)); return; }
}

void f_1E5ABA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5ABA0:
    esp -= 4; M32(esp) = 0x1E5ABA5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E69A9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5ABB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5ABC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5ABC0:
    esp -= 4; M32(esp) = 0x1E5ABC5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E69AB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5ABD3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5ABE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5ABE0:
    esp -= 4; M32(esp) = 0x1E5ABE5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E69AC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5ABF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5AC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AC00:
    { uint32_t v_ = 0x1E669C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5AC0Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5AC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AC10:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B48u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FBA4u);
    esp -= 4; M32(esp) = 0x1E5AC2Du; SPILL(); f_1E01350(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AC30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AC30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FB74u);
    esp -= 4; M32(esp) = 0x1E5AC4Du; SPILL(); f_1E01350(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AC50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AC50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FBD8u);
    esp -= 4; M32(esp) = 0x1E5AC6Du; SPILL(); f_1E01350(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AC70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AC70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B6Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FBBCu);
    esp -= 4; M32(esp) = 0x1E5AC8Du; SPILL(); f_1E01350(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AC90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B84u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B78u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FB8Cu);
    esp -= 4; M32(esp) = 0x1E5ACADu; SPILL(); f_1E01350(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5ACB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5ACB0:
    ecx = (uint32_t)((uint32_t)0x1E8FBD4u);
    esp -= 4; M32(esp) = 0x1E5ACBAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E8FBD4u), (uint32_t)((uint32_t)0x1E69ADCu));
    esp += 4; SPILL(); return;
}

void f_1E5ACD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5ACD0:
    esp -= 4; M32(esp) = 0x1E5ACD5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E69C14u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5ACE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5ACF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5ACF0:
    esp -= 4; M32(esp) = 0x1E5ACF5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E69C28u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5AD03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5AD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AD10:
    esp -= 4; M32(esp) = 0x1E5AD15u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E69C3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5AD23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5AD30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AD30:
    { uint32_t v_ = 0x1E669D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5AD3Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5AD40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AD40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B48u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FC50u);
    esp -= 4; M32(esp) = 0x1E5AD5Du; SPILL(); f_1E01740(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AD60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AD60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FCA0u);
    esp -= 4; M32(esp) = 0x1E5AD7Du; SPILL(); f_1E01740(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AD80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AD80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FC80u);
    esp -= 4; M32(esp) = 0x1E5AD9Du; SPILL(); f_1E01740(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5ADA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5ADA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B6Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FCD0u);
    esp -= 4; M32(esp) = 0x1E5ADBDu; SPILL(); f_1E01740(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5ADC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5ADC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69C90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FC68u);
    esp -= 4; M32(esp) = 0x1E5ADDDu; SPILL(); f_1E01740(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5ADE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5ADE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B84u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B78u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FCE8u);
    esp -= 4; M32(esp) = 0x1E5ADFDu; SPILL(); f_1E01740(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AE00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AE00:
    ecx = (uint32_t)((uint32_t)0x1E8FCB8u);
    esp -= 4; M32(esp) = 0x1E5AE0Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E8FCB8u), (uint32_t)((uint32_t)0x1E69C54u));
    esp += 4; SPILL(); return;
}

void f_1E5AE20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AE20:
    { uint32_t v_ = 0x1E669E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5AE2Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5AE30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AE30:
    ecx = (uint32_t)((uint32_t)0x1E8FD8Cu);
    esp -= 4; M32(esp) = 0x1E5AE3Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E8FD8Cu), (uint32_t)((uint32_t)0x1E69CC4u));
    esp += 4; SPILL(); return;
}

void f_1E5AE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AE50:
    { uint32_t v_ = 0x1E669F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5AE5Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5AE60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AE60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D40u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FDD4u);
    esp -= 4; M32(esp) = 0x1E5AE7Du; SPILL(); f_1E01BA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AE80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FE94u);
    esp -= 4; M32(esp) = 0x1E5AE9Du; SPILL(); f_1E01BA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AEA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AEA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FDA4u);
    esp -= 4; M32(esp) = 0x1E5AEBDu; SPILL(); f_1E01BA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AEC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FE04u);
    esp -= 4; M32(esp) = 0x1E5AEDDu; SPILL(); f_1E01BA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AEE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FDECu);
    esp -= 4; M32(esp) = 0x1E5AEFDu; SPILL(); f_1E01BA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AF00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AF00:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E38u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FE1Cu);
    esp -= 4; M32(esp) = 0x1E5AF1Du; SPILL(); f_1E01BA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AF20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AF20:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FE64u);
    esp -= 4; M32(esp) = 0x1E5AF3Du; SPILL(); f_1E01BA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AF40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AF40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E80u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FE34u);
    esp -= 4; M32(esp) = 0x1E5AF5Du; SPILL(); f_1E01BA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AF60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AF60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FEACu);
    esp -= 4; M32(esp) = 0x1E5AF7Du; SPILL(); f_1E01BA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AF80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AF80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E98u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FE7Cu);
    esp -= 4; M32(esp) = 0x1E5AF9Du; SPILL(); f_1E01BA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AFA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AFA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EA4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FDBCu);
    esp -= 4; M32(esp) = 0x1E5AFBDu; SPILL(); f_1E01BA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5AFC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AFC0:
    ecx = (uint32_t)((uint32_t)0x1E8FE4Cu);
    esp -= 4; M32(esp) = 0x1E5AFCAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E8FE4Cu), (uint32_t)((uint32_t)0x1E69D04u));
    esp += 4; SPILL(); return;
}

void f_1E5AFE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5AFE0:
    esp -= 4; M32(esp) = 0x1E5AFE5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E69F6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5AFF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B000:
    esp -= 4; M32(esp) = 0x1E5B005u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E69F80u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B013u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B020:
    esp -= 4; M32(esp) = 0x1E5B025u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E69F94u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B033u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B040:
    esp -= 4; M32(esp) = 0x1E5B045u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6A1ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B053u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B060:
    esp -= 4; M32(esp) = 0x1E5B065u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6A26Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B073u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B080:
    esp -= 4; M32(esp) = 0x1E5B085u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6A340u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B093u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B0A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B0A0:
    esp -= 4; M32(esp) = 0x1E5B0A5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6A3C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B0B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B0C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B0C0:
    esp -= 4; M32(esp) = 0x1E5B0C5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6A3ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B0D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B0E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B0E0:
    esp -= 4; M32(esp) = 0x1E5B0E5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6A4A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B0F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B100:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A67Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FF60u);
    esp -= 4; M32(esp) = 0x1E5B119u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66A00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5B123u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5B130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B130:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A6A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A68Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FF10u);
    esp -= 4; M32(esp) = 0x1E5B149u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66A10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5B153u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5B160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B160:
    esp -= 4; M32(esp) = 0x1E5B165u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6A70Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B173u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B180:
    esp -= 4; M32(esp) = 0x1E5B185u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6A738u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B193u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B1A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B1A0:
    esp -= 4; M32(esp) = 0x1E5B1A5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6A770u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B1B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B1C0:
    { uint32_t v_ = 0x1E66A20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5B1CAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5B1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B1D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E8FFF8u);
    esp -= 4; M32(esp) = 0x1E5B1EDu; SPILL(); f_1E04D20(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B1F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B1F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A818u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A80Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90030u);
    esp -= 4; M32(esp) = 0x1E5B20Du; SPILL(); f_1E04D20(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B210:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A834u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A828u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90048u);
    esp -= 4; M32(esp) = 0x1E5B22Du; SPILL(); f_1E04D20(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B230:
    ecx = (uint32_t)((uint32_t)0x1E90018u);
    esp -= 4; M32(esp) = 0x1E5B23Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E90018u), (uint32_t)((uint32_t)0x1E6A78Cu));
    esp += 4; SPILL(); return;
}

void f_1E5B250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B250:
    esp -= 4; M32(esp) = 0x1E5B255u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6A8B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B263u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B270:
    esp -= 4; M32(esp) = 0x1E5B275u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6A8E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B283u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B290:
    esp -= 4; M32(esp) = 0x1E5B295u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6A90Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B2A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B2B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B2B0:
    { uint32_t v_ = 0x1E66A30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5B2BAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5B2C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B2C0:
    ecx = (uint32_t)((uint32_t)0x1E900B8u);
    esp -= 4; M32(esp) = 0x1E5B2CAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E900B8u), (uint32_t)((uint32_t)0x1E6A924u));
    esp += 4; SPILL(); return;
}

void f_1E5B2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B2E0:
    esp -= 4; M32(esp) = 0x1E5B2E5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6A9D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B2F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B300:
    esp -= 4; M32(esp) = 0x1E5B305u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6A9ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B313u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B320:
    esp -= 4; M32(esp) = 0x1E5B325u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6AA00u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B333u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B340:
    { uint32_t v_ = 0x1E66A40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5B34Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5B350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B350:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AA7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AA70u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90120u);
    esp -= 4; M32(esp) = 0x1E5B36Du; SPILL(); f_1E05360(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B370:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AA9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AA8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90140u);
    esp -= 4; M32(esp) = 0x1E5B38Du; SPILL(); f_1E05360(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B390:
    ecx = (uint32_t)((uint32_t)0x1E9013Cu);
    esp -= 4; M32(esp) = 0x1E5B39Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E9013Cu), (uint32_t)((uint32_t)0x1E6AA1Cu));
    esp += 4; SPILL(); return;
}

void f_1E5B3B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B3B0:
    esp -= 4; M32(esp) = 0x1E5B3B5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6AB3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B3C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B3D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B3D0:
    esp -= 4; M32(esp) = 0x1E5B3D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6AB68u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B3E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B3F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B3F0:
    esp -= 4; M32(esp) = 0x1E5B3F5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6ABA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B403u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B410:
    { uint32_t v_ = 0x1E66A50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5B41Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5B420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B420:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6ACB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6ACACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E901D8u);
    esp -= 4; M32(esp) = 0x1E5B43Du; SPILL(); f_1E05990(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B440:
    ecx = (uint32_t)((uint32_t)0x1E901C0u);
    esp -= 4; M32(esp) = 0x1E5B44Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E901C0u), (uint32_t)((uint32_t)0x1E6ABBCu));
    esp += 4; SPILL(); return;
}

void f_1E5B460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B460:
    esp -= 4; M32(esp) = 0x1E5B465u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6ACF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B473u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B480:
    esp -= 4; M32(esp) = 0x1E5B485u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6AD20u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B493u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B4A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B4A0:
    esp -= 4; M32(esp) = 0x1E5B4A5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6AD58u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B4B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B4C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B4C0:
    { uint32_t v_ = 0x1E66A60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5B4CAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5B4D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B4D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE2Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90240u);
    esp -= 4; M32(esp) = 0x1E5B4EDu; SPILL(); f_1E060C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B4F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AA9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE40u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E902A4u);
    esp -= 4; M32(esp) = 0x1E5B50Du; SPILL(); f_1E060C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B510:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6ACB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6ACACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E902BCu);
    esp -= 4; M32(esp) = 0x1E5B52Du; SPILL(); f_1E060C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B530:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE50u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90274u);
    esp -= 4; M32(esp) = 0x1E5B54Du; SPILL(); f_1E060C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B550:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE88u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90258u);
    esp -= 4; M32(esp) = 0x1E5B56Du; SPILL(); f_1E060C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B570:
    ecx = (uint32_t)((uint32_t)0x1E9028Cu);
    esp -= 4; M32(esp) = 0x1E5B57Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E9028Cu), (uint32_t)((uint32_t)0x1E6AD74u));
    esp += 4; SPILL(); return;
}

void f_1E5B590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B590:
    esp -= 4; M32(esp) = 0x1E5B595u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6AF50u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B5A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B5B0:
    esp -= 4; M32(esp) = 0x1E5B5B5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6AF64u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B5C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B5D0:
    esp -= 4; M32(esp) = 0x1E5B5D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6AF78u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B5E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B5F0:
    { uint32_t v_ = 0x1E66A70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5B5FAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5B600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B600:
    ecx = (uint32_t)((uint32_t)0x1E903A4u);
    esp -= 4; M32(esp) = 0x1E5B60Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E903A4u), (uint32_t)((uint32_t)0x1E6AF94u));
    esp += 4; SPILL(); return;
}

void f_1E5B620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B620:
    { uint32_t v_ = 0x1E66A80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5B62Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5B630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B630:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B058u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE88u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90370u);
    esp -= 4; M32(esp) = 0x1E5B64Du; SPILL(); f_1E06580(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B650:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B084u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B080u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B074u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90358u);
    esp -= 4; M32(esp) = 0x1E5B66Du; SPILL(); f_1E06580(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B670:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B0CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B0C0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9038Cu);
    esp -= 4; M32(esp) = 0x1E5B68Du; SPILL(); f_1E06580(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B690:
    ecx = (uint32_t)((uint32_t)0x1E903A8u);
    esp -= 4; M32(esp) = 0x1E5B69Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E903A8u), (uint32_t)((uint32_t)0x1E6AFD4u));
    esp += 4; SPILL(); return;
}

void f_1E5B6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B6B0:
    esp -= 4; M32(esp) = 0x1E5B6B5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6B160u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B6C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B6D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B6D0:
    esp -= 4; M32(esp) = 0x1E5B6D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6B180u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B6E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B6F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B6F0:
    esp -= 4; M32(esp) = 0x1E5B6F5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6B1A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5B703u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5B710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B710:
    { uint32_t v_ = 0x1E66A90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5B71Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5B720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B720:
    ecx = (uint32_t)((uint32_t)0x1E904B0u);
    esp -= 4; M32(esp) = 0x1E5B72Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E904B0u), (uint32_t)((uint32_t)0x1E6B1BCu));
    esp += 4; SPILL(); return;
}

void f_1E5B740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B740:
    { uint32_t v_ = 0x1E66AA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5B74Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5B750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B750:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B25Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B244u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B238u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E904C8u);
    esp -= 4; M32(esp) = 0x1E5B76Du; SPILL(); f_1E06AF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B770:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B27Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B278u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B26Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90464u);
    esp -= 4; M32(esp) = 0x1E5B78Du; SPILL(); f_1E06AF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B790:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B2B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B2ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B2A0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9047Cu);
    esp -= 4; M32(esp) = 0x1E5B7ADu; SPILL(); f_1E06AF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B7B0:
    ecx = (uint32_t)((uint32_t)0x1E90494u);
    esp -= 4; M32(esp) = 0x1E5B7BAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E90494u), (uint32_t)((uint32_t)0x1E6B1FCu));
    esp += 4; SPILL(); return;
}

void f_1E5B7D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B7D0:
    { uint32_t v_ = 0x1E66AB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5B7DAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5B7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B7E0:
    ecx = (uint32_t)((uint32_t)0x1E9056Cu);
    esp -= 4; M32(esp) = 0x1E5B7EAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E9056Cu), (uint32_t)((uint32_t)0x1E6B2F4u));
    esp += 4; SPILL(); return;
}

void f_1E5B800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B800:
    { uint32_t v_ = 0x1E66AC0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5B80Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5B810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B810:
    TS32((uint32_t)(0x1E904F0u), (uint32_t)((uint32_t)0x1E8B4C0u));
    esp += 4; SPILL(); return;
}

void f_1E5B820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B820:
    TS32((uint32_t)(0x1E904F4u), (uint32_t)((uint32_t)0x1E8B4D8u));
    esp += 4; SPILL(); return;
}

void f_1E5B830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B830:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90738u);
    esp -= 4; M32(esp) = 0x1E5B84Du; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B850:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B3A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B398u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9065Cu);
    esp -= 4; M32(esp) = 0x1E5B86Du; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B870:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90584u);
    esp -= 4; M32(esp) = 0x1E5B88Du; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B890:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9062Cu);
    esp -= 4; M32(esp) = 0x1E5B8ADu; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B8B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B8B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90614u);
    esp -= 4; M32(esp) = 0x1E5B8CDu; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B8D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B8D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B3B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EA4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9059Cu);
    esp -= 4; M32(esp) = 0x1E5B8EDu; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B8F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B3D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B3C0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E905CCu);
    esp -= 4; M32(esp) = 0x1E5B90Du; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B910:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B3F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90708u);
    esp -= 4; M32(esp) = 0x1E5B92Du; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B930:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B420u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B40Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E907ACu);
    esp -= 4; M32(esp) = 0x1E5B94Du; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B950:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B448u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B43Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90764u);
    esp -= 4; M32(esp) = 0x1E5B96Du; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B970:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B470u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B468u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E905FCu);
    esp -= 4; M32(esp) = 0x1E5B98Du; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B990:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B498u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B488u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90794u);
    esp -= 4; M32(esp) = 0x1E5B9ADu; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B9B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B4E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B4D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E906D4u);
    esp -= 4; M32(esp) = 0x1E5B9CDu; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B9D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B528u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B524u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B514u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90644u);
    esp -= 4; M32(esp) = 0x1E5B9EDu; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5B9F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5B9F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B524u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B554u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E906ECu);
    esp -= 4; M32(esp) = 0x1E5BA0Du; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BA10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BA10:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B59Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E905E4u);
    esp -= 4; M32(esp) = 0x1E5BA2Du; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BA30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BA30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B5F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B5ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B5D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90674u);
    esp -= 4; M32(esp) = 0x1E5BA4Du; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BA50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BA50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B630u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B620u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9077Cu);
    esp -= 4; M32(esp) = 0x1E5BA6Du; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BA70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B6A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B68Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90720u);
    esp -= 4; M32(esp) = 0x1E5BA8Du; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BA90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BA90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B6C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B6B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E905B4u);
    esp -= 4; M32(esp) = 0x1E5BAADu; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BAB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B6F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B6F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B6DCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E906A4u);
    esp -= 4; M32(esp) = 0x1E5BACDu; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BAD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BAD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B71Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B70Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E906BCu);
    esp -= 4; M32(esp) = 0x1E5BAEDu; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BAF0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B740u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B734u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9068Cu);
    esp -= 4; M32(esp) = 0x1E5BB0Du; SPILL(); f_1E07030(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BB10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BB10:
    ecx = (uint32_t)((uint32_t)0x1E90704u);
    esp -= 4; M32(esp) = 0x1E5BB1Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E90704u), (uint32_t)((uint32_t)0x1E6B344u));
    esp += 4; SPILL(); return;
}

void f_1E5BB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BB30:
    esp -= 4; M32(esp) = 0x1E5BB35u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6B868u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BB43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BB50:
    esp -= 4; M32(esp) = 0x1E5BB55u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6B888u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BB63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BB70:
    esp -= 4; M32(esp) = 0x1E5BB75u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6B8A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BB83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BB90:
    esp -= 4; M32(esp) = 0x1E5BB95u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6B8ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BBA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BBB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BBB0:
    esp -= 4; M32(esp) = 0x1E5BBB5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6B90Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BBC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BBD0:
    esp -= 4; M32(esp) = 0x1E5BBD5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6BA3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BBE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BBF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BBF0:
    esp -= 4; M32(esp) = 0x1E5BBF5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6BA80u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BC03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BC10:
    esp -= 4; M32(esp) = 0x1E5BC15u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6BAC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BC23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BC30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BC30:
    esp -= 4; M32(esp) = 0x1E5BC35u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6BB2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BC43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BC50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BC50:
    esp -= 4; M32(esp) = 0x1E5BC55u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6BB70u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BC63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BC70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BC70:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BC30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90810u);
    esp -= 4; M32(esp) = 0x1E5BC89u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66AD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5BC93u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5BCA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BCA0:
    esp -= 4; M32(esp) = 0x1E5BCA5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6BCC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BCB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BCC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BCC0:
    esp -= 4; M32(esp) = 0x1E5BCC5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6BCE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BCD3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BCE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BCE0:
    esp -= 4; M32(esp) = 0x1E5BCE5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6BD08u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BCF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BD00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BD00:
    { uint32_t v_ = 0x1E66AE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5BD0Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5BD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BD10:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BD98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BD88u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E908C8u);
    esp -= 4; M32(esp) = 0x1E5BD2Du; SPILL(); f_1E08A80(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BD30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BD30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BDC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BDB8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E908E0u);
    esp -= 4; M32(esp) = 0x1E5BD4Du; SPILL(); f_1E08A80(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BD50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BD50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BDE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BDDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9090Cu);
    esp -= 4; M32(esp) = 0x1E5BD6Du; SPILL(); f_1E08A80(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BD70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BD70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BE0Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BE00u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90954u);
    esp -= 4; M32(esp) = 0x1E5BD8Du; SPILL(); f_1E08A80(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BD90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BD90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BE30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BE24u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E908ACu);
    esp -= 4; M32(esp) = 0x1E5BDADu; SPILL(); f_1E08A80(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BDB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BDB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BE58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BE48u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90924u);
    esp -= 4; M32(esp) = 0x1E5BDCDu; SPILL(); f_1E08A80(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BDD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BE80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BE70u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9093Cu);
    esp -= 4; M32(esp) = 0x1E5BDEDu; SPILL(); f_1E08A80(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BDF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BDF0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BEB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BEA4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9096Cu);
    esp -= 4; M32(esp) = 0x1E5BE0Du; SPILL(); f_1E08A80(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BE10:
    ecx = (uint32_t)((uint32_t)0x1E908C4u);
    esp -= 4; M32(esp) = 0x1E5BE1Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E908C4u), (uint32_t)((uint32_t)0x1E6BD24u));
    esp += 4; SPILL(); return;
}

void f_1E5BE30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BE30:
    esp -= 4; M32(esp) = 0x1E5BE35u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6BF3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BE43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BE50:
    esp -= 4; M32(esp) = 0x1E5BE55u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6BF50u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BE63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BE70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BE70:
    { uint32_t v_ = 0x1E66AF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5BE7Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5BE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BE80:
    ecx = (uint32_t)((uint32_t)0x1E909D4u);
    esp -= 4; M32(esp) = 0x1E5BE8Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E909D4u), (uint32_t)((uint32_t)0x1E6BF6Cu));
    esp += 4; SPILL(); return;
}

void f_1E5BEA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BEA0:
    esp -= 4; M32(esp) = 0x1E5BEA5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6C044u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BEB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BEC0:
    esp -= 4; M32(esp) = 0x1E5BEC5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6C064u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BED3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BEE0:
    esp -= 4; M32(esp) = 0x1E5BEE5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6C078u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BEF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BF00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BF00:
    { uint32_t v_ = 0x1E66B00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5BF0Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5BF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BF10:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C0F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90A3Cu);
    esp -= 4; M32(esp) = 0x1E5BF2Du; SPILL(); f_1E08FB0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5BF30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BF30:
    ecx = (uint32_t)((uint32_t)0x1E90A58u);
    esp -= 4; M32(esp) = 0x1E5BF3Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E90A58u), (uint32_t)((uint32_t)0x1E6C094u));
    esp += 4; SPILL(); return;
}

void f_1E5BF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BF50:
    esp -= 4; M32(esp) = 0x1E5BF55u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6C1B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BF63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BF70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BF70:
    esp -= 4; M32(esp) = 0x1E5BF75u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6C1E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BF83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BF90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BF90:
    esp -= 4; M32(esp) = 0x1E5BF95u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6C20Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5BFA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5BFB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BFB0:
    { uint32_t v_ = 0x1E66B10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5BFBAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5BFC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BFC0:
    ecx = (uint32_t)((uint32_t)0x1E90B1Cu);
    esp -= 4; M32(esp) = 0x1E5BFCAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E90B1Cu), (uint32_t)((uint32_t)0x1E6C224u));
    esp += 4; SPILL(); return;
}

void f_1E5BFE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5BFE0:
    { uint32_t v_ = 0x1E66B20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5BFEAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5C000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C000:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C328u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90B00u);
    esp -= 4; M32(esp) = 0x1E5C01Du; SPILL(); f_1E09570(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C020:
    ecx = (uint32_t)((uint32_t)0x1E90B20u);
    esp -= 4; M32(esp) = 0x1E5C02Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E90B20u), (uint32_t)((uint32_t)0x1E6C264u));
    esp += 4; SPILL(); return;
}

void f_1E5C040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C040:
    esp -= 4; M32(esp) = 0x1E5C045u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6C444u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C053u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C060:
    esp -= 4; M32(esp) = 0x1E5C065u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6C470u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C073u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C080:
    esp -= 4; M32(esp) = 0x1E5C085u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6C49Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C093u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C0A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C0A0:
    esp -= 4; M32(esp) = 0x1E5C0A5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6C510u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C0B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C0C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C0C0:
    esp -= 4; M32(esp) = 0x1E5C0C5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6C53Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C0D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C0E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C0E0:
    { uint32_t v_ = 0x1E66B30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5C0EAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5C0F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C0F0:
    ecx = (uint32_t)((uint32_t)0x1E90C08u);
    esp -= 4; M32(esp) = 0x1E5C0FAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E90C08u), (uint32_t)((uint32_t)0x1E6C554u));
    esp += 4; SPILL(); return;
}

void f_1E5C110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C110:
    { uint32_t v_ = 0x1E66B40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5C11Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5C120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C120:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C618u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C614u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C604u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90BD8u);
    esp -= 4; M32(esp) = 0x1E5C13Du; SPILL(); f_1E09F00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C140:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C640u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C634u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90BF0u);
    esp -= 4; M32(esp) = 0x1E5C15Du; SPILL(); f_1E09F00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C160:
    ecx = (uint32_t)((uint32_t)0x1E90C0Cu);
    esp -= 4; M32(esp) = 0x1E5C16Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E90C0Cu), (uint32_t)((uint32_t)0x1E6C5ACu));
    esp += 4; SPILL(); return;
}

void f_1E5C180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C180:
    esp -= 4; M32(esp) = 0x1E5C185u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6C6C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C193u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C1A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C1A0:
    esp -= 4; M32(esp) = 0x1E5C1A5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6C6E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C1B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C1C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C9B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C99Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90D90u);
    esp -= 4; M32(esp) = 0x1E5C1D6u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66B50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5C1E0u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5C1F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C1F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C9B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90E08u);
    esp -= 4; M32(esp) = 0x1E5C206u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66B60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5C210u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5C220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C220:
    { uint32_t v_ = 0x1E66B70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5C22Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5C230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C230:
    ecx = (uint32_t)((uint32_t)0x1E90D40u);
    esp -= 4; M32(esp) = 0x1E5C23Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E90D40u), (uint32_t)((uint32_t)0x1E6C8BCu));
    esp += 4; SPILL(); return;
}

void f_1E5C250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C250:
    { uint32_t v_ = 0x1E66B80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5C25Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5C260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C260:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C9D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C938u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C9C8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90DF0u);
    esp -= 4; M32(esp) = 0x1E5C27Du; SPILL(); f_1E0A9F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C280:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C9F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C9ECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90E68u);
    esp -= 4; M32(esp) = 0x1E5C29Du; SPILL(); f_1E0A9F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C2A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C2A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CA18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CA0Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90CF4u);
    esp -= 4; M32(esp) = 0x1E5C2BDu; SPILL(); f_1E0A9F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C2C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C2C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CA38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CA28u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90D28u);
    esp -= 4; M32(esp) = 0x1E5C2DDu; SPILL(); f_1E0A9F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C2E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CA60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CA50u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90DD8u);
    esp -= 4; M32(esp) = 0x1E5C2FDu; SPILL(); f_1E0A9F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C300:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CA88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CA78u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90E50u);
    esp -= 4; M32(esp) = 0x1E5C31Du; SPILL(); f_1E0A9F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C320:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CAB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CAA0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90CDCu);
    esp -= 4; M32(esp) = 0x1E5C33Du; SPILL(); f_1E0A9F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C340:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CAD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CAC8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90D0Cu);
    esp -= 4; M32(esp) = 0x1E5C35Du; SPILL(); f_1E0A9F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C360:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CAF0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90D74u);
    esp -= 4; M32(esp) = 0x1E5C37Du; SPILL(); f_1E0A9F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C380:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CB20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CB14u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90CC4u);
    esp -= 4; M32(esp) = 0x1E5C39Du; SPILL(); f_1E0A9F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C3A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C3A0:
    ecx = (uint32_t)((uint32_t)0x1E90D44u);
    esp -= 4; M32(esp) = 0x1E5C3AAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E90D44u), (uint32_t)((uint32_t)0x1E6C8FCu));
    esp += 4; SPILL(); return;
}

void f_1E5C3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C3C0:
    esp -= 4; M32(esp) = 0x1E5C3C5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6CC18u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C3D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C3E0:
    esp -= 4; M32(esp) = 0x1E5C3E5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6CC38u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C3F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C400:
    esp -= 4; M32(esp) = 0x1E5C405u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6CC88u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C413u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C420:
    esp -= 4; M32(esp) = 0x1E5C425u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6CCA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C433u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C440:
    esp -= 4; M32(esp) = 0x1E5C445u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6CD04u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C453u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C460:
    { uint32_t v_ = 0x1E66B90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5C46Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5C470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C470:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CDF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CDE0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90F1Cu);
    esp -= 4; M32(esp) = 0x1E5C48Du; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C490:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CE20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CE0Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90F98u);
    esp -= 4; M32(esp) = 0x1E5C4ADu; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C4B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C4B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CE34u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90FB0u);
    esp -= 4; M32(esp) = 0x1E5C4CDu; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C4D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C4D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CE50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CE40u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91088u);
    esp -= 4; M32(esp) = 0x1E5C4EDu; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C4F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CE70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CE58u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90F64u);
    esp -= 4; M32(esp) = 0x1E5C50Du; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C510:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CE84u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CE74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90FF4u);
    esp -= 4; M32(esp) = 0x1E5C52Du; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C530:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B278u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CE88u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90FDCu);
    esp -= 4; M32(esp) = 0x1E5C54Du; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C550:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CEA0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91058u);
    esp -= 4; M32(esp) = 0x1E5C56Du; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C570:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CEB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90F04u);
    esp -= 4; M32(esp) = 0x1E5C58Du; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C590:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C9B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CED4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90F4Cu);
    esp -= 4; M32(esp) = 0x1E5C5ADu; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C5B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B278u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CEE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91024u);
    esp -= 4; M32(esp) = 0x1E5C5CDu; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C5D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B278u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CF00u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90EECu);
    esp -= 4; M32(esp) = 0x1E5C5EDu; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C5F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B278u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CF1Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90F34u);
    esp -= 4; M32(esp) = 0x1E5C60Du; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C610:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CF4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CF38u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91070u);
    esp -= 4; M32(esp) = 0x1E5C62Du; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C630:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CF50u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91040u);
    esp -= 4; M32(esp) = 0x1E5C64Du; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C650:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CF84u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CF6Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90F7Cu);
    esp -= 4; M32(esp) = 0x1E5C66Du; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C670:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CF88u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E90ED4u);
    esp -= 4; M32(esp) = 0x1E5C68Du; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C690:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CFA4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9100Cu);
    esp -= 4; M32(esp) = 0x1E5C6ADu; SPILL(); f_1E0B440(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C6B0:
    ecx = (uint32_t)((uint32_t)0x1E90F94u);
    esp -= 4; M32(esp) = 0x1E5C6BAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E90F94u), (uint32_t)((uint32_t)0x1E6CD1Cu));
    esp += 4; SPILL(); return;
}

void f_1E5C6D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C6D0:
    esp -= 4; M32(esp) = 0x1E5C6D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6D004u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C6E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C6F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C6F0:
    esp -= 4; M32(esp) = 0x1E5C6F5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6D018u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C703u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C710:
    { uint32_t v_ = 0x1E66BA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5C71Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5C720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C720:
    ecx = (uint32_t)((uint32_t)0x1E910F4u);
    esp -= 4; M32(esp) = 0x1E5C72Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E910F4u), (uint32_t)((uint32_t)0x1E6D034u));
    esp += 4; SPILL(); return;
}

void f_1E5C740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C740:
    esp -= 4; M32(esp) = 0x1E5C745u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6D154u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C753u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C760:
    esp -= 4; M32(esp) = 0x1E5C765u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6D18Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C773u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C780:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B2ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D244u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E911B0u);
    esp -= 4; M32(esp) = 0x1E5C796u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66BB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5C7A0u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5C7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C7B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D264u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D254u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91258u);
    esp -= 4; M32(esp) = 0x1E5C7C6u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66BC0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5C7D0u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5C7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C7E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D27Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D26Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91210u);
    esp -= 4; M32(esp) = 0x1E5C7F6u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66BD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5C800u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5C810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C810:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D298u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D284u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E912B8u);
    esp -= 4; M32(esp) = 0x1E5C826u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66BE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5C830u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5C840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C840:
    { uint32_t v_ = 0x1E66BF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5C84Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5C850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C850:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D29Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E911F8u);
    esp -= 4; M32(esp) = 0x1E5C86Du; SPILL(); f_1E0BD60(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C870:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D2B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D2A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91178u);
    esp -= 4; M32(esp) = 0x1E5C88Du; SPILL(); f_1E0BD60(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C890:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D2B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E912A0u);
    esp -= 4; M32(esp) = 0x1E5C8ADu; SPILL(); f_1E0BD60(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C8B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C8B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D2CCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91160u);
    esp -= 4; M32(esp) = 0x1E5C8CDu; SPILL(); f_1E0BD60(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5C8D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C8D0:
    ecx = (uint32_t)((uint32_t)0x1E91194u);
    esp -= 4; M32(esp) = 0x1E5C8DAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E91194u), (uint32_t)((uint32_t)0x1E6D1A4u));
    esp += 4; SPILL(); return;
}

void f_1E5C8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C8F0:
    esp -= 4; M32(esp) = 0x1E5C8F5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6D3D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C903u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C910:
    esp -= 4; M32(esp) = 0x1E5C915u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6D3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C923u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C930:
    esp -= 4; M32(esp) = 0x1E5C935u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6D3FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C943u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C950:
    esp -= 4; M32(esp) = 0x1E5C955u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6D434u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C963u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C970:
    esp -= 4; M32(esp) = 0x1E5C975u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6D448u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C983u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C990:
    esp -= 4; M32(esp) = 0x1E5C995u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6D60Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C9A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C9B0:
    esp -= 4; M32(esp) = 0x1E5C9B5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6D644u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C9C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C9D0:
    esp -= 4; M32(esp) = 0x1E5C9D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6D700u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5C9E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5C9F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5C9F0:
    { uint32_t v_ = 0x1000080u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D8FCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91668u);
    esp -= 4; M32(esp) = 0x1E5CA09u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66C00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5CA13u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5CA20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CA20:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D918u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91500u);
    esp -= 4; M32(esp) = 0x1E5CA36u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66C10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5CA40u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5CA50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CA50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D968u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D93Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E917F0u);
    esp -= 4; M32(esp) = 0x1E5CA66u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66C20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5CA70u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5CA80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CA80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D968u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D970u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E914B8u);
    esp -= 4; M32(esp) = 0x1E5CA96u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66C30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5CAA0u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5CAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CAB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D968u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D99Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91940u);
    esp -= 4; M32(esp) = 0x1E5CAC6u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66C40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5CAD0u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5CAE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CAE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D9C8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E913B0u);
    esp -= 4; M32(esp) = 0x1E5CAF6u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66C50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5CB00u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5CB10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CB10:
    { uint32_t v_ = 0x1E66C60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5CB1Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5CB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CB20:
    ecx = (uint32_t)((uint32_t)0x1E91774u);
    esp -= 4; M32(esp) = 0x1E5CB2Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E91774u), (uint32_t)((uint32_t)0x1E6D71Cu));
    esp += 4; SPILL(); return;
}

void f_1E5CB40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CB40:
    { uint32_t v_ = 0x1E66C70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5CB4Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5CB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CB50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D9F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AA7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AA70u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91560u);
    esp -= 4; M32(esp) = 0x1E5CB6Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CB70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DA20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DA14u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9175Cu);
    esp -= 4; M32(esp) = 0x1E5CB8Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CB90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DA5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DA50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DA40u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91608u);
    esp -= 4; M32(esp) = 0x1E5CBADu; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CBB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CBB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DA5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DA50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DA94u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91868u);
    esp -= 4; M32(esp) = 0x1E5CBCDu; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CBD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DA5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DA50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DAA4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9172Cu);
    esp -= 4; M32(esp) = 0x1E5CBEDu; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CBF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CBF0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DAC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DAB4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91794u);
    esp -= 4; M32(esp) = 0x1E5CC0Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CC10:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DAD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE2Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91458u);
    esp -= 4; M32(esp) = 0x1E5CC2Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CC30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CC30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DAF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DAE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9177Cu);
    esp -= 4; M32(esp) = 0x1E5CC4Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CC50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CC50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DB18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DB08u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91590u);
    esp -= 4; M32(esp) = 0x1E5CC6Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CC70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CC70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6D79Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DB28u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91880u);
    esp -= 4; M32(esp) = 0x1E5CC8Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CC90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DB44u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91578u);
    esp -= 4; M32(esp) = 0x1E5CCADu; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CCB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CCB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DB64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DB58u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E916E0u);
    esp -= 4; M32(esp) = 0x1E5CCCDu; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CCD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CCD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DB80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DB70u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91744u);
    esp -= 4; M32(esp) = 0x1E5CCEDu; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CCF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CCF0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DB9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DB90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E914A0u);
    esp -= 4; M32(esp) = 0x1E5CD0Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CD10:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DBB8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DBA8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91928u);
    esp -= 4; M32(esp) = 0x1E5CD2Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CD30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CD30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DBDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DBC8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E917D4u);
    esp -= 4; M32(esp) = 0x1E5CD4Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CD50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CD50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DBDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DC00u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E913F8u);
    esp -= 4; M32(esp) = 0x1E5CD6Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CD70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CD70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DC2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DC18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91850u);
    esp -= 4; M32(esp) = 0x1E5CD8Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CD90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CD90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DC60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DC44u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91488u);
    esp -= 4; M32(esp) = 0x1E5CDADu; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CDB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CDB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DBDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DC7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E918F8u);
    esp -= 4; M32(esp) = 0x1E5CDCDu; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CDD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DC2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DC98u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E918E0u);
    esp -= 4; M32(esp) = 0x1E5CDEDu; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CDF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CDF0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DC60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DCB4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91548u);
    esp -= 4; M32(esp) = 0x1E5CE0Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CE10:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DCE4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DCCCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E915A8u);
    esp -= 4; M32(esp) = 0x1E5CE2Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CE30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CE30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DD14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DCFCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91410u);
    esp -= 4; M32(esp) = 0x1E5CE4Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CE50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DD44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DD30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91898u);
    esp -= 4; M32(esp) = 0x1E5CE6Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CE70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CE70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DA50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DD54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E915C0u);
    esp -= 4; M32(esp) = 0x1E5CE8Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CE90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DD8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DA50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DD7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E915F0u);
    esp -= 4; M32(esp) = 0x1E5CEADu; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CEB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DDC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DDB8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DDA4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91910u);
    esp -= 4; M32(esp) = 0x1E5CECDu; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CED0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DDE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DDD8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91470u);
    esp -= 4; M32(esp) = 0x1E5CEEDu; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CEF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CEF0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DE0Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DA50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DE00u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E918B0u);
    esp -= 4; M32(esp) = 0x1E5CF0Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CF10:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DE24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DE1Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91428u);
    esp -= 4; M32(esp) = 0x1E5CF2Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CF30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CF30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DE5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DE50u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E916C8u);
    esp -= 4; M32(esp) = 0x1E5CF4Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CF50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DE9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DE88u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91988u);
    esp -= 4; M32(esp) = 0x1E5CF6Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CF70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CF70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DEE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DED0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91440u);
    esp -= 4; M32(esp) = 0x1E5CF8Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CF90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CF90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DF00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DEF4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91638u);
    esp -= 4; M32(esp) = 0x1E5CFADu; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CFB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CFB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DF24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DF0Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E915D8u);
    esp -= 4; M32(esp) = 0x1E5CFCDu; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5CFD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5CFD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DF44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BD88u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E916B0u);
    esp -= 4; M32(esp) = 0x1E5CFEDu; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D000:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DF54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BDB8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91650u);
    esp -= 4; M32(esp) = 0x1E5D01Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D020:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DF5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BDDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E916FCu);
    esp -= 4; M32(esp) = 0x1E5D03Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D040:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DF64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BE00u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E918C8u);
    esp -= 4; M32(esp) = 0x1E5D05Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D060:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DF6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BE24u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91714u);
    esp -= 4; M32(esp) = 0x1E5D07Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D080:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DF74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BE48u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91838u);
    esp -= 4; M32(esp) = 0x1E5D09Du; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D0A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D0A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DF8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DF80u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91620u);
    esp -= 4; M32(esp) = 0x1E5D0BDu; SPILL(); f_1E0DB50(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D0C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D0C0:
    ecx = (uint32_t)((uint32_t)0x1E91778u);
    esp -= 4; M32(esp) = 0x1E5D0CAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E91778u), (uint32_t)((uint32_t)0x1E6D75Cu));
    esp += 4; SPILL(); return;
}

void f_1E5D0E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D0E0:
    { uint32_t v_ = 0x1E66C80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5D0EAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5D0F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D0F0:
    ecx = (uint32_t)((uint32_t)0x1E91A2Cu);
    esp -= 4; M32(esp) = 0x1E5D0FAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E91A2Cu), (uint32_t)((uint32_t)0x1E6DFCCu));
    esp += 4; SPILL(); return;
}

void f_1E5D110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D110:
    { uint32_t v_ = 0x1E66C90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5D11Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5D120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D120:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E050u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E048u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91BF8u);
    esp -= 4; M32(esp) = 0x1E5D13Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D140:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E06Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E060u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91B1Cu);
    esp -= 4; M32(esp) = 0x1E5D15Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D160:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E098u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E088u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91B04u);
    esp -= 4; M32(esp) = 0x1E5D17Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D180:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E0BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E0A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91CB4u);
    esp -= 4; M32(esp) = 0x1E5D19Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D1A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D1A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E0F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E0D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E0D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91BC4u);
    esp -= 4; M32(esp) = 0x1E5D1BDu; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D1C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E108u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E0FCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91C54u);
    esp -= 4; M32(esp) = 0x1E5D1DDu; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D1E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D1E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E130u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E124u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E11Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91C3Cu);
    esp -= 4; M32(esp) = 0x1E5D1FDu; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D200:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E168u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E15Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E154u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91BDCu);
    esp -= 4; M32(esp) = 0x1E5D21Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D220:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E198u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E18Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91A74u);
    esp -= 4; M32(esp) = 0x1E5D23Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D240:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E1D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E1C4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91B4Cu);
    esp -= 4; M32(esp) = 0x1E5D25Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D260:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E220u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E20Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91BACu);
    esp -= 4; M32(esp) = 0x1E5D27Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D280:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E240u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91B64u);
    esp -= 4; M32(esp) = 0x1E5D29Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D2A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D2A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E274u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E260u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91C24u);
    esp -= 4; M32(esp) = 0x1E5D2BDu; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D2C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D2C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E29Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E288u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91AA4u);
    esp -= 4; M32(esp) = 0x1E5D2DDu; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D2E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E2C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E2ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91A8Cu);
    esp -= 4; M32(esp) = 0x1E5D2FDu; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D300:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E2ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E2D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91AECu);
    esp -= 4; M32(esp) = 0x1E5D31Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D320:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E320u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E310u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91A44u);
    esp -= 4; M32(esp) = 0x1E5D33Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D340:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B4E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B4D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91B94u);
    esp -= 4; M32(esp) = 0x1E5D35Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D360:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E354u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E340u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91ABCu);
    esp -= 4; M32(esp) = 0x1E5D37Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D380:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B488u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91C9Cu);
    esp -= 4; M32(esp) = 0x1E5D39Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D3A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D3A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E38Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E37Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91B7Cu);
    esp -= 4; M32(esp) = 0x1E5D3BDu; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D3C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91C84u);
    esp -= 4; M32(esp) = 0x1E5D3DDu; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D3E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E3B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E3A0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91CCCu);
    esp -= 4; M32(esp) = 0x1E5D3FDu; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D400:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E400u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E3F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E3D4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91A5Cu);
    esp -= 4; M32(esp) = 0x1E5D41Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D420:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E42Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E414u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91C6Cu);
    esp -= 4; M32(esp) = 0x1E5D43Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D440:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E45Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E444u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91CE4u);
    esp -= 4; M32(esp) = 0x1E5D45Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D460:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E488u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E474u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91AD4u);
    esp -= 4; M32(esp) = 0x1E5D47Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D480:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E4BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E4A0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91B34u);
    esp -= 4; M32(esp) = 0x1E5D49Du; SPILL(); f_1E0E3F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D4A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D4A0:
    ecx = (uint32_t)((uint32_t)0x1E91BF4u);
    esp -= 4; M32(esp) = 0x1E5D4AAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E91BF4u), (uint32_t)((uint32_t)0x1E6E00Cu));
    esp += 4; SPILL(); return;
}

void f_1E5D4C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D4C0:
    esp -= 4; M32(esp) = 0x1E5D4C5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6E67Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D4D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D4E0:
    esp -= 4; M32(esp) = 0x1E5D4E5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6E6CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D4F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D500:
    esp -= 4; M32(esp) = 0x1E5D505u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6E704u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D513u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D520:
    esp -= 4; M32(esp) = 0x1E5D525u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6E7F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D533u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D540:
    esp -= 4; M32(esp) = 0x1E5D545u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6E834u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D553u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D560:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BC30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91D28u);
    esp -= 4; M32(esp) = 0x1E5D579u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66CA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5D583u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5D590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D590:
    esp -= 4; M32(esp) = 0x1E5D595u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6EAA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D5A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D5B0:
    esp -= 4; M32(esp) = 0x1E5D5B5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6EABCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D5C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D5D0:
    esp -= 4; M32(esp) = 0x1E5D5D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6EAD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D5E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D5F0:
    { uint32_t v_ = 0x1E66CB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5D5FAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5D600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D600:
    ecx = (uint32_t)((uint32_t)0x1E91E00u);
    esp -= 4; M32(esp) = 0x1E5D60Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E91E00u), (uint32_t)((uint32_t)0x1E6EAECu));
    esp += 4; SPILL(); return;
}

void f_1E5D620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D620:
    { uint32_t v_ = 0x1E66CC0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5D62Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5D630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D630:
    ecx = (uint32_t)((uint32_t)0x1E91E18u);
    esp -= 4; M32(esp) = 0x1E5D63Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E91E18u), (uint32_t)((uint32_t)0x1E6EB2Cu));
    esp += 4; SPILL(); return;
}

void f_1E5D650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D650:
    esp -= 4; M32(esp) = 0x1E5D655u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6ECC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D663u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D670:
    esp -= 4; M32(esp) = 0x1E5D675u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6ECE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D683u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D690:
    esp -= 4; M32(esp) = 0x1E5D695u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6ED00u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D6A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D6B0:
    esp -= 4; M32(esp) = 0x1E5D6B5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6ED50u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D6C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D6D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D6D0:
    esp -= 4; M32(esp) = 0x1E5D6D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6ED70u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D6E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D6F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D6F0:
    esp -= 4; M32(esp) = 0x1E5D6F5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6EDA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D703u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D710:
    esp -= 4; M32(esp) = 0x1E5D715u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6EDBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D723u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D730:
    esp -= 4; M32(esp) = 0x1E5D735u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6EE54u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D743u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D750:
    esp -= 4; M32(esp) = 0x1E5D755u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6EEB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D763u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D770:
    esp -= 4; M32(esp) = 0x1E5D775u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6EEF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D783u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D790:
    { uint32_t v_ = 0x1E66CD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5D79Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5D7A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D7A0:
    ecx = (uint32_t)((uint32_t)0x1E91EE4u);
    esp -= 4; M32(esp) = 0x1E5D7AAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E91EE4u), (uint32_t)((uint32_t)0x1E6EF94u));
    esp += 4; SPILL(); return;
}

void f_1E5D7C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D7C0:
    { uint32_t v_ = 0x1E66CE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5D7CAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5D7D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D7D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E050u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E048u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91FD8u);
    esp -= 4; M32(esp) = 0x1E5D7EDu; SPILL(); f_1E11AC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D7F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D7F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E06Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E060u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91F5Cu);
    esp -= 4; M32(esp) = 0x1E5D80Du; SPILL(); f_1E11AC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D810:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F018u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F010u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91F2Cu);
    esp -= 4; M32(esp) = 0x1E5D82Du; SPILL(); f_1E11AC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D830:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E108u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E0FCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92004u);
    esp -= 4; M32(esp) = 0x1E5D84Du; SPILL(); f_1E11AC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D850:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F038u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F030u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F028u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91FBCu);
    esp -= 4; M32(esp) = 0x1E5D86Du; SPILL(); f_1E11AC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D870:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E130u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E124u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E11Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9201Cu);
    esp -= 4; M32(esp) = 0x1E5D88Du; SPILL(); f_1E11AC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D890:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E168u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E15Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E154u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92034u);
    esp -= 4; M32(esp) = 0x1E5D8ADu; SPILL(); f_1E11AC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D8B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D8B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F064u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F058u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F050u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91F14u);
    esp -= 4; M32(esp) = 0x1E5D8CDu; SPILL(); f_1E11AC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D8D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D8D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F090u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E15Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F088u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91F44u);
    esp -= 4; M32(esp) = 0x1E5D8EDu; SPILL(); f_1E11AC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D8F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E198u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E18Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91EFCu);
    esp -= 4; M32(esp) = 0x1E5D90Du; SPILL(); f_1E11AC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D910:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F0BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F0B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91F74u);
    esp -= 4; M32(esp) = 0x1E5D92Du; SPILL(); f_1E11AC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D930:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F0E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F0D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91F8Cu);
    esp -= 4; M32(esp) = 0x1E5D94Du; SPILL(); f_1E11AC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D950:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F118u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F10Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E91FA4u);
    esp -= 4; M32(esp) = 0x1E5D96Du; SPILL(); f_1E11AC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5D970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D970:
    ecx = (uint32_t)((uint32_t)0x1E91FD4u);
    esp -= 4; M32(esp) = 0x1E5D97Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E91FD4u), (uint32_t)((uint32_t)0x1E6EFD4u));
    esp += 4; SPILL(); return;
}

void f_1E5D990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D990:
    esp -= 4; M32(esp) = 0x1E5D995u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F184u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D9A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D9B0:
    esp -= 4; M32(esp) = 0x1E5D9B5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F198u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5D9C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5D9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D9D0:
    { uint32_t v_ = 0x1E66CF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5D9DAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5D9E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5D9E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F1F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92098u);
    esp -= 4; M32(esp) = 0x1E5D9FDu; SPILL(); f_1E11DC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DA00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DA00:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F224u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F214u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E920BCu);
    esp -= 4; M32(esp) = 0x1E5DA1Du; SPILL(); f_1E11DC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DA20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DA20:
    ecx = (uint32_t)((uint32_t)0x1E920B8u);
    esp -= 4; M32(esp) = 0x1E5DA2Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E920B8u), (uint32_t)((uint32_t)0x1E6F1B4u));
    esp += 4; SPILL(); return;
}

void f_1E5DA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DA40:
    esp -= 4; M32(esp) = 0x1E5DA45u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F294u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5DA53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5DA60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DA60:
    esp -= 4; M32(esp) = 0x1E5DA65u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F2A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5DA73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5DA80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DA80:
    { uint32_t v_ = 0x1E66D00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5DA8Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5DA90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DA90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F310u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F300u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9216Cu);
    esp -= 4; M32(esp) = 0x1E5DAADu; SPILL(); f_1E120B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DAB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F324u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DB90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9213Cu);
    esp -= 4; M32(esp) = 0x1E5DACDu; SPILL(); f_1E120B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DAD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DAD0:
    ecx = (uint32_t)((uint32_t)0x1E92154u);
    esp -= 4; M32(esp) = 0x1E5DADAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E92154u), (uint32_t)((uint32_t)0x1E6F2C4u));
    esp += 4; SPILL(); return;
}

void f_1E5DAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DAF0:
    esp -= 4; M32(esp) = 0x1E5DAF5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F470u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5DB03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5DB10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DB10:
    esp -= 4; M32(esp) = 0x1E5DB15u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F484u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5DB23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5DB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DB30:
    esp -= 4; M32(esp) = 0x1E5DB35u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F498u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5DB43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5DB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DB50:
    esp -= 4; M32(esp) = 0x1E5DB55u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F528u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5DB63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5DB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DB70:
    esp -= 4; M32(esp) = 0x1E5DB75u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F53Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5DB83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5DB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DB90:
    esp -= 4; M32(esp) = 0x1E5DB95u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F550u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5DBA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5DBB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DBB0:
    { uint32_t v_ = 0x1E66D10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5DBBAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5DBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DBC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F5A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E922BCu);
    esp -= 4; M32(esp) = 0x1E5DBDDu; SPILL(); f_1E132E0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DBE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DBE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F5B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E921F0u);
    esp -= 4; M32(esp) = 0x1E5DBFDu; SPILL(); f_1E132E0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DC00:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F5C4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92268u);
    esp -= 4; M32(esp) = 0x1E5DC1Du; SPILL(); f_1E132E0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DC20:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F5D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92220u);
    esp -= 4; M32(esp) = 0x1E5DC3Du; SPILL(); f_1E132E0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DC40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DC40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F5F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F5E8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92280u);
    esp -= 4; M32(esp) = 0x1E5DC5Du; SPILL(); f_1E132E0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DC60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F5FCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92298u);
    esp -= 4; M32(esp) = 0x1E5DC7Du; SPILL(); f_1E132E0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DC80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DC80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE2Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92250u);
    esp -= 4; M32(esp) = 0x1E5DC9Du; SPILL(); f_1E132E0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DCA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DCA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F61Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F60Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92208u);
    esp -= 4; M32(esp) = 0x1E5DCBDu; SPILL(); f_1E132E0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DCC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DCC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F620u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92238u);
    esp -= 4; M32(esp) = 0x1E5DCDDu; SPILL(); f_1E132E0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DCE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DCE0:
    ecx = (uint32_t)((uint32_t)0x1E922B8u);
    esp -= 4; M32(esp) = 0x1E5DCEAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E922B8u), (uint32_t)((uint32_t)0x1E6F56Cu));
    esp += 4; SPILL(); return;
}

void f_1E5DD00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DD00:
    esp -= 4; M32(esp) = 0x1E5DD05u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F6CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5DD13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5DD20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DD20:
    esp -= 4; M32(esp) = 0x1E5DD25u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F6E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5DD33u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5DD40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DD40:
    esp -= 4; M32(esp) = 0x1E5DD45u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F6F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5DD53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5DD60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DD60:
    { uint32_t v_ = 0x1E66D20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5DD6Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5DD70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DD70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F5A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92404u);
    esp -= 4; M32(esp) = 0x1E5DD8Du; SPILL(); f_1E13790(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DD90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DD90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F5B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92340u);
    esp -= 4; M32(esp) = 0x1E5DDADu; SPILL(); f_1E13790(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DDB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DDB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F5C4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E923ECu);
    esp -= 4; M32(esp) = 0x1E5DDCDu; SPILL(); f_1E13790(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DDD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F5D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92370u);
    esp -= 4; M32(esp) = 0x1E5DDEDu; SPILL(); f_1E13790(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DDF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DDF0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F5F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F5E8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92448u);
    esp -= 4; M32(esp) = 0x1E5DE0Du; SPILL(); f_1E13790(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DE10:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F5FCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92460u);
    esp -= 4; M32(esp) = 0x1E5DE2Du; SPILL(); f_1E13790(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DE30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DE30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE2Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E923D0u);
    esp -= 4; M32(esp) = 0x1E5DE4Du; SPILL(); f_1E13790(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DE50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F61Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F60Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92358u);
    esp -= 4; M32(esp) = 0x1E5DE6Du; SPILL(); f_1E13790(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DE70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DE70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F620u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E923A0u);
    esp -= 4; M32(esp) = 0x1E5DE8Du; SPILL(); f_1E13790(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DE90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F748u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92430u);
    esp -= 4; M32(esp) = 0x1E5DEADu; SPILL(); f_1E13790(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DEB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F76Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F75Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92388u);
    esp -= 4; M32(esp) = 0x1E5DECDu; SPILL(); f_1E13790(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DED0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F770u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E923B8u);
    esp -= 4; M32(esp) = 0x1E5DEEDu; SPILL(); f_1E13790(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DEF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DEF0:
    ecx = (uint32_t)((uint32_t)0x1E923E8u);
    esp -= 4; M32(esp) = 0x1E5DEFAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E923E8u), (uint32_t)((uint32_t)0x1E6F70Cu));
    esp += 4; SPILL(); return;
}

void f_1E5DF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DF10:
    esp -= 4; M32(esp) = 0x1E5DF15u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F7ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5DF23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5DF30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DF30:
    esp -= 4; M32(esp) = 0x1E5DF35u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F800u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5DF43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5DF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DF50:
    esp -= 4; M32(esp) = 0x1E5DF55u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F814u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5DF63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5DF70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DF70:
    { uint32_t v_ = 0x1E66D30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5DF7Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5DF80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DF80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AA70u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E924E4u);
    esp -= 4; M32(esp) = 0x1E5DF9Du; SPILL(); f_1E13B40(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DFA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DFA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F87Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F7BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F870u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E924CCu);
    esp -= 4; M32(esp) = 0x1E5DFBDu; SPILL(); f_1E13B40(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5DFC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DFC0:
    ecx = (uint32_t)((uint32_t)0x1E924FCu);
    esp -= 4; M32(esp) = 0x1E5DFCAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E924FCu), (uint32_t)((uint32_t)0x1E6F82Cu));
    esp += 4; SPILL(); return;
}

void f_1E5DFE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5DFE0:
    esp -= 4; M32(esp) = 0x1E5DFE5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F928u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5DFF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E000:
    esp -= 4; M32(esp) = 0x1E5E005u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F93Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E013u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E020:
    esp -= 4; M32(esp) = 0x1E5E025u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F950u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E033u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E040:
    esp -= 4; M32(esp) = 0x1E5E045u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F964u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E053u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E060:
    esp -= 4; M32(esp) = 0x1E5E065u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6F978u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E073u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E080:
    { uint32_t v_ = 0x1E66D40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5E08Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5E090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E090:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AA70u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92564u);
    esp -= 4; M32(esp) = 0x1E5E0ADu; SPILL(); f_1E13E60(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E0B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E0B0:
    ecx = (uint32_t)((uint32_t)0x1E92580u);
    esp -= 4; M32(esp) = 0x1E5E0BAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E92580u), (uint32_t)((uint32_t)0x1E6F994u));
    esp += 4; SPILL(); return;
}

void f_1E5E0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E0D0:
    esp -= 4; M32(esp) = 0x1E5E0D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6FA24u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E0E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E0F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E0F0:
    esp -= 4; M32(esp) = 0x1E5E0F5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6FA38u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E103u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E110:
    { uint32_t v_ = 0x1E66D50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5E11Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5E120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E120:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6FA90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E925F4u);
    esp -= 4; M32(esp) = 0x1E5E13Du; SPILL(); f_1E141D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E140:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6FA9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B6Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92620u);
    esp -= 4; M32(esp) = 0x1E5E15Du; SPILL(); f_1E141D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E160:
    ecx = (uint32_t)((uint32_t)0x1E925F0u);
    esp -= 4; M32(esp) = 0x1E5E16Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E925F0u), (uint32_t)((uint32_t)0x1E6FA54u));
    esp += 4; SPILL(); return;
}

void f_1E5E180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E180:
    esp -= 4; M32(esp) = 0x1E5E185u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6FB24u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E193u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E1A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E1A0:
    esp -= 4; M32(esp) = 0x1E5E1A5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6FB38u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E1B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E1C0:
    esp -= 4; M32(esp) = 0x1E5E1C5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6FB4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E1D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E1E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E1E0:
    { uint32_t v_ = 0x1E66D60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5E1EAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5E1F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E1F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6FBE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E926A4u);
    esp -= 4; M32(esp) = 0x1E5E20Du; SPILL(); f_1E144E0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E210:
    ecx = (uint32_t)((uint32_t)0x1E92688u);
    esp -= 4; M32(esp) = 0x1E5E21Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E92688u), (uint32_t)((uint32_t)0x1E6FB64u));
    esp += 4; SPILL(); return;
}

void f_1E5E230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E230:
    esp -= 4; M32(esp) = 0x1E5E235u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6FC58u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E243u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E250:
    esp -= 4; M32(esp) = 0x1E5E255u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6FC6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E263u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E270:
    { uint32_t v_ = 0x1E66D70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5E27Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5E280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E280:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6FBE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92710u);
    esp -= 4; M32(esp) = 0x1E5E29Du; SPILL(); f_1E147F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E2A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E2A0:
    ecx = (uint32_t)((uint32_t)0x1E92728u);
    esp -= 4; M32(esp) = 0x1E5E2AAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E92728u), (uint32_t)((uint32_t)0x1E6FC84u));
    esp += 4; SPILL(); return;
}

void f_1E5E2C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E2C0:
    esp -= 4; M32(esp) = 0x1E5E2C5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6FD74u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E2D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E2E0:
    esp -= 4; M32(esp) = 0x1E5E2E5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6FD88u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E2F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E300:
    esp -= 4; M32(esp) = 0x1E5E305u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6FD9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E313u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E320:
    { uint32_t v_ = 0x1E66D80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5E32Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5E330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E330:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6FDF0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E927B0u);
    esp -= 4; M32(esp) = 0x1E5E34Du; SPILL(); f_1E14B60(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E350:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6FDF8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E927C8u);
    esp -= 4; M32(esp) = 0x1E5E36Du; SPILL(); f_1E14B60(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E370:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6FE0Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6FE00u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E927F8u);
    esp -= 4; M32(esp) = 0x1E5E38Du; SPILL(); f_1E14B60(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E390:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F324u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6FE30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92798u);
    esp -= 4; M32(esp) = 0x1E5E3ADu; SPILL(); f_1E14B60(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E3B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E3B0:
    ecx = (uint32_t)((uint32_t)0x1E927E0u);
    esp -= 4; M32(esp) = 0x1E5E3BAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E927E0u), (uint32_t)((uint32_t)0x1E6FDB4u));
    esp += 4; SPILL(); return;
}

void f_1E5E3D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E3D0:
    esp -= 4; M32(esp) = 0x1E5E3D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6FE90u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E3E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E3F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E3F0:
    esp -= 4; M32(esp) = 0x1E5E3F5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6FEA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E403u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E410:
    esp -= 4; M32(esp) = 0x1E5E415u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6FEB8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E423u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E430:
    { uint32_t v_ = 0x1E66D90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5E43Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5E440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E440:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6FDF0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92868u);
    esp -= 4; M32(esp) = 0x1E5E45Du; SPILL(); f_1E14E70(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E460:
    ecx = (uint32_t)((uint32_t)0x1E92880u);
    esp -= 4; M32(esp) = 0x1E5E46Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E92880u), (uint32_t)((uint32_t)0x1E6FED4u));
    esp += 4; SPILL(); return;
}

void f_1E5E480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E480:
    esp -= 4; M32(esp) = 0x1E5E485u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6FF58u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E493u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E4A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E4A0:
    esp -= 4; M32(esp) = 0x1E5E4A5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6FF6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E4B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E4C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E4C0:
    esp -= 4; M32(esp) = 0x1E5E4C5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E6FF80u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E4D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E4E0:
    { uint32_t v_ = 0x1E66DA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5E4EAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5E4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E4F0:
    ecx = (uint32_t)((uint32_t)0x1E928ECu);
    esp -= 4; M32(esp) = 0x1E5E4FAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E928ECu), (uint32_t)((uint32_t)0x1E6FF9Cu));
    esp += 4; SPILL(); return;
}

void f_1E5E510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E510:
    { uint32_t v_ = 0x1E66DB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5E51Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5E520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E520:
    ecx = (uint32_t)((uint32_t)0x1E92990u);
    esp -= 4; M32(esp) = 0x1E5E52Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E92990u), (uint32_t)((uint32_t)0x1E6FFFCu));
    esp += 4; SPILL(); return;
}

void f_1E5E540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E540:
    { uint32_t v_ = 0x1E66DC0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5E54Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5E550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E550:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70088u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70078u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92AB0u);
    esp -= 4; M32(esp) = 0x1E5E56Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E570:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E929A8u);
    esp -= 4; M32(esp) = 0x1E5E58Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E590:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E700D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E700BCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92A38u);
    esp -= 4; M32(esp) = 0x1E5E5ADu; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E5B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B4E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B4D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92A98u);
    esp -= 4; M32(esp) = 0x1E5E5CDu; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E5D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E700ECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E929C0u);
    esp -= 4; M32(esp) = 0x1E5E5EDu; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E5F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70130u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92A80u);
    esp -= 4; M32(esp) = 0x1E5E60Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E610:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70140u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E0D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92AC8u);
    esp -= 4; M32(esp) = 0x1E5E62Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E630:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70164u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7015Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70150u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92B28u);
    esp -= 4; M32(esp) = 0x1E5E64Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E650:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70188u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70178u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92C00u);
    esp -= 4; M32(esp) = 0x1E5E66Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E670:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E701B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7019Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92CF0u);
    esp -= 4; M32(esp) = 0x1E5E68Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E690:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70204u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E701F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E701D4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92A50u);
    esp -= 4; M32(esp) = 0x1E5E6ADu; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E6B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70220u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70214u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92A20u);
    esp -= 4; M32(esp) = 0x1E5E6CDu; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E6D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E6D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70258u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70238u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92BE8u);
    esp -= 4; M32(esp) = 0x1E5E6EDu; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E6F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E6F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E702B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E702A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70294u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92C30u);
    esp -= 4; M32(esp) = 0x1E5E70Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E710:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70320u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70308u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92AE0u);
    esp -= 4; M32(esp) = 0x1E5E72Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E730:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70398u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70394u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70378u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92CA8u);
    esp -= 4; M32(esp) = 0x1E5E74Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E750:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E703E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B2ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E703CCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92B74u);
    esp -= 4; M32(esp) = 0x1E5E76Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E770:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70428u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B2ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70410u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92B5Cu);
    esp -= 4; M32(esp) = 0x1E5E78Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E790:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70474u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70464u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70454u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92BD0u);
    esp -= 4; M32(esp) = 0x1E5E7ADu; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E7B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E704C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E704B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70498u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92C60u);
    esp -= 4; M32(esp) = 0x1E5E7CDu; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E7D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E7D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CE70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70508u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92AF8u);
    esp -= 4; M32(esp) = 0x1E5E7EDu; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E7F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E7F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70568u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92BB8u);
    esp -= 4; M32(esp) = 0x1E5E80Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E810:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70578u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B514u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92A08u);
    esp -= 4; M32(esp) = 0x1E5E82Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E830:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7058Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B620u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92BA0u);
    esp -= 4; M32(esp) = 0x1E5E84Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E850:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70578u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7059Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92B40u);
    esp -= 4; M32(esp) = 0x1E5E86Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E870:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7058Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E705ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92C90u);
    esp -= 4; M32(esp) = 0x1E5E88Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E890:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E705BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B6DCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92CD8u);
    esp -= 4; M32(esp) = 0x1E5E8ADu; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E8B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E8B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E705D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B70Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92A68u);
    esp -= 4; M32(esp) = 0x1E5E8CDu; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E8D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E8D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70600u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E705F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E705E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92C78u);
    esp -= 4; M32(esp) = 0x1E5E8EDu; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E8F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70620u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E705F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70614u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92CC0u);
    esp -= 4; M32(esp) = 0x1E5E90Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E910:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70654u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70644u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E929D8u);
    esp -= 4; M32(esp) = 0x1E5E92Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E930:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70670u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92B10u);
    esp -= 4; M32(esp) = 0x1E5E94Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E950:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70678u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92C48u);
    esp -= 4; M32(esp) = 0x1E5E96Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E970:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70680u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92C18u);
    esp -= 4; M32(esp) = 0x1E5E98Du; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E990:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E929F0u);
    esp -= 4; M32(esp) = 0x1E5E9ADu; SPILL(); f_1E155C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5E9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E9B0:
    ecx = (uint32_t)((uint32_t)0x1E92B58u);
    esp -= 4; M32(esp) = 0x1E5E9BAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E92B58u), (uint32_t)((uint32_t)0x1E7003Cu));
    esp += 4; SPILL(); return;
}

void f_1E5E9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E9D0:
    esp -= 4; M32(esp) = 0x1E5E9D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E707CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5E9E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5E9F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5E9F0:
    esp -= 4; M32(esp) = 0x1E5E9F5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E70804u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5EA03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5EA10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EA10:
    esp -= 4; M32(esp) = 0x1E5EA15u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E70ADCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5EA23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5EA30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EA30:
    esp -= 4; M32(esp) = 0x1E5EA35u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E70B14u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5EA43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5EA50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EA50:
    esp -= 4; M32(esp) = 0x1E5EA55u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E70BF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5EA63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5EA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EA70:
    esp -= 4; M32(esp) = 0x1E5EA75u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E70CD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5EA83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5EA90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EA90:
    esp -= 4; M32(esp) = 0x1E5EA95u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E70D54u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5EAA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5EAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EAB0:
    { uint32_t v_ = 0x1E66DD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5EABAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5EAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EAC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70FB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70F9Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E930B0u);
    esp -= 4; M32(esp) = 0x1E5EADDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EAE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EAE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70FF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B238u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93158u);
    esp -= 4; M32(esp) = 0x1E5EAFDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EB00:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B524u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B554u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93050u);
    esp -= 4; M32(esp) = 0x1E5EB1Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EB20:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B5F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B5ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B5D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93008u);
    esp -= 4; M32(esp) = 0x1E5EB3Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EB40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EB40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B630u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B620u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92E38u);
    esp -= 4; M32(esp) = 0x1E5EB5Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EB60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71018u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E931A0u);
    esp -= 4; M32(esp) = 0x1E5EB7Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EB80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71060u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71050u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93080u);
    esp -= 4; M32(esp) = 0x1E5EB9Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EBA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EBA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E710F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E710E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E710D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93038u);
    esp -= 4; M32(esp) = 0x1E5EBBDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EBC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71160u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71148u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92FD8u);
    esp -= 4; M32(esp) = 0x1E5EBDDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}


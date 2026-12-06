#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_522120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_522120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x58u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x168u)));
    ecx = (uint32_t)(c->xmm[0].u[0]);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[0], 16);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_52214F;
    goto L_52213C;
L_52213C:
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    goto L_522151;
L_52214F:
    eax = (uint32_t)(logic32(0, &f));
L_522151:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_522170;
    goto L_52215D;
L_52215D:
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    goto L_522172;
L_522170:
    eax = (uint32_t)(logic32(0, &f));
L_522172:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_52218F;
    goto L_52217C;
L_52217C:
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    goto L_522191;
L_52218F:
    eax = (uint32_t)(logic32(0, &f));
L_522191:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_5221B5;
    goto L_52219B;
L_52219B:
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5221B5:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5221D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5221D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0xEu, &f);
    if ((!f.cf && !f.zf)) goto L_52227C;
    goto L_5221DF;
L_5221DF:
    { jt_ = TL32((uint32_t)(eax*4 + 0x522280u)); goto L_dispatch; }
L_5221E6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x5221F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_5221F4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x5221FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_522202:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x52220Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_522210:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x52221Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_52221E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x522228u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_52222C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x522236u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_52223A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x522244u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_522248:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x522252u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_522256:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x522260u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_522264:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x52226Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_522272:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x52227Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_52227C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x5221D0u: goto L_5221D0; case 0x5221DFu: goto L_5221DF; case 0x5221E6u: goto L_5221E6; case 0x5221F4u: goto L_5221F4; case 0x522202u: goto L_522202; case 0x522210u: goto L_522210; case 0x52221Eu: goto L_52221E; case 0x52222Cu: goto L_52222C; case 0x52223Au: goto L_52223A; case 0x522248u: goto L_522248; case 0x522256u: goto L_522256; case 0x522264u: goto L_522264; case 0x522272u: goto L_522272; case 0x52227Cu: goto L_52227C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_5222C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5222C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FB60u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5222FEu; SPILL(); f_516CA0(c); RELOAD();
    TS32((uint32_t)(edi + 0x2C1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x2C1Cu)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2C1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    memcpy(MEM + (uint32_t)(edi + ecx*8 + 0x271Cu), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(edi + ecx*8 + 0x272Cu), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(edi + ecx*8 + 0x273Cu)) = c->xmm[0].q[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x522341u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_522618;
    goto L_52234B;
L_52234B:
L_522350:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xB8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_52239E;
    goto L_52235B;
L_52235B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xECu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_522393;
    goto L_522366;
L_522366:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xC4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_52238C;
    goto L_522370;
L_522370:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_522382;
    goto L_522379;
L_522379:
    (void)sub8(TL8((uint32_t)(eax + 0xECu)), (uint8_t)0x80u, &f);
    if (f.cf) goto L_522393;
    goto L_522382;
L_522382:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_522370;
    goto L_52238C;
L_52238C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x7u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_52239E;
    goto L_522393;
L_522393:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    goto L_5225FF;
L_52239E:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_5223AE;
    goto L_5223A3;
L_5223A3:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    goto L_5225FF;
L_5223AE:
    TS32((uint32_t)(edi + 0x2718u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x2718u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    TS32((uint32_t)(edi + eax*4 + 0x2618u), (uint32_t)(ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xB8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_522453;
    goto L_5223D2;
L_5223D2:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    (void)sub8(((uint8_t)eax), (uint8_t)0x80u, &f);
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    esi = (uint32_t)(sbb32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFD8u), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x50u, &f));
    esp -= 4; M32(esp) = 0x5223EDu; SPILL(); f_516CA0(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edx = (uint32_t)((uint32_t)(esi + ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    esp -= 4; M32(esp) = 0x522401u; SPILL(); f_4C5520(c); RELOAD();
    TS32((uint32_t)(edi + 0x2C1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x2C1Cu)), &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2C1Cu)));
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF28u));
    ecx = (uint32_t)((uint32_t)(edi + 0x26F4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + esi*8));
    esp -= 4; M32(esp) = 0x52242Bu; SPILL(); f_518780(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(edi + esi*8 + 0x271Cu), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(edi + esi*8 + 0x272Cu), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(edi + esi*8 + 0x273Cu)) = c->xmm[0].q[0];
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_522453:
    (void)sub8(TL8((uint32_t)(ebx + 0xB8u)), (uint8_t)0x80u, &f);
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    if (f.cf) goto L_52246B;
    goto L_522466;
L_522466:
    esi = (uint32_t)((uint32_t)(ebx + 0x7Cu));
    goto L_522474;
L_52246B:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x522472u; SPILL(); f_516D40(c); RELOAD();
    esi = (uint32_t)(eax);
L_522474:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x52247Bu; SPILL(); f_516D40(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52248Bu; SPILL(); f_516830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    TS32((uint32_t)(edi + 0x2E20u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x2E20u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x2E20u)));
    eax = (uint32_t)((uint32_t)(esi + 0x2C1u));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5224B9u; SPILL(); f_517760(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x2C2u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(edi + ecx*8), &c->xmm[0], 16);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5224F7;
    goto L_5224D2;
L_5224D2:
    TS32((uint32_t)(edi + 0x2F28u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x2F28u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2F28u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + eax*4 + 0x2EA8u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = 0x5224F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    goto L_522559;
L_5224F7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_522559;
    goto L_5224FD;
L_5224FD:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2F28u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + eax*4 + 0x2EA8u)), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    if ((f.zf || f.sf != f.of)) goto L_522540;
    goto L_522511;
L_522511:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x52251Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = 0x522527u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2F28u)));
    TS32((uint32_t)(edi + 0x2F28u), (uint32_t)(eax));
    TS32((uint32_t)(edi + eax*4 + 0x2EA8u), (uint32_t)((uint32_t)0x5F5E0FFu));
    goto L_522559;
L_522540:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x52254Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = 0x522559u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_522559:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x522564u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x2E20u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x2E20u)), &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0xB8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_522579;
    goto L_522573;
L_522573:
    TS32((uint32_t)(edi + 0x2C1Cu), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x2C1Cu)), &f)));
L_522579:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2718u)));
    TS32((uint32_t)(edi + ecx*4 + 0x2618u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2718u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x2718u)), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_522609;
    goto L_522594;
L_522594:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x5C6368u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x5C6398u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x5C63C8u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5225D3u; SPILL(); f_51D910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5225F1;
    goto L_5225E1;
L_5225E1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5225E7u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0x0u);
L_5225F1:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x0u);
L_5225FF:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_522350;
    goto L_522607;
L_522607:
    goto L_522618;
L_522609:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x522618u; SPILL(); f_431CE0(c); RELOAD();
L_522618:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_522636;
    goto L_52261F;
L_52261F:
L_522620:
    TS32((uint32_t)(edi + 0x2F28u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x2F28u)), &f)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x522631u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_522620;
    goto L_522636;
L_522636:
    TS32((uint32_t)(edi + 0x2C1Cu), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x2C1Cu)), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x522654u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_522660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_522660:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x2F4Au)), (uint8_t)0x0u, &f);
    TS8((uint32_t)(esi + 0x2F48u), (uint8_t)((uint8_t)0x1u));
    if (!f.zf) goto L_52268F;
    goto L_522673;
L_522673:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)((uint32_t)(esi + 0x2F4Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x522682u; SPILL(); f_525650(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5226B7;
    goto L_522686;
L_522686:
    TS8((uint32_t)(esi + 0x2F4Au), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_52268F:
    esp -= 4; M32(esp) = 0x522694u; SPILL(); f_5272B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5226B7;
    goto L_522698;
L_522698:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x5226A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5226A7u; SPILL(); f_517A20(c); RELOAD();
    TS16((uint32_t)(esi + 0x2F48u), (uint16_t)((uint16_t)0x100u));
    TS8((uint32_t)(esi + 0x2F4Au), (uint8_t)((uint8_t)0x0u));
L_5226B7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5226C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5226C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58E150u; esp -= 4; M32(esp) = v_; }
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
    c->xmm[0] = c->xmm[1];
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x2F49u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_522708;
    goto L_5226FE;
L_5226FE:
    esp -= 4; M32(esp) = 0x522703u; SPILL(); f_522660(c); RELOAD();
    goto L_5229D5;
L_522708:
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x2F44u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(esi + 0x2F44u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x522721u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_52272B;
    goto L_522725;
L_522725:
    TS32((uint32_t)(esi + 0x2F40u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x2F40u)), &f)));
L_52272B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x522733u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(esi + 0x2F3Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5229D5;
    goto L_522740;
L_522740:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_5229D5;
    goto L_522752;
L_522752:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x44u)); esp -= 4; M32(esp) = 0x52275Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x48u)); esp -= 4; M32(esp) = 0x522764u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2610u)));
    ebx = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x2614u)), &f);
    if (f.zf) goto L_52281C;
    goto L_522778;
L_522778:
L_522780:
    edi = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x1350u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_52279C;
    goto L_522793;
L_522793:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0xB8u)) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_5227CD;
    goto L_52279C;
L_52279C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x70u)); esp -= 4; M32(esp) = 0x5227A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, TL32((uint32_t)(esi + edi*4 + 0x1354u)), &f);
    if (!f.zf) goto L_5227CD;
    goto L_5227AA;
L_5227AA:
    eax = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x1350u)));
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) | (uint8_t)0x20u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x1350u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + edi*4 + 0x1358u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x48u)); esp -= 4; M32(esp) = 0x5227CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5227CD:
    TS32((uint32_t)(esi + 0x2610u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x2610u)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x2610u)), (uint32_t)0x190u, &f);
    if (!f.zf) goto L_5227E9;
    goto L_5227DF;
L_5227DF:
    TS32((uint32_t)(esi + 0x2610u), (uint32_t)((uint32_t)0x0u));
L_5227E9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2610u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_5227FD;
    goto L_5227F3;
L_5227F3:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x2614u)), &f);
    if (!f.zf) goto L_522780;
    goto L_5227FB;
L_5227FB:
    goto L_52281C;
L_5227FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2614u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_52281C;
    goto L_522807;
L_522807:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x190u, &f);
    if (f.zf) { eax = (uint32_t)(edx); }
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_522807;
    goto L_522816;
L_522816:
    TS32((uint32_t)(esi + 0x2610u), (uint32_t)(eax));
L_52281C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1348u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x134Cu)), &f);
    if (f.zf) goto L_5229CD;
    goto L_52282E;
L_52282E:
L_522830:
    edi = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x88u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_52298C;
    goto L_522847;
L_522847:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x70u)); esp -= 4; M32(esp) = 0x52284Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, TL32((uint32_t)(esi + edi*4 + 0x8Cu)), &f);
    if (!f.zf) goto L_52298C;
    goto L_522859;
L_522859:
    eax = (uint32_t)(TL16((uint32_t)(esi + edi*4 + 0x90u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_522871;
    goto L_52286C;
L_52286C:
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    goto L_522879;
L_522871:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
L_522879:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x522882u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = 0x522894u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5228B2;
    goto L_5228A4;
L_5228A4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5228ACu; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5228B2:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5229CD;
    goto L_5228BA;
L_5228BA:
    (void)sub8(TL8((uint32_t)(eax + 0x2F49u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5229CD;
    goto L_5228C7;
L_5228C7:
    ebx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x88u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC4u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x5228DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xECu)) | (uint8_t)0x8u), &f)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0xB2u)));
    TS16((uint32_t)(edi + 0xB2u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC4u)));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)(ecx));
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x18u)); esp -= 4; M32(esp) = 0x52290Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) & (uint8_t)0xFEu), &f)));
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0xB8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_52294D;
    goto L_522926;
L_522926:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x52292Du; SPILL(); f_516CA0(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(edi + 0x28u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(edi + 0x38u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(edi + 0x48u)) = c->xmm[0].q[0];
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x1u), &f)));
L_52294D:
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_52295E;
    goto L_52295B;
L_52295B:
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(eax));
L_52295E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x522969u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x522970u; SPILL(); f_517AD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x52297Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x522981u; SPILL(); f_517B30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    TS32((uint32_t)(ecx + 0x5Cu), (uint32_t)(eax));
    goto L_52299F;
L_52298C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x88u)));
    (void)sub16(TL16((uint32_t)(ecx + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_52299F;
    goto L_52299A;
L_52299A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x70u)); esp -= 4; M32(esp) = 0x52299Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_52299F:
    TS32((uint32_t)(esi + 0x1348u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1348u)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x1348u)), (uint32_t)0x190u, &f);
    if (!f.zf) goto L_5229BB;
    goto L_5229B1;
L_5229B1:
    TS32((uint32_t)(esi + 0x1348u), (uint32_t)((uint32_t)0x0u));
L_5229BB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1348u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x134Cu)), &f);
    if (!f.zf) goto L_522830;
    goto L_5229CD;
L_5229CD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    esp -= 4; M32(esp) = 0x5229D5u; SPILL(); f_51CAD0(c); RELOAD();
L_5229D5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5229EDu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_522A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_522A00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    edi = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x522A2Cu; SPILL(); f_527360(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_522B07;
    goto L_522A34;
L_522A34:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x522A3Au; SPILL(); f_520010(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_522A49;
    goto L_522A45;
L_522A45:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Cu)), &f)));
L_522A49:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(edi + 0x64u));
    c->xmm[1].u[0] = M32((uint32_t)(0x633A18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(ebx));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(esi + 0xC8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(esi + 0xCCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(esi + 0xD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(esi + 0xD4u)) = c->xmm[0].u[0];
    TS16((uint32_t)(esi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x522ABFu; SPILL(); f_517970(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x7Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_522ACB;
    goto L_522AC6;
L_522AC6:
    TS32((uint32_t)(edi + 0x7Cu), (uint32_t)(ebx));
    goto L_522AE2;
L_522ACB:
    (void)sub32(TL32((uint32_t)(ecx + 0x54u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + 0x54u));
    if (f.zf) goto L_522ADF;
    goto L_522AD4;
L_522AD4:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(ecx + 0x54u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + 0x54u));
    if (!f.zf) goto L_522AD4;
    goto L_522ADF;
L_522ADF:
    TS32((uint32_t)(ecx + 0x54u), (uint32_t)(ebx));
L_522AE2:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_522AF5;
    goto L_522AEC;
L_522AEC:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_522AF5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x522B03u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_522B07:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_522B19;
    goto L_522B0E;
L_522B0E:
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x522B16u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_522B19:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x522B29u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_522B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_522B30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(edi);
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x70u)), &f);
    if ((!f.cf && !f.zf)) goto L_522B6D;
    goto L_522B5A;
L_522B5A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    (void)sub32(TL32((uint32_t)(eax + esi*4 + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_522B6D;
    goto L_522B64;
L_522B64:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_522B6D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x522B75u; SPILL(); f_522A00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_522B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_522B80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(edi);
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x70u)), &f);
    if ((!f.cf && !f.zf)) goto L_522BBD;
    goto L_522BAA;
L_522BAA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    (void)sub32(TL32((uint32_t)(eax + esi*4 + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_522BBD;
    goto L_522BB4;
L_522BB4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_522BBD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x522BC5u; SPILL(); f_522A00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_522BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_522BD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(edi);
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x70u)), &f);
    if ((!f.cf && !f.zf)) goto L_522C0D;
    goto L_522BFA;
L_522BFA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    (void)sub32(TL32((uint32_t)(eax + esi*4 + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_522C0D;
    goto L_522C04;
L_522C04:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_522C0D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x522C15u; SPILL(); f_522A00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_522C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_522C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(edi);
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x70u)), &f);
    if ((!f.cf && !f.zf)) goto L_522C5D;
    goto L_522C4A;
L_522C4A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    (void)sub32(TL32((uint32_t)(eax + esi*4 + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_522C5D;
    goto L_522C54;
L_522C54:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_522C5D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x522C65u; SPILL(); f_522A00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_522C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_522C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    (void)sub8(TL8((uint32_t)(ebx + 0x2F49u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_522CA7;
    goto L_522C93;
L_522C93:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x522CA3u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_522CA7:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x64u));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD3u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint8_t)(((uint8_t)ecx));
    edi = (uint32_t)((uint32_t)(edx + 0x4u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD2u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFD1u)) = (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFD0u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFECu), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((!f.cf && !f.zf)) goto L_522D10;
    goto L_522CF2;
L_522CF2:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax + ecx*4 + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_522D10;
    goto L_522CFB;
L_522CFB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x522D0Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_522D10:
    esp -= 4; M32(esp) = 0x522D15u; SPILL(); f_520010(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_522D27;
    goto L_522D23;
L_522D23:
    TS16((uint32_t)(ebx + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(ebx + 0x1Cu)), &f)));
L_522D27:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x1Fu));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFE0u), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x58u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x58u)); esp -= 4; M32(esp) = 0x522D39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(sub32(edi, esi, &f));
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFECu));
    edx = (uint32_t)(add32(edx, eax, &f));
    esp -= 4; M32(esp) = 0x522D47u; SPILL(); f_4C8540(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x659C40u)));
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebx + 0xC0u), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    eax = (uint32_t)((uint32_t)(edx + edi));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((!f.cf && !f.zf)) goto L_522D8D;
    goto L_522D83;
L_522D83:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xCu)), &f);
    if ((f.cf || f.zf)) goto L_522DA5;
    goto L_522D8D;
L_522D8D:
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((!f.cf && !f.zf)) goto L_522DA5;
    goto L_522D92;
L_522D92:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xCu)), &f);
    if ((!f.cf && !f.zf)) goto L_522DA5;
    goto L_522D9A;
L_522D9A:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    TS32((uint32_t)(0x659C40u), (uint32_t)(edi));
L_522DA5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x522DAFu; SPILL(); f_4310F0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    (void)sub32(edi, edx, &f);
    ecx = (uint32_t)(TL32((uint32_t)(0x659C40u)));
    if (!f.zf) { ecx = (uint32_t)(edx); }
    TS32((uint32_t)(0x659C40u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_522F39;
    goto L_522DCB;
L_522DCB:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    eax = (uint32_t)((uint32_t)(eax + ecx*4));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), eax, &f);
    if ((f.cf || f.zf)) goto L_522E35;
    goto L_522DFE;
L_522DFE:
L_522E00:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), edx, &f);
    if ((f.cf || f.zf)) goto L_522E26;
    goto L_522E07;
L_522E07:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(ebx + ecx*4), (uint32_t)(eax));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_522E07;
    goto L_522E26;
L_522E26:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x14u)), &f);
    if (f.cf) goto L_522E00;
    goto L_522E2F;
L_522E2F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_522E35:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), edx, &f);
    if (!f.zf) goto L_522F36;
    goto L_522E3E;
L_522E3E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(ebx + 0x64u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), edi, &f);
    if ((f.cf || f.zf)) goto L_522E69;
    goto L_522E58;
L_522E58:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_522E58;
    goto L_522E69;
L_522E69:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x68u)));
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(edx*4 + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_522EBA;
    goto L_522E9F;
L_522E9F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_522EA2:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f);
    if (!f.cf) goto L_522EAE;
    goto L_522EA7;
L_522EA7:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_522EAE:
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_522EA2;
    goto L_522EBA;
L_522EBA:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    edi = (uint32_t)(logic32(0, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFCCu)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), edi, &f);
    if ((f.cf || f.zf)) goto L_522EEB;
    goto L_522ED5;
L_522ED5:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if (f.cf) goto L_522ED5;
    goto L_522EEB;
L_522EEB:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFCCu)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(eax + edx*4));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), edi, &f);
    if ((f.cf || f.zf)) goto L_522F36;
    goto L_522F18;
L_522F18:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f);
    if (!f.cf) goto L_522F24;
    goto L_522F20;
L_522F20:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_522F24:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if (f.cf) goto L_522F18;
    goto L_522F36;
L_522F36:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
L_522F39:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x633A18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0xC8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0xCCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0xD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0xD4u)) = c->xmm[0].u[0];
    TS16((uint32_t)(ebx + 0xB0u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x522FA5u; SPILL(); f_517970(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_522FB8;
    goto L_522FAF;
L_522FAF:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ebx + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(ebx + 0x1Cu)), ((uint16_t)eax), &f)));
L_522FB8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x522FC6u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_522FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_522FD0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp += 4; SPILL(); return;
}

void f_522FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_522FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(edi + 0x2F49u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_522FF5;
    goto L_522FF0;
L_522FF0:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_522FF5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x70u)), &f);
    if ((!f.cf && !f.zf)) goto L_52302F;
    goto L_52301C;
L_52301C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    (void)sub32(TL32((uint32_t)(eax + ecx*4 + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_52302F;
    goto L_523026;
L_523026:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_52302F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x523039u; SPILL(); f_51FEB0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_523048;
    goto L_523044;
L_523044:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Cu)), &f)));
L_523048:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x3Cu)); esp -= 4; M32(esp) = 0x523050u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x523062u; SPILL(); f_51C320(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x64u));
    esp -= 4; M32(esp) = 0x52306Bu; SPILL(); f_517970(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_52307D;
    goto L_523074;
L_523074:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_52307D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_523090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_523090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2F48u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5230D5;
    goto L_52309F;
L_52309F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xF0u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_5230C6;
    goto L_5230C1;
L_5230C1:
    eax = (uint32_t)((uint32_t)0x1u);
L_5230C6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x108u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5230D5u; SPILL(); f_520A10(c); RELOAD();
L_5230D5:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5230E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5230E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FBB0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x5Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(edi + 0x2F49u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5231BB;
    goto L_52311B;
L_52311B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x523126u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf == f.of)) goto L_52313A;
    goto L_523135;
L_523135:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    goto L_523144;
L_52313A:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    if ((f.sf != f.of)) { esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu))); }
L_523144:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_52318C;
    goto L_523157;
L_523157:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52318C;
    goto L_52315C;
L_52315C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x523164u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x523170u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_52317C;
    goto L_523178;
L_523178:
    edx = (uint32_t)(ecx);
    goto L_52318E;
L_52317C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x523187u; SPILL(); f_4FD670(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    goto L_52318E;
L_52318C:
    edx = (uint32_t)(logic32(0, &f));
L_52318E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2718u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x5Cu)); esp -= 4; M32(esp) = 0x5231A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5231BB;
    goto L_5231B0;
L_5231B0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5231B8u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5231BB:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5231D5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5231E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5231E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FBF6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x94u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x40u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)edx)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)ecx)), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4000u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x2F48u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    if (f.zf) goto L_5232C1;
    goto L_52328D;
L_52328D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x440u), &f);
    if (f.zf) goto L_5232C1;
    goto L_5232AC;
L_5232AC:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5232C1;
    goto L_5232B8;
L_5232B8:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_523775;
    goto L_5232C1;
L_5232C1:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ebx)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0x40u), &f)) << 8);
    if (f.zf) goto L_5232E9;
    goto L_5232C8;
L_5232C8:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    edi = (uint32_t)((uint32_t)0x5u);
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x4u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_5232E9:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633FD0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x633E20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFCCu), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF94u), &c->xmm[0], 16);
    M16((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint16_t)((uint16_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFBCu), &c->xmm[1], 16);
    M8((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint8_t)((uint8_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFA4u), &c->xmm[1], 16);
    M8((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_523342;
    goto L_523321;
L_523321:
    eax = (uint32_t)((uint32_t)(edi + edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x52332Du; SPILL(); f_518600(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(add32(edi, eax, &f));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFBCu), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF94u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFCCu), &c->xmm[0], 16);
L_523342:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    esp -= 4; M32(esp) = 0x52334Du; SPILL(); f_431AA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)((uint32_t)0x5C6368u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_52337F;
    goto L_52336E;
L_52336E:
    eax = (uint32_t)((uint32_t)(edi + edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    esp -= 4; M32(esp) = 0x52337Du; SPILL(); f_5175B0(c); RELOAD();
    edi = (uint32_t)(add32(edi, eax, &f));
L_52337F:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_523387;
    goto L_523384;
L_523384:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_523387:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_523411;
    goto L_523397;
L_523397:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    esi = (uint32_t)(add32(esi, edi, &f));
    if (f.zf) goto L_5233F0;
    goto L_5233B3;
L_5233B3:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5233F0;
    goto L_5233B8;
L_5233B8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5233C0u; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5233CDu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_5233DC;
    goto L_5233D5;
L_5233D5:
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    goto L_5233F7;
L_5233DC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5233E8u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    goto L_5233F7;
L_5233F0:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
L_5233F7:
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
L_523400:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_523400;
    goto L_523407;
L_523407:
    esi = (uint32_t)(sub32(esi, ecx, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(add32(edi, eax, &f));
L_523411:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFEBu)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_52344A;
    goto L_523421;
L_523421:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(edi + eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + eax + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4000u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
L_52344A:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_5236E3;
    goto L_523452;
L_523452:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint8_t)((uint8_t)0x0u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x4u, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ebx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shr8(((uint8_t)(ebx >> 8)), (uint8_t)0x5u, &f)) << 8);
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)(((uint8_t)eax));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0x1u), &f)) << 8);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x523483u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5234A3;
    goto L_523489;
L_523489:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_523490:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), eax, &f);
    if (f.zf) goto L_523614;
    goto L_523499;
L_523499:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_523490;
    goto L_5234A3;
L_5234A3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_5234A6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x70u)), &f);
    if ((!f.cf && !f.zf)) goto L_523763;
    goto L_5234B5;
L_5234B5:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_523763;
    goto L_5234C4;
L_5234C4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x5234C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0x2618u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x440u), &f);
    if (f.zf) goto L_523509;
    goto L_5234F1;
L_5234F1:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_523502;
    goto L_5234FD;
L_5234FD:
    eax = (uint32_t)((uint32_t)0x1u);
L_523502:
    TS16((uint32_t)(esi + 0xB6u), (uint16_t)(((uint16_t)eax)));
L_523509:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS16((uint32_t)(esi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x10u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_523529;
    goto L_523522;
L_523522:
    TS16((uint32_t)(esi + 0xB4u), (uint16_t)(((uint16_t)eax)));
L_523529:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_52355A;
    goto L_523532;
L_523532:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x440u), &f);
    if (f.zf) goto L_52355A;
    goto L_523554;
L_523554:
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(eax));
L_52355A:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_52357F;
    goto L_52355E;
L_52355E:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFCCu)));
    memcpy(MEM + (uint32_t)(esi + 0x28u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFBCu)));
    memcpy(MEM + (uint32_t)(esi + 0x38u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esi + 0x48u)) = c->xmm[0].q[0];
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) | (uint8_t)0x1u), &f)));
L_52357F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF3u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_523593;
    goto L_523585;
L_523585:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x523593u; SPILL(); f_516DF0(c); RELOAD();
L_523593:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5235A3;
    goto L_523599;
L_523599:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS16((uint32_t)(esi + 0xB2u), (uint16_t)(((uint16_t)eax)));
L_5235A3:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5235B5;
    goto L_5235A8;
L_5235A8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(esi);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x50u)); esp -= 4; M32(esp) = 0x5235B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5235B5:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEBu)), ((uint8_t)eax), &f);
    if (!f.zf) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu))); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF2u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    if (f.zf) goto L_5236AD;
    goto L_5235CB;
L_5235CB:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x80u, &f);
    if (f.cf) goto L_5235DB;
    goto L_5235D0;
L_5235D0:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE4u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_5236AD;
    goto L_5235DB;
L_5235DB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    (void)sub8(TL8((uint32_t)(edx + 0x2F48u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x523608u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x52360Fu; SPILL(); f_517B30(c); RELOAD();
    goto L_523763;
L_523614:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x80u, &f);
    if (f.cf) goto L_52365C;
    goto L_523619;
L_523619:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (!f.zf) goto L_52363F;
    goto L_52361D;
L_52361D:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x523624u; SPILL(); f_516CA0(c); RELOAD();
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFCCu), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFBCu), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].q[0];
L_52363F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF3u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_52365C;
    goto L_523645;
L_523645:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52364Cu; SPILL(); f_516D40(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    esp -= 4; M32(esp) = 0x523658u; SPILL(); f_4C5F70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)((uint8_t)0x1u);
L_52365C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = 0x523663u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_5234A6;
    goto L_52366F;
L_52366F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x6Cu)); esp -= 4; M32(esp) = 0x523676u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xB8u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_523509;
    goto L_523685;
L_523685:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52369F;
    goto L_52368B;
L_52368B:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if (!f.zf) goto L_52369F;
    goto L_523698;
L_523698:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    goto L_523509;
L_52369F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFBu), &f));
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(((uint8_t)ecx)));
    goto L_523509;
L_5236AD:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x80u, &f);
    if (f.cf) goto L_523763;
    goto L_5236B6;
L_5236B6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x5236D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5236DEu; SPILL(); f_517A70(c); RELOAD();
    goto L_523763;
L_5236E3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x5236FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_523763;
    goto L_523704;
L_523704:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_523707:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), eax, &f);
    if (f.zf) goto L_523718;
    goto L_52370C;
L_52370C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_523707;
    goto L_523716;
L_523716:
    goto L_523763;
L_523718:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF2u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52373F;
    goto L_52371E;
L_52371E:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFCCu)));
    memcpy(MEM + (uint32_t)(esi + 0x28u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFBCu)));
    memcpy(MEM + (uint32_t)(esi + 0x38u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esi + 0x48u)) = c->xmm[0].q[0];
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) | (uint8_t)0x1u), &f)));
L_52373F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF3u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_523753;
    goto L_523745;
L_523745:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x523753u; SPILL(); f_516DF0(c); RELOAD();
L_523753:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_523763;
    goto L_523759;
L_523759:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS16((uint32_t)(esi + 0xB2u), (uint16_t)(((uint16_t)eax)));
L_523763:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    esp -= 4; M32(esp) = 0x523775u; SPILL(); f_431CE0(c); RELOAD();
L_523775:
    eax = (uint32_t)(logic32(0, &f));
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

void f_523790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_523790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FC57u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x9Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x40u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)edx)), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)edx)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0x40u), &f)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)ecx)), &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | ((uint8_t)eax)), &f)) << 8);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shr8(((uint8_t)(ebx >> 8)), (uint8_t)0x2u, &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | ((uint8_t)eax)), &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shr8(((uint8_t)(ebx >> 8)), (uint8_t)0x2u, &f)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | ((uint8_t)eax)), &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shr8(((uint8_t)(ebx >> 8)), (uint8_t)0x1u, &f)) << 8);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x2u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)edx)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | ((uint8_t)ecx)), &f)) << 8);
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x3u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2F48u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5238B5;
    goto L_52387E;
L_52387E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x440u), &f);
    if (f.zf) goto L_5238B2;
    goto L_52389D;
L_52389D:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5238B2;
    goto L_5238A9;
L_5238A9:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_523ECB;
    goto L_5238B2;
L_5238B2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_5238B5:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_5238C4;
    goto L_5238BA;
L_5238BA:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_52391C;
    goto L_5238BF;
L_5238BF:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_52391C;
    goto L_5238C4;
L_5238C4:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_52390B;
    goto L_5238DD;
L_5238DD:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52390B;
    goto L_5238E2;
L_5238E2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5238EAu; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5238F7u; SPILL(); f_4FD700(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_52390B;
    goto L_5238FF;
L_5238FF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52390Bu; SPILL(); f_4FD670(c); RELOAD();
L_52390B:
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
L_523910:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_523910;
    goto L_523917;
L_523917:
    esi = (uint32_t)(sub32(esi, ecx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x5u, &f));
L_52391C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_523945;
    goto L_523925;
L_523925:
    eax = (uint32_t)(TL8((uint32_t)(esi + edi)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + edi + 0x1u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_523945:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633FD0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x633E20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC4u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF8Cu), &c->xmm[0], 16);
    M16((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint16_t)((uint16_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB4u), &c->xmm[1], 16);
    M8((uint32_t)(ebp + 0xFFFFFFB2u)) = (uint8_t)((uint8_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF9Cu), &c->xmm[1], 16);
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_52399B;
    goto L_52397D;
L_52397D:
    eax = (uint32_t)((uint32_t)(esi + edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x523989u; SPILL(); f_518600(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF9Cu)));
    esi = (uint32_t)(add32(esi, eax, &f));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB4u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF8Cu)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC4u), &c->xmm[0], 16);
L_52399B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    esp -= 4; M32(esp) = 0x5239A6u; SPILL(); f_431AA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)((uint32_t)0x5C6368u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFE9u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_5239D8;
    goto L_5239C7;
L_5239C7:
    eax = (uint32_t)((uint32_t)(esi + edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    esp -= 4; M32(esp) = 0x5239D6u; SPILL(); f_5175B0(c); RELOAD();
    esi = (uint32_t)(add32(esi, eax, &f));
L_5239D8:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_5239E0;
    goto L_5239DD;
L_5239DD:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_5239E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_523A61;
    goto L_5239F0;
L_5239F0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    edi = (uint32_t)(add32(edi, esi, &f));
    if (f.zf) goto L_523A46;
    goto L_523A09;
L_523A09:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_523A46;
    goto L_523A0E;
L_523A0E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x523A16u; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x523A23u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_523A32;
    goto L_523A2B;
L_523A2B:
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    goto L_523A4D;
L_523A32:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x523A3Eu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    goto L_523A4D;
L_523A46:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
L_523A4D:
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
L_523A50:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_523A50;
    goto L_523A57;
L_523A57:
    edi = (uint32_t)(sub32(edi, ecx, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(add32(esi, eax, &f));
L_523A61:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFEBu)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_523A97;
    goto L_523A71;
L_523A71:
    ecx = (uint32_t)(TL8((uint32_t)(esi + edi)));
    eax = (uint32_t)(TL8((uint32_t)(esi + edi + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4000u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
L_523A97:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(((uint8_t)(ebx >> 8)), (uint8_t)0x80u, &f);
    if (f.cf) goto L_523AD5;
    goto L_523AA3;
L_523AA3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edi)));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_523AD5;
    goto L_523AB1;
L_523AB1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)((uint32_t)(esi + edi));
    esp -= 4; M32(esp) = 0x523AC6u; SPILL(); f_4A7850(c); RELOAD();
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    if (!f.zf) goto L_523AB1;
    goto L_523AD5;
L_523AD5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ebx >> 8)));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x0u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_523AE9;
    goto L_523AE2;
L_523AE2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edi)));
    esi = (uint32_t)(inc32(esi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)(((uint8_t)eax));
L_523AE9:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0x20u), &f);
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    if (f.zf) { eax = (uint32_t)(esi); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF2u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    if (f.zf) goto L_523DBC;
    goto L_523AFF;
L_523AFF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint8_t)((uint8_t)0x0u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x523B35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_523B53;
    goto L_523B3B;
L_523B3B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_523B40:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), eax, &f);
    if (f.zf) goto L_523CE8;
    goto L_523B49;
L_523B49:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_523B40;
    goto L_523B53;
L_523B53:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_523B56:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x70u)), &f);
    if ((!f.cf && !f.zf)) goto L_523E4E;
    goto L_523B65;
L_523B65:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_523E4E;
    goto L_523B74;
L_523B74:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x523B79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0x2618u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x440u), &f);
    if (f.zf) goto L_523BB9;
    goto L_523BA1;
L_523BA1:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_523BB2;
    goto L_523BAD;
L_523BAD:
    eax = (uint32_t)((uint32_t)0x1u);
L_523BB2:
    TS16((uint32_t)(esi + 0xB6u), (uint16_t)(((uint16_t)eax)));
L_523BB9:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFu)));
L_523BBC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS16((uint32_t)(esi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x10u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_523BDC;
    goto L_523BD5;
L_523BD5:
    TS16((uint32_t)(esi + 0xB4u), (uint16_t)(((uint16_t)eax)));
L_523BDC:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_523C0D;
    goto L_523BE5;
L_523BE5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x440u), &f);
    if (f.zf) goto L_523C0D;
    goto L_523C07;
L_523C07:
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(eax));
L_523C0D:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_523C32;
    goto L_523C11;
L_523C11:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFC4u)));
    memcpy(MEM + (uint32_t)(esi + 0x28u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFB4u)));
    memcpy(MEM + (uint32_t)(esi + 0x38u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFFACu)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esi + 0x48u)) = c->xmm[0].q[0];
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) | (uint8_t)0x1u), &f)));
L_523C32:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF3u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_523C46;
    goto L_523C38;
L_523C38:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x523C46u; SPILL(); f_516DF0(c); RELOAD();
L_523C46:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_523C56;
    goto L_523C4C;
L_523C4C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS16((uint32_t)(esi + 0xB2u), (uint16_t)(((uint16_t)eax)));
L_523C56:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_523C68;
    goto L_523C5B;
L_523C5B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(esi);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x50u)); esp -= 4; M32(esp) = 0x523C68u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_523C68:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEBu)), ((uint8_t)eax), &f);
    if (!f.zf) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu))); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEAu)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    if (f.zf) goto L_523C86;
    goto L_523C7A;
L_523C7A:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x74u)); esp -= 4; M32(esp) = 0x523C86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_523C86:
    (void)sub8(((uint8_t)(ebx >> 8)), (uint8_t)0x80u, &f);
    if (f.cf) goto L_523C95;
    goto L_523C8B;
L_523C8B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x7Cu)); esp -= 4; M32(esp) = 0x523C95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_523C95:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF2u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_523D86;
    goto L_523C9F;
L_523C9F:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x80u, &f);
    if (f.cf) goto L_523CAF;
    goto L_523CA4;
L_523CA4:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE4u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_523D86;
    goto L_523CAF;
L_523CAF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    (void)sub8(TL8((uint32_t)(edx + 0x2F48u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x523CDCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x523CE3u; SPILL(); f_517B30(c); RELOAD();
    goto L_523E4E;
L_523CE8:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x80u, &f);
    if (f.cf) goto L_523D35;
    goto L_523CED;
L_523CED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_523D18;
    goto L_523CF4;
L_523CF4:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x523CFBu; SPILL(); f_516CA0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x1u);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC4u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB4u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].q[0];
L_523D18:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF3u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_523D35;
    goto L_523D1E;
L_523D1E:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x523D25u; SPILL(); f_516D40(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    esp -= 4; M32(esp) = 0x523D31u; SPILL(); f_4C5F70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)((uint8_t)0x1u);
L_523D35:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = 0x523D3Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_523B56;
    goto L_523D48;
L_523D48:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x6Cu)); esp -= 4; M32(esp) = 0x523D4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xB8u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_523BB9;
    goto L_523D5E;
L_523D5E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_523D78;
    goto L_523D64;
L_523D64:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if (!f.zf) goto L_523D78;
    goto L_523D71;
L_523D71:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_523BBC;
L_523D78:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFBu), &f));
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(((uint8_t)ecx)));
    goto L_523BB9;
L_523D86:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x80u, &f);
    if (f.cf) goto L_523E4E;
    goto L_523D8F;
L_523D8F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x523DB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x523DB7u; SPILL(); f_517A70(c); RELOAD();
    goto L_523E4E;
L_523DBC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x523DDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_523E4E;
    goto L_523DE0;
L_523DE0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_523DE3:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), eax, &f);
    if (f.zf) goto L_523DF4;
    goto L_523DE8;
L_523DE8:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_523DE3;
    goto L_523DF2;
L_523DF2:
    goto L_523E4E;
L_523DF4:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF3u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_523E1B;
    goto L_523DFA;
L_523DFA:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFC4u)));
    memcpy(MEM + (uint32_t)(esi + 0x28u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFB4u)));
    memcpy(MEM + (uint32_t)(esi + 0x38u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFFACu)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esi + 0x48u)) = c->xmm[0].q[0];
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) | (uint8_t)0x1u), &f)));
L_523E1B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE9u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_523E2F;
    goto L_523E21;
L_523E21:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x523E2Fu; SPILL(); f_516DF0(c); RELOAD();
L_523E2F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_523E3F;
    goto L_523E35;
L_523E35:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS16((uint32_t)(esi + 0xB2u), (uint16_t)(((uint16_t)eax)));
L_523E3F:
    (void)sub8(((uint8_t)(ebx >> 8)), (uint8_t)0x80u, &f);
    if (f.cf) goto L_523E4E;
    goto L_523E44;
L_523E44:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x7Cu)); esp -= 4; M32(esp) = 0x523E4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_523E4E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)((uint32_t)0x5C6368u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)((uint32_t)0x5C6398u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)((uint32_t)0x5C63C8u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    esp -= 4; M32(esp) = 0x523E93u; SPILL(); f_51D910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_523EB7;
    goto L_523EA4;
L_523EA4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x523EAAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)((uint32_t)0x0u);
L_523EB7:
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)((uint32_t)0x0u);
L_523ECB:
    eax = (uint32_t)(logic32(0, &f));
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

void f_523EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_523EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi + 0x2F48u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_523F0E;
    goto L_523EF0;
L_523EF0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_523F0E;
    goto L_523F09;
L_523F09:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_523F53;
    goto L_523F0E;
L_523F0E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4000u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x523F4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x523F53u; SPILL(); f_517A70(c); RELOAD();
L_523F53:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_523F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_523F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi + 0x2F48u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_523F97;
    goto L_523F70;
L_523F70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_523F97;
    goto L_523F92;
L_523F92:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_523FDB;
    goto L_523F97;
L_523F97:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4000u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x523FD4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x523FDBu; SPILL(); f_517A70(c); RELOAD();
L_523FDB:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_523FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_523FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0x2F48u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_524011;
    goto L_523FEF;
L_523FEF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    M16((uint32_t)(ebp + 0x8u)) = (uint16_t)(((uint16_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x2u)));
    TS8((uint32_t)(edx + 0x74u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x9u)));
    TS8((uint32_t)(edx + 0x75u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(edx + 0x76u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x77u), (uint8_t)((uint8_t)0xFFu));
L_524011:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_524020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59EBA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x6Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ebx);
    (void)sub8(TL8((uint32_t)(ebx + 0x2F48u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52416C;
    goto L_524061;
L_524061:
    ecx = (uint32_t)(TL8((uint32_t)(edi)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x2F50u));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
L_524090:
    ecx = (uint32_t)(TL8((uint32_t)(edi)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5240B7u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf == f.of)) goto L_5240CB;
    goto L_5240C6;
L_5240C6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    goto L_5240D5;
L_5240CB:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    if ((f.sf != f.of)) { esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu))); }
L_5240D5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_52411D;
    goto L_5240E8;
L_5240E8:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52411D;
    goto L_5240ED;
L_5240ED:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5240F5u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x524101u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_52410D;
    goto L_524109;
L_524109:
    eax = (uint32_t)(ecx);
    goto L_52411F;
L_52410D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x524118u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    goto L_52411F;
L_52411D:
    eax = (uint32_t)(logic32(0, &f));
L_52411F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52412Bu; SPILL(); f_51D530(c); RELOAD();
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_524130:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_524130;
    goto L_524137;
L_524137:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFu, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_524160;
    goto L_524155;
L_524155:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52415Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_524160:
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    if (!f.zf) goto L_524090;
    goto L_52416C;
L_52416C:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x524186u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_524190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0x2F49u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5241A3;
    goto L_52419F;
L_52419F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5241A3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + 0x64u));
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ebx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(ebx);
    (void)sub32(ecx, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((!f.cf && !f.zf)) goto L_5241DC;
    goto L_5241CA;
L_5241CA:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(TL32((uint32_t)(eax + ecx*4 + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5241DC;
    goto L_5241D3;
L_5241D3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5241DC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5241E2u; SPILL(); f_520760(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5241F1;
    goto L_5241ED;
L_5241ED:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Cu)), &f)));
L_5241F1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(esi + 0xB0u), (uint16_t)(((uint16_t)ebx)));
    esp -= 4; M32(esp) = 0x524200u; SPILL(); f_517970(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_524212;
    goto L_524209;
L_524209:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_524212:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_524220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(edx + 0x2F49u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_524254;
    goto L_524243;
L_524243:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x524250u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_524254:
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x1u)));
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(edx + 0x64u));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(eax);
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((!f.cf && !f.zf)) goto L_52429B;
    goto L_52427D;
L_52427D:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax + ecx*4 + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_52429B;
    goto L_524286;
L_524286:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x524297u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_52429B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5242A1u; SPILL(); f_520760(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5242B0;
    goto L_5242AC;
L_5242AC:
    TS16((uint32_t)(edi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(edi + 0x1Cu)), &f)));
L_5242B0:
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)esi)));
    eax = (uint32_t)((uint32_t)(ebx + 0x5u));
    esi = (uint32_t)(TL8((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5242CCu; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M8((uint32_t)(ebp + esi + 0xFFFFFEFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5242E5u; SPILL(); f_517DD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5242F1u; SPILL(); f_517970(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_524303;
    goto L_5242FA;
L_5242FA:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(edi + 0x1Cu)), ((uint16_t)eax), &f)));
L_524303:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x524312u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_524320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0x2F49u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_524333;
    goto L_52432F;
L_52432F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_524333:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x70u)), &f);
    if ((!f.cf && !f.zf)) goto L_524368;
    goto L_524356;
L_524356:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    (void)sub32(TL32((uint32_t)(eax + ecx*4 + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_524368;
    goto L_524360;
L_524360:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_524368:
    esp -= 4; M32(esp) = 0x52436Du; SPILL(); f_520760(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_52437A;
    goto L_524376;
L_524376:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_52437A:
    TS16((uint32_t)(eax + 0xB0u), (uint16_t)(((uint16_t)esi)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_524390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x104u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(edx + 0x2F49u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5243C4;
    goto L_5243B3;
L_5243B3:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5243C0u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5243C4:
    ecx = (uint32_t)(TL8((uint32_t)(edi)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(((uint16_t)eax));
    (void)sub32(ebx, TL32((uint32_t)(edx + 0x70u)), &f);
    if ((!f.cf && !f.zf)) goto L_52442F;
    goto L_5243E2;
L_5243E2:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + ebx*4 + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_52442F;
    goto L_5243ED;
L_5243ED:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL8((uint32_t)(edi + 0x2u)));
    eax = (uint32_t)((uint32_t)(edi + 0x3u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x524403u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M8((uint32_t)(ebp + esi + 0xFFFFFEFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52441Cu; SPILL(); f_517DD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x52442Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_52442F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x524440u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_524448(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524448:
    SPILL(); rt_int3(c, 0x524448u);
    { SPILL(); rt_call(c, 0x524449u); return; }
}

void f_524450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FC88u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi + 0x2F49u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_524611;
    goto L_524488;
L_524488:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)((uint32_t)(esi + 0x64u));
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((!f.cf && !f.zf)) goto L_5244D1;
    goto L_5244B1;
L_5244B1:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + ecx*4 + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5244D1;
    goto L_5244BA;
L_5244BA:
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5244D1:
    esp -= 4; M32(esp) = 0x5244D6u; SPILL(); f_520870(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5244E5;
    goto L_5244E1;
L_5244E1:
    TS16((uint32_t)(edi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(edi + 0x1Cu)), &f)));
L_5244E5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x5244F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x524522u; SPILL(); f_524BC0(c); RELOAD();
    ecx = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(eax + 0x2u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x524530u; SPILL(); f_5259C0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    esp -= 4; M32(esp) = 0x524538u; SPILL(); f_437CB0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x524546u; SPILL(); f_518600(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFA4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(edi + 0x28u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFB4u)));
    memcpy(MEM + (uint32_t)(edi + 0x38u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(edi + 0x48u)) = c->xmm[0].q[0];
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x1u), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + ecx)));
    esi = (uint32_t)(inc32(esi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(esi + ecx)));
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, esi, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52459Eu; SPILL(); f_520B60(c); RELOAD();
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFCEu)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.cf || f.zf)) goto L_5245AB;
    goto L_5245A7;
L_5245A7:
    eax = (uint32_t)(logic32(0, &f));
    goto L_5245B1;
L_5245AB:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0xFFFFFFFCu)));
L_5245B1:
    TS32((uint32_t)(edi + 0xF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CF2A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x88u)); esp -= 4; M32(esp) = 0x5245CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edi + 0xC4u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x5245E1u; SPILL(); f_517970(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5245F3;
    goto L_5245EA;
L_5245EA:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(edi + 0x1Cu)), ((uint16_t)eax), &f)));
L_5245F3:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_524611;
    goto L_524601;
L_524601:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x524607u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
L_524611:
    eax = (uint32_t)(logic32(0, &f));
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

void f_524554(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524554:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    memcpy(MEM + (uint32_t)(edi + 0x28u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFB4u)));
    memcpy(MEM + (uint32_t)(edi + 0x38u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(edi + 0x48u)) = c->xmm[0].q[0];
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x1u), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + ecx)));
    esi = (uint32_t)(inc32(esi, &f));
    TS8((uint32_t)(ebp + 0xFFFFFFF0u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + ecx)));
    TS8((uint32_t)(ebp + 0x8u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, esi, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52459Eu; SPILL(); f_520B60(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFCEu)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.cf || f.zf)) goto L_5245AB;
    goto L_5245A7;
L_5245A7:
    eax = (uint32_t)(logic32(0, &f));
    goto L_5245B1;
L_5245AB:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0xFFFFFFFCu)));
L_5245B1:
    TS32((uint32_t)(edi + 0xF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CF2A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x88u)); esp -= 4; M32(esp) = 0x5245CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edi + 0xC4u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x5245E1u; SPILL(); f_517970(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5245F3;
    goto L_5245EA;
L_5245EA:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(edi + 0x1Cu)), ((uint16_t)eax), &f)));
L_5245F3:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_524611;
    goto L_524601;
L_524601:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x524607u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)((uint32_t)0x0u));
L_524611:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_524630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FCC0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(edi + 0x2F49u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5248F1;
    goto L_524668;
L_524668:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x70u)), &f);
    if ((!f.cf && !f.zf)) goto L_5246AF;
    goto L_52468E;
L_52468E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    (void)sub32(TL32((uint32_t)(eax + ecx*4 + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5246AF;
    goto L_524698;
L_524698:
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5246AF:
    esp -= 4; M32(esp) = 0x5246B4u; SPILL(); f_520870(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5246C3;
    goto L_5246BF;
L_5246BF:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Cu)), &f)));
L_5246C3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x5246D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebx + 0x2u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x5246FDu; SPILL(); f_524BC0(c); RELOAD();
    ecx = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(eax + 0x2u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52470Bu; SPILL(); f_5259C0(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(edi + ebx)));
    ecx = (uint32_t)(TL8((uint32_t)(edi + ebx + 0x1u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x524727u; SPILL(); f_520D20(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.sf) goto L_52479B;
    goto L_524734;
L_524734:
    ecx = (uint32_t)(TL8((uint32_t)(edi + edx)));
    eax = (uint32_t)(TL8((uint32_t)(edi + edx + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, TL32((uint32_t)(ecx + 0x70u)), &f);
    if ((f.cf || f.zf)) goto L_52475C;
    goto L_524758;
L_524758:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_524765;
L_52475C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0xFFFFFFFCu)));
L_524765:
    TS32((uint32_t)(esi + 0xF0u), (uint32_t)(ecx));
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(eax));
    ecx = (uint32_t)(TL8((uint32_t)(edi + edx + 0x2u)));
    eax = (uint32_t)(TL8((uint32_t)(edi + edx + 0x3u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(esi + 0xC4u), (uint16_t)(((uint16_t)eax)));
L_52479B:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_5247F6;
    goto L_5247A0;
L_5247A0:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    esp -= 4; M32(esp) = 0x5247A8u; SPILL(); f_431AA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x5C6368u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(edi + edx));
    esp -= 4; M32(esp) = 0x5247C5u; SPILL(); f_4A7C40(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x5247D1u; SPILL(); f_517710(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5247DCu; SPILL(); f_516DF0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5247E7u; SPILL(); f_516A30(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    esp -= 4; M32(esp) = 0x5247F6u; SPILL(); f_431CE0(c); RELOAD();
L_5247F6:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x40u), &f);
    edx = (uint32_t)((uint32_t)(edi + 0x2u));
    if (f.zf) { edx = (uint32_t)(edi); }
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x400u), &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    if (f.zf) goto L_52489E;
    goto L_524812;
L_524812:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + edi)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + edi + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + edi + 0x2u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + edi + 0x4u)));
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + edi + 0x3u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + edi + 0x5u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + edi + 0x6u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + edi + 0x7u)));
    M16((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + edi + 0x8u)));
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].q[1] = 0;
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    M64((uint32_t)(esi + 0xE4u)) = c->xmm[0].q[0];
    eax = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)(add32(edx, (uint32_t)0x9u, &f));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)eax)) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(eax >> 8)));
    TS16((uint32_t)(esi + 0xECu), (uint16_t)(((uint16_t)ecx)));
L_52489E:
    eax = (uint32_t)((uint32_t)(edx + edi));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5248A9u; SPILL(); f_526880(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5248D3;
    goto L_5248B1;
L_5248B1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xEu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x88u)); esp -= 4; M32(esp) = 0x5248D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5248D3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x64u));
    esp -= 4; M32(esp) = 0x5248DFu; SPILL(); f_517970(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5248F1;
    goto L_5248E8;
L_5248E8:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_5248F1:
    eax = (uint32_t)(logic32(0, &f));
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

void f_524786(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524786:
    esp -= 4; M32(esp) = ebp; ebp = esp; esp -= -14461;
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(esi + 0xC4u), (uint16_t)(((uint16_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_5247F6;
    goto L_5247A0;
L_5247A0:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    esp -= 4; M32(esp) = 0x5247A8u; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)((uint32_t)(edi + edx));
    esp -= 4; M32(esp) = 0x5247C5u; SPILL(); f_4A7C40(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x5247D1u; SPILL(); f_517710(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5247DCu; SPILL(); f_516DF0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5247E7u; SPILL(); f_516A30(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    esp -= 4; M32(esp) = 0x5247F6u; SPILL(); f_431CE0(c); RELOAD();
L_5247F6:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x40u), &f);
    edx = (uint32_t)((uint32_t)(edi + 0x2u));
    if (f.zf) { edx = (uint32_t)(edi); }
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x400u), &f);
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    if (f.zf) goto L_52489E;
    goto L_524812;
L_524812:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + edi)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + edi + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    TS8((uint32_t)(ebp + 0xFFFFFFDCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + edi + 0x2u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + edi + 0x4u)));
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + edi + 0x3u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + edi + 0x5u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFE0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + edi + 0x6u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + edi + 0x7u)));
    TS16((uint32_t)(ebp + 0xFFFFFFE2u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + edi + 0x8u)));
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].q[1] = 0;
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    M64((uint32_t)(esi + 0xE4u)) = c->xmm[0].q[0];
    eax = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)(add32(edx, (uint32_t)0x9u, &f));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)eax)) << 8);
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(eax >> 8)));
    TS16((uint32_t)(esi + 0xECu), (uint16_t)(((uint16_t)ecx)));
L_52489E:
    eax = (uint32_t)((uint32_t)(edx + edi));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5248A9u; SPILL(); f_526880(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5248D3;
    goto L_5248B1;
L_5248B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xEu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x88u)); esp -= 4; M32(esp) = 0x5248D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5248D3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x64u));
    esp -= 4; M32(esp) = 0x5248DFu; SPILL(); f_517970(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5248F1;
    goto L_5248E8;
L_5248E8:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_5248F1:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_524910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_524989;
    goto L_524921;
L_524921:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_52495D;
    goto L_524926;
L_524926:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    if (!f.zf) goto L_5249B0;
    goto L_52492F;
L_52492F:
    esp -= 4; M32(esp) = 0x524934u; SPILL(); f_5159D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(esi + eax*8 + 0x918Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + eax*8 + 0x9190u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(esi + eax*8 + 0x9198u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_52495D:
    esp -= 4; M32(esp) = 0x524962u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(esi + ecx*8 + 0x9190u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(esi + ecx*8 + 0x9198u), (uint32_t)(eax));
    TS32((uint32_t)(esi + ecx*8 + 0x918Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_524989:
    esp -= 4; M32(esp) = 0x52498Eu; SPILL(); f_515940(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(esi + ecx*8 + 0x9190u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(esi + ecx*8 + 0x9198u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + ecx*8 + 0x918Cu), (uint32_t)((uint32_t)0x0u));
L_5249B0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_5249C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5249C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0x919u));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_524A30;
    goto L_5249D6;
L_5249D6:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_524A09;
    goto L_5249DB;
L_5249DB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    if (!f.zf) goto L_524A53;
    goto L_5249E0;
L_5249E0:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x918Cu, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    esp -= 4; M32(esp) = 0x5249F0u; SPILL(); f_5159D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_524A09:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x918Cu, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    esp -= 4; M32(esp) = 0x524A19u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_524A30:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x918Cu, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    esp -= 4; M32(esp) = 0x524A40u; SPILL(); f_515940(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
L_524A53:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_524A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524A60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_524A79;
    goto L_524A74;
L_524A74:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_524A84;
L_524A79:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_524A82;
    goto L_524A7E;
L_524A7E:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_524A84;
L_524A82:
    esi = (uint32_t)(edi);
L_524A84:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_524AD7;
    goto L_524A9A;
L_524A9A:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_524AD7;
    goto L_524A9F;
L_524A9F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x524AA7u; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x524AB4u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_524AC3;
    goto L_524ABC;
L_524ABC:
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    goto L_524ADE;
L_524AC3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x524ACFu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    goto L_524ADE;
L_524AD7:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
L_524ADE:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x70u)); esp -= 4; M32(esp) = 0x524AE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x134Cu)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    TS32((uint32_t)(ebx + ecx*4 + 0x88u), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x134Cu)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    TS32((uint32_t)(ebx + ecx*4 + 0x8Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x134Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(ebx + eax*4), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(ebx + 0x134Cu), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x134Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebx + 0x134Cu)), (uint32_t)0x190u, &f);
    if (!f.zf) goto L_524B37;
    goto L_524B2D;
L_524B2D:
    TS32((uint32_t)(ebx + 0x134Cu), (uint32_t)((uint32_t)0x0u));
L_524B37:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x524B40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_524B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524B50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2614u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x19Cu, &f));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + edx*4), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2614u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + ecx*4 + 0x1354u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2614u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x10u)));
    TS16((uint32_t)(esi + ecx*4 + 0x1358u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi + 0x2614u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x2614u)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x2614u)), (uint32_t)0x190u, &f);
    if (!f.zf) goto L_524BAE;
    goto L_524BA4;
L_524BA4:
    TS32((uint32_t)(esi + 0x2614u), (uint32_t)((uint32_t)0x0u));
L_524BAE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_524BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524BC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x524BECu; SPILL(); f_526F20(c); RELOAD();
    edi = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x524BFDu; SPILL(); f_526F90(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x524C0Eu; SPILL(); f_526F90(c); RELOAD();
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x524C20u; SPILL(); f_526F90(c); RELOAD();
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x524C32u; SPILL(); f_526F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edi*4 + 0x5u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_524C42:
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f);
    if (!f.zf) goto L_524C42;
    goto L_524C47;
L_524C47:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_524C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524C50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFB8u, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_524CDA;
    goto L_524C5F;
L_524C5F:
    { jt_ = TL32((uint32_t)(eax*4 + 0x524CE0u)); goto L_dispatch; }
L_524C66:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x28u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_524C83:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x25u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_524CA0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x27u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_524CBD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x26u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_524CDA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x524C50u: goto L_524C50; case 0x524C5Fu: goto L_524C5F; case 0x524C66u: goto L_524C66; case 0x524C83u: goto L_524C83; case 0x524CA0u: goto L_524CA0; case 0x524CBDu: goto L_524CBD; case 0x524CDAu: goto L_524CDA; default: SPILL(); rt_call(c, jt_); return; }
}

void f_524CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524CE0:
    esp = (esp & 0xFFFF0000u) | (uint16_t)(dec16(((uint16_t)esp), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0xA000524Cu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xA000524Cu)), ((uint8_t)eax), &f)));
    esp = (uint32_t)(dec32(esp, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebp + 0x5500524Cu), (uint8_t)(add8(TL8((uint32_t)(ebp + 0x5500524Cu)), ((uint8_t)(ebx >> 8)), &f)));
    ebp = (uint32_t)(esp);
    (void)sub16(TL16((uint32_t)(ebp + 0xCu)), (uint16_t)0x8u, &f);
    if (!f.zf) goto L_524D4E;
    goto L_524CFA;
L_524CFA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_524D3A;
    goto L_524D03;
L_524D03:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_524D3A;
    goto L_524D0C;
L_524D0C:
    esp -= 4; M32(esp) = 0x524D11u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x524D1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x2u));
    if (f.zf) goto L_524D4A;
    goto L_524D32;
L_524D32:
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_524D3A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x2u));
L_524D4A:
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x0u));
L_524D4E:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_524CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524CF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub16(M16((uint32_t)(ebp + 0xCu)), (uint16_t)0x8u, &f);
    if (!f.zf) goto L_524D4E;
    goto L_524CFA;
L_524CFA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_524D3A;
    goto L_524D03;
L_524D03:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_524D3A;
    goto L_524D0C;
L_524D0C:
    esp -= 4; M32(esp) = 0x524D11u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x524D1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x2u));
    if (f.zf) goto L_524D4A;
    goto L_524D32;
L_524D32:
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_524D3A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x2u));
L_524D4A:
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x0u));
L_524D4E:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_524D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D203u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CF3ACu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C63C8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x524DA8u; SPILL(); f_51D910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_524DC6;
    goto L_524DB6;
L_524DB6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x524DBCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_524DC6:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_524DE5;
    goto L_524DDA;
L_524DDA:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x524DE2u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_524DE5:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_524E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_524E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFF7u, &f));
    (void)sub32(eax, (uint32_t)0xEu, &f);
    if ((!f.cf && !f.zf)) goto L_52515F;
    goto L_524E13;
L_524E13:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { jt_ = TL32((uint32_t)(eax*4 + 0x525164u)); goto L_dispatch; }
L_524E1B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_524E6C;
    goto L_524E2A;
L_524E2A:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_524E62;
    goto L_524E2F;
L_524E2F:
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (!f.zf) goto L_524E6C;
    goto L_524E34;
L_524E34:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_524E39:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_524E6F;
    goto L_524E41;
L_524E41:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0xCu)) = c->xmm[1].u[0];
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x10u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_524E62:
    c->xmm[1].u[0] = TL32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    goto L_524E39;
L_524E6C:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
L_524E6F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0xCu)) = c->xmm[1].u[0];
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x10u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_524E89:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp -= 4; M32(esp) = 0x524E93u; SPILL(); f_5159D0(c); RELOAD();
    esp -= 4; M32(esp) = 0x524E98u; SPILL(); f_589E38(c); RELOAD();
    goto L_525149;
L_524E9D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp -= 4; M32(esp) = 0x524EA7u; SPILL(); f_5159D0(c); RELOAD();
    esp -= 4; M32(esp) = 0x524EACu; SPILL(); f_58A215(c); RELOAD();
    goto L_525149;
L_524EB1:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x524EBBu; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x524EC8u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp -= 4; M32(esp) = 0x524ED5u; SPILL(); f_4829D0(c); RELOAD();
    goto L_525149;
L_524EDA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp -= 4; M32(esp) = 0x524EE4u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_524F09;
    goto L_524EF3;
L_524EF3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_524F09:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    if ((f.cf || f.zf)) goto L_524F27;
    goto L_524F12;
L_524F12:
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_524F27;
    goto L_524F26;
L_524F26:
    ecx = (uint32_t)(inc32(ecx, &f));
L_524F27:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_524F3F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp -= 4; M32(esp) = 0x524F49u; SPILL(); f_5159D0(c); RELOAD();
    esp -= 4; M32(esp) = 0x524F4Eu; SPILL(); f_437C00(c); RELOAD();
    goto L_525149;
L_524F53:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp -= 4; M32(esp) = 0x524F5Du; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_524F82;
    goto L_524F6C;
L_524F6C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_524F82:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    if ((f.cf || f.zf)) goto L_524FA0;
    goto L_524F8B;
L_524F8B:
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_524FA0;
    goto L_524F9F;
L_524F9F:
    ecx = (uint32_t)(dec32(ecx, &f));
L_524FA0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_524FB8:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp -= 4; M32(esp) = 0x524FC3u; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x524FCFu; SPILL(); f_5159D0(c); RELOAD();
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(ebp + 0xCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    goto L_525149;
L_524FD9:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp -= 4; M32(esp) = 0x524FE4u; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x524FF0u; SPILL(); f_5159D0(c); RELOAD();
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(ebp + 0xCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    goto L_525149;
L_524FFA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x40490FDBu));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x10u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_525016:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x525020u; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x52502Du; SPILL(); f_515E50(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(logic32(0, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_525075;
    goto L_525041;
L_525041:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFF8u));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)((uint32_t)(ecx*8));
L_525050:
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_525050;
    goto L_525075;
L_525075:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_524E6F;
    goto L_52507D;
L_52507D:
    eax = (uint32_t)(sub32(eax, edx, &f));
L_525080:
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_525080;
    goto L_525089;
L_525089:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0xCu)) = c->xmm[1].u[0];
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x10u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_5250A3:
    esp -= 4; M32(esp) = 0x5250A8u; SPILL(); f_4FC240(c); RELOAD();
    goto L_525149;
L_5250AD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp -= 4; M32(esp) = 0x5250B7u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_524EF3;
    goto L_5250CA;
L_5250CA:
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    if ((f.cf || f.zf)) goto L_5250FE;
    goto L_5250E6;
L_5250E6:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_524F27;
    goto L_5250EF;
L_5250EF:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_524F27;
    goto L_5250F8;
L_5250F8:
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_524F27;
L_5250FE:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_524F26;
    goto L_525107;
L_525107:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_524F27;
    goto L_525110;
L_525110:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_525129:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp -= 4; M32(esp) = 0x525133u; SPILL(); f_5159D0(c); RELOAD();
    esp -= 4; M32(esp) = 0x525138u; SPILL(); f_437C10(c); RELOAD();
    goto L_525149;
L_52513A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp -= 4; M32(esp) = 0x525144u; SPILL(); f_5159D0(c); RELOAD();
    esp -= 4; M32(esp) = 0x525149u; SPILL(); f_437C20(c); RELOAD();
L_525149:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x10u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_52515F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x524E00u: goto L_524E00; case 0x524E13u: goto L_524E13; case 0x524E1Bu: goto L_524E1B; case 0x524E2Au: goto L_524E2A; case 0x524E2Fu: goto L_524E2F; case 0x524E34u: goto L_524E34; case 0x524E39u: goto L_524E39; case 0x524E41u: goto L_524E41; case 0x524E62u: goto L_524E62; case 0x524E6Cu: goto L_524E6C; case 0x524E6Fu: goto L_524E6F; case 0x524E89u: goto L_524E89; case 0x524E9Du: goto L_524E9D; case 0x524EB1u: goto L_524EB1; case 0x524EDAu: goto L_524EDA; case 0x524EF3u: goto L_524EF3; case 0x524F09u: goto L_524F09; case 0x524F12u: goto L_524F12; case 0x524F26u: goto L_524F26; case 0x524F27u: goto L_524F27; case 0x524F3Fu: goto L_524F3F; case 0x524F53u: goto L_524F53; case 0x524F6Cu: goto L_524F6C; case 0x524F82u: goto L_524F82; case 0x524F8Bu: goto L_524F8B; case 0x524F9Fu: goto L_524F9F; case 0x524FA0u: goto L_524FA0; case 0x524FB8u: goto L_524FB8; case 0x524FD9u: goto L_524FD9; case 0x524FFAu: goto L_524FFA; case 0x525016u: goto L_525016; case 0x525041u: goto L_525041; case 0x525050u: goto L_525050; case 0x525075u: goto L_525075; case 0x52507Du: goto L_52507D; case 0x525080u: goto L_525080; case 0x525089u: goto L_525089; case 0x5250A3u: goto L_5250A3; case 0x5250ADu: goto L_5250AD; case 0x5250CAu: goto L_5250CA; case 0x5250E6u: goto L_5250E6; case 0x5250EFu: goto L_5250EF; case 0x5250F8u: goto L_5250F8; case 0x5250FEu: goto L_5250FE; case 0x525107u: goto L_525107; case 0x525110u: goto L_525110; case 0x525129u: goto L_525129; case 0x52513Au: goto L_52513A; case 0x525149u: goto L_525149; case 0x52515Fu: goto L_52515F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_5251A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5251A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D203u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CF2F8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C63C8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x5251E8u; SPILL(); f_51D910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_525206;
    goto L_5251F6;
L_5251F6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5251FCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_525206:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_525225;
    goto L_52521A;
L_52521A:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x525222u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_525225:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_525240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_525240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FD2Cu; esp -= 4; M32(esp) = v_; }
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
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x525273u; SPILL(); f_519060(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)0x80u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CF324u));
    TS32((uint32_t)(edi + 0x174u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x170u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x16Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x168u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) & (uint8_t)0xEFu), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(edi + 0x188u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(edi + 0xB2u), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_5252EB;
    goto L_5252CE;
L_5252CE:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5252D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5252E1u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5252E8u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5252EB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5252F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5252FDu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x525304u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x525311u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_525363;
    goto L_52531C;
L_52531C:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1000u));
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(((uint16_t)eax)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CF2F8u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    goto L_525365;
L_525363:
    esi = (uint32_t)(logic32(0, &f));
L_525365:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(edi + 0x184u), (uint32_t)(esi));
    if (!f.zf) goto L_525395;
    goto L_525378;
L_525378:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x525383u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x52538Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x525392u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_525395:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5253A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5253A7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5253AEu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5253BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_52540D;
    goto L_5253C6;
L_5253C6:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2000u));
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(((uint16_t)eax)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CF3ACu));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    goto L_52540F;
L_52540D:
    esi = (uint32_t)(logic32(0, &f));
L_52540F:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x180u), (uint32_t)(esi));
    memcpy(MEM + (uint32_t)(edi + 0x160u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x170u), &c->xmm[0], 16);
    TS32((uint32_t)(edi + 0x104u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x108u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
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

void f_52544E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_52544E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_525460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_525460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FD58u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CF324u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5254A6;
    goto L_5254A0;
L_5254A0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x5254A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5254A6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x180u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5254B6;
    goto L_5254B0;
L_5254B0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x5254B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5254B6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5254C4u; SPILL(); f_519140(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5254D8;
    goto L_5254CA;
L_5254CA:
    { uint32_t v_ = 0x18Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5254D5u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5254D8:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5254F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5254F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x188u)));
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x525517u; SPILL(); f_524BC0(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x525525u; SPILL(); f_588140(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFDFu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFDEu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFDDu)));
    M8((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint8_t)(((uint8_t)eax));
    TS8((uint32_t)(edi + 0x163u), (uint8_t)(((uint8_t)eax)));
    M8((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint8_t)(((uint8_t)ecx));
    M8((uint32_t)(ebp + 0xFFFFFFDDu)) = (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFDDu)));
    TS16((uint32_t)(edi + 0x160u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(edi + 0x164u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFDFu)) = (uint8_t)(((uint8_t)ebx));
    TS8((uint32_t)(edi + 0x162u), (uint8_t)(((uint8_t)ebx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if (f.zf) goto L_525631;
    goto L_52556A;
L_52556A:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Au, &f);
    if (f.zf) goto L_525631;
    goto L_525572;
L_525572:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x168u));
    esp -= 4; M32(esp) = 0x525581u; SPILL(); f_524BC0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x633C30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(edi);
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(esi + 0x28u));
    esp -= 4; M32(esp) = 0x525595u; SPILL(); f_437D60(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x633C30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(esi + 0x28u));
    esp -= 4; M32(esp) = 0x5255A5u; SPILL(); f_437E60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x168u)));
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(neg32(ecx, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x170u)));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(neg32(eax, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(edx + 0xE0u), (uint32_t)((uint32_t)0x0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A18u));
    M32((uint32_t)(edx + 0x44u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M8((uint32_t)(ebp + ecx + 0xFFFFFFDDu)));
    TS32((uint32_t)(edx + 0x178u), (uint32_t)(eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + ecx + 0xFFFFFFDEu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x4u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    TS16((uint32_t)(edx + 0x17Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x188u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    TS8((uint32_t)(edx + 0x17Eu), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(edx + 0xC0u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A18u));
    M32((uint32_t)(edx + 0x48u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x52562Du; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_525631:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x525641u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_525650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_525650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
L_525660:
    (void)sub16(TL16((uint32_t)(esi + 0xF2u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_525674;
    goto L_52566A;
L_52566A:
    TS32((uint32_t)(esi + 0xF0u), (uint32_t)((uint32_t)0x10001u));
L_525674:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(ecx + 0x2718u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x2718u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2618u), (uint32_t)(esi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52569F;
    goto L_52569A;
L_52569A:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5256B8;
    goto L_52569F;
L_52569F:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xF2u)));
    ecx = (uint32_t)((uint32_t)(esi + 0xCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5256B8u; SPILL(); f_515560(c); RELOAD();
L_5256B8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5256C1u; SPILL(); f_525740(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    TS32((uint32_t)(edx + ecx*4 + 0x2618u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x2718u), (uint32_t)(dec32(TL32((uint32_t)(edx + 0x2718u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_525705;
    goto L_5256EB;
L_5256EB:
    TS16((uint32_t)(esi + 0xF2u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xF2u)), &f)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0xF2u)));
    TS16((uint32_t)(esi + 0xF0u), (uint16_t)(((uint16_t)eax)));
    goto L_525660;
L_525705:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_525731;
    goto L_52570A;
L_52570A:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0xF2u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(dec16(((uint16_t)eax), &f));
    TS16((uint32_t)(esi + 0xF4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xF0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_525731:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_525740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_525740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xF0u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0xCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x525761u; SPILL(); f_5156D0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x5A60ECu)));
    TS32((uint32_t)(ebx + 0xE0u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x525774u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(0x5A615Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x525781u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x525788u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x52578Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi)), esi, &f);
    if ((f.cf || f.zf)) goto L_5257B5;
    goto L_525798;
L_525798:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5257A3u; SPILL(); f_51C8C0(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_525832;
    goto L_5257AC;
L_5257AC:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_525810;
    goto L_5257B0;
L_5257B0:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if (f.cf) goto L_525798;
    goto L_5257B5;
L_5257B5:
    esi = (uint32_t)(logic32(0, &f));
L_5257B7:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5257C2u; SPILL(); f_51C8C0(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_525832;
    goto L_5257C7;
L_5257C7:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_525810;
    goto L_5257CB;
L_5257CB:
    (void)sub32(eax, (uint32_t)0x44u, &f);
    if (f.zf) goto L_525822;
    goto L_5257D0;
L_5257D0:
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A615Cu)); esp -= 4; M32(esp) = 0x5257DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(esp + 0x18u)), &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(sbb32(eax, M32((uint32_t)(esp + 0x1Cu)), &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    if (!f.zf) goto L_5257FA;
    goto L_5257F2;
L_5257F2:
    (void)sub32(ecx, (uint32_t)0x1312D00u, &f);
    if ((f.cf || f.zf)) goto L_5257B7;
    goto L_5257FA;
L_5257FA:
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), esi, &f)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x7E14A4u), (uint32_t)(inc32(TL32((uint32_t)(0x7E14A4u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_525810:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_525822:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_525832:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_525840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_525840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F398u; esp -= 4; M32(esp) = v_; }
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
    { uint32_t v_ = 0x40000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x525873u; SPILL(); f_5188E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CF468u));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xC8u), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0xCCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xD4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xD8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xDCu), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0xE0u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xE4u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0xE6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xEAu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xF0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xF4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xF8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_525950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_525950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FD88u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CF468u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x52598Bu; SPILL(); f_518A10(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_52599F;
    goto L_525991;
L_525991:
    { uint32_t v_ = 0xFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52599Cu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_52599F:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5259C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5259C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    memcpy(MEM + (uint32_t)(ecx + 0xD0u), &c->xmm[0], 16);
    TS32((uint32_t)(ecx + 0xE0u), (uint32_t)(eax));
    (void)sub8(TL8((uint32_t)(ecx + 0xE0u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x633A18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = TL32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = TL32((uint32_t)(eax + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = TL32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = TL32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    if (f.zf) goto L_525A6E;
    goto L_525A20;
L_525A20:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(ecx + 0xD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(ecx + 0xD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(ecx + 0xD8u)) = c->xmm[0].u[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(ecx + 0xDCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    M32((uint32_t)(ecx + 0xDCu)) = c->xmm[1].u[0];
    goto L_525A95;
L_525A6E:
    M32((uint32_t)(ecx + 0xD0u)) = c->xmm[4].u[0];
    M32((uint32_t)(ecx + 0xD4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0xD8u)) = c->xmm[4].u[0];
    M32((uint32_t)(ecx + 0xDCu)) = c->xmm[1].u[0];
    TS8((uint32_t)(ecx + 0xE0u), (uint8_t)((uint8_t)0x1u));
L_525A95:
    (void)sub8(TL8((uint32_t)(ecx + 0xE0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_525AF4;
    goto L_525A9E;
L_525A9E:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(ecx + 0xD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(ecx + 0xD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(ecx + 0xD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(ecx + 0xDCu)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_525AF4:
    M32((uint32_t)(ecx + 0xD0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0xD4u)) = c->xmm[3].u[0];
    M32((uint32_t)(ecx + 0xD8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0xDCu)) = c->xmm[3].u[0];
    TS8((uint32_t)(ecx + 0xE0u), (uint8_t)((uint8_t)0x1u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_525B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_525B30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(edi + 0xC6u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_525B4A;
    goto L_525B41;
L_525B41:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_525B4A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_525B67;
    goto L_525B54;
L_525B54:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x525B5Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0xF4u), (uint32_t)((uint32_t)0x0u));
L_525B67:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_525B84;
    goto L_525B71;
L_525B71:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x525B77u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0xF8u), (uint32_t)((uint32_t)0x0u));
L_525B84:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_525B96;
    goto L_525B8C;
L_525B8C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_525B96:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xC6u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_525C41;
    goto L_525BA7;
L_525BA7:
    ecx = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    edx = (uint32_t)(eax);
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_525BC2;
    goto L_525BB3;
L_525BB3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    esi = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    goto L_525BC4;
L_525BC2:
    esi = (uint32_t)(logic32(0, &f));
L_525BC4:
    ebx = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(ebx + 0x2u));
L_525BD0:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_525BD0;
    goto L_525BDB;
L_525BDB:
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    ecx = (uint32_t)(esi);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    TS16((uint32_t)(edi + 0xC8u), (uint16_t)(((uint16_t)ebx)));
    esp -= 4; M32(esp) = 0x525BEDu; SPILL(); f_4FDE80(c); RELOAD();
    TS16((uint32_t)(edi + 0xCAu), (uint16_t)(((uint16_t)eax)));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if (f.zf) goto L_525D5E;
    goto L_525BFD;
L_525BFD:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)((uint32_t)0x2u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    esp -= 4; M32(esp) = 0x525C16u; SPILL(); f_4F6D90(c); RELOAD();
    TS32((uint32_t)(edi + 0xF8u), (uint32_t)(eax));
L_525C20:
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x2u));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_525C20;
    goto L_525C31;
L_525C31:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xC8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_525C41:
    ebx = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(ebx + 0x1u));
L_525C46:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_525C46;
    goto L_525C4D;
L_525C4D:
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(edi + 0xC8u), (uint16_t)(((uint16_t)ebx)));
    esp -= 4; M32(esp) = 0x525C5Du; SPILL(); f_4FDEC0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + 0xCAu), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_525D38;
    goto L_525C72;
L_525C72:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_525D5E;
    goto L_525C82;
L_525C82:
    ebx = (uint32_t)(((uint16_t)ebx));
L_525C85:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_525C9C;
    goto L_525C89;
L_525C89:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub8(TL8((uint32_t)(edx + esi)), (uint8_t)0x3Eu, &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_525CAA;
L_525C9C:
    (void)sub8(TL8((uint32_t)(edx + esi)), (uint8_t)0x3Cu, &f);
    if (!f.zf) goto L_525CA6;
    goto L_525CA2;
L_525CA2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_525CAA;
L_525CA6:
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_525CAA:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, ebx, &f);
    if (f.cf) goto L_525C85;
    goto L_525CAF;
L_525CAF:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_525D5E;
    goto L_525CB7;
L_525CB7:
    ecx = (uint32_t)(inc32(ecx, &f));
    esp -= 4; M32(esp) = 0x525CBDu; SPILL(); f_4F6D90(c); RELOAD();
    TS32((uint32_t)(edi + 0xF4u), (uint32_t)(eax));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0xC8u)), &f);
    if (!f.cf) goto L_525D1E;
    goto L_525CD7;
L_525CD7:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_525CEE;
    goto L_525CDB;
L_525CDB:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint8_t)ebx));
    (void)sub8(TL8((uint32_t)(edx + esi)), (uint8_t)0x3Eu, &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    goto L_525D12;
L_525CEE:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + esi)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x3Cu, &f);
    if (!f.zf) goto L_525CFD;
    goto L_525CF6;
L_525CF6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_525D12;
L_525CFD:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF4u)));
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
L_525D12:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xC8u)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_525CD7;
    goto L_525D1E;
L_525D1E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx + eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xC8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_525D38:
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if (f.zf) goto L_525D5E;
    goto L_525D3D;
L_525D3D:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(inc32(ecx, &f));
    esp -= 4; M32(esp) = 0x525D46u; SPILL(); f_4F6D90(c); RELOAD();
    TS32((uint32_t)(edi + 0xF4u), (uint32_t)(eax));
L_525D50:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x1u));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_525D50;
    goto L_525D5E;
L_525D5E:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xC8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_525D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_525D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(ebx + 0xC6u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_525D8A;
    goto L_525D81;
L_525D81:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_525D8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xF4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_525DA7;
    goto L_525D94;
L_525D94:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x525D9Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx + 0xF4u), (uint32_t)((uint32_t)0x0u));
L_525DA7:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_525DC4;
    goto L_525DB1;
L_525DB1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x525DB7u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx + 0xF8u), (uint32_t)((uint32_t)0x0u));
L_525DC4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_525DD6;
    goto L_525DCC;
L_525DCC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_525DD6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(edi + 0x2u));
L_525DE0:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_525DE0;
    goto L_525DEB;
L_525DEB:
    edi = (uint32_t)(sub32(edi, ecx, &f));
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    TS16((uint32_t)(ebx + 0xC8u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x525DFDu; SPILL(); f_4FDE80(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebx + 0xCAu), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_525EF8;
    goto L_525E12;
L_525E12:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_525F31;
    goto L_525E22;
L_525E22:
    edi = (uint32_t)(((uint16_t)edi));
L_525E25:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_525E3D;
    goto L_525E29;
L_525E29:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(TL16((uint32_t)(esi + edx*2)), (uint16_t)0x3Eu, &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_525E4C;
L_525E3D:
    (void)sub16(TL16((uint32_t)(esi + edx*2)), (uint16_t)0x3Cu, &f);
    if (!f.zf) goto L_525E48;
    goto L_525E44;
L_525E44:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_525E4C;
L_525E48:
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_525E4C:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_525E25;
    goto L_525E51;
L_525E51:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_525F31;
    goto L_525E59;
L_525E59:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(logic32(0, &f));
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    esp -= 4; M32(esp) = 0x525E71u; SPILL(); f_4F6D90(c); RELOAD();
    TS32((uint32_t)(ebx + 0xF8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)(((uint8_t)ecx));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ebx + 0xC8u)), &f);
    if (!f.cf) goto L_525EDC;
    goto L_525E8E;
L_525E8E:
L_525E90:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_525EA7;
    goto L_525E94;
L_525E94:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(esi + edx*2)), (uint16_t)0x3Eu, &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)(((uint8_t)ecx));
    goto L_525ED0;
L_525EA7:
    edi = (uint32_t)(TL16((uint32_t)(esi + edx*2)));
    (void)sub32(edi, (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_525EBA;
    goto L_525EB0;
L_525EB0:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)(((uint8_t)ecx));
    goto L_525ED0;
L_525EBA:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xF8u)));
    TS16((uint32_t)(eax + esi*2), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
L_525ED0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xC8u)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_525E90;
    goto L_525EDC;
L_525EDC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xF8u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edi*2), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xC8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_525EF8:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_525F31;
    goto L_525EFD;
L_525EFD:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)((uint32_t)0x2u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    esp -= 4; M32(esp) = 0x525F16u; SPILL(); f_4F6D90(c); RELOAD();
    TS32((uint32_t)(ebx + 0xF8u), (uint32_t)(eax));
L_525F20:
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x2u));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_525F20;
    goto L_525F31;
L_525F31:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xC8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_525F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_525F50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    TS16((uint32_t)(edi + 0xC6u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF4u)));
    if (!f.zf) goto L_525FA7;
    goto L_525F6C;
L_525F6C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_525F83;
    goto L_525F70;
L_525F70:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x525F76u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0xF4u), (uint32_t)((uint32_t)0x0u));
L_525F83:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_525FA0;
    goto L_525F8D;
L_525F8D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x525F93u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0xF8u), (uint32_t)((uint32_t)0x0u));
L_525FA0:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_525FA7:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_525FBE;
    goto L_525FAB;
L_525FAB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x525FB1u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0xF4u), (uint32_t)((uint32_t)0x0u));
L_525FBE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_525FDB;
    goto L_525FC8;
L_525FC8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x525FCEu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0xF8u), (uint32_t)((uint32_t)0x0u));
L_525FDB:
    ecx = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    edx = (uint32_t)(TL16((uint32_t)(edi + 0xC6u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_525FFC;
    goto L_525FED;
L_525FED:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    esi = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    goto L_525FFE;
L_525FFC:
    esi = (uint32_t)(logic32(0, &f));
L_525FFE:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xC8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_526072;
    goto L_52600A;
L_52600A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(ebx + 0x2u));
L_526010:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_526010;
    goto L_52601B;
L_52601B:
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    ecx = (uint32_t)(esi);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    TS16((uint32_t)(edi + 0xC8u), (uint16_t)(((uint16_t)ebx)));
    esp -= 4; M32(esp) = 0x52602Du; SPILL(); f_4FDE80(c); RELOAD();
    TS16((uint32_t)(edi + 0xCAu), (uint16_t)(((uint16_t)eax)));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if (f.zf) goto L_526071;
    goto L_526039;
L_526039:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)((uint32_t)0x2u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    esp -= 4; M32(esp) = 0x526052u; SPILL(); f_4F6D90(c); RELOAD();
    TS32((uint32_t)(edi + 0xF8u), (uint32_t)(eax));
L_526060:
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x2u));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_526060;
    goto L_526071;
L_526071:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_526072:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xC8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_526080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_526080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xF4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_526098;
    goto L_52608D;
L_52608D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_526098:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
L_5260A0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5260A0;
    goto L_5260A7;
L_5260A7:
    edi = (uint32_t)(sub32(edi, ecx, &f));
    (void)sub32(edi, (uint32_t)0x18u, &f);
    if (f.cf) goto L_5260B6;
    goto L_5260AE;
L_5260AE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_5260B6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_5260C0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_5260C0;
    goto L_5260CE;
L_5260CE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_5260E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5260E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FDB8u; esp -= 4; M32(esp) = v_; }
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
    esp -= 4; M32(esp) = 0x52610Eu; SPILL(); f_525840(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CF3D8u));
    TS32((uint32_t)(esi + 0xFCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x100u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x104u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)((uint32_t)0x3F800000u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_526160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_526160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FDF0u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CF3D8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x52619Bu; SPILL(); f_5261F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CF468u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5261B6u; SPILL(); f_518A10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5261D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5261D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x5261D8u; SPILL(); f_51D910(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5261DFu; SPILL(); f_516AB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_5261F0;
L_5261F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0xC6u), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0xE0u), (uint8_t)(((uint8_t)eax)));
    TS16((uint32_t)(esi + 0x106u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xF4u)));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)((uint32_t)0x3F800000u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_52623A;
    goto L_526227;
L_526227:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52622Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0xF4u), (uint32_t)((uint32_t)0x0u));
L_52623A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_526257;
    goto L_526244;
L_526244:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52624Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0xF8u), (uint32_t)((uint32_t)0x0u));
L_526257:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_526274;
    goto L_526261;
L_526261:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x526267u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0xFCu), (uint32_t)((uint32_t)0x0u));
L_526274:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5261F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5261F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0xC6u), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0xE0u), (uint8_t)(((uint8_t)eax)));
    TS16((uint32_t)(esi + 0x106u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xF4u)));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)((uint32_t)0x3F800000u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_52623A;
    goto L_526227;
L_526227:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52622Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0xF4u), (uint32_t)((uint32_t)0x0u));
L_52623A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_526257;
    goto L_526244;
L_526244:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52624Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0xF8u), (uint32_t)((uint32_t)0x0u));
L_526257:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_526274;
    goto L_526261;
L_526261:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x526267u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0xFCu), (uint32_t)((uint32_t)0x0u));
L_526274:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_526280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_526280:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x526289u; SPILL(); f_520870(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_526298;
    goto L_526294;
L_526294:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Cu)), &f)));
L_526298:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5262A0u; SPILL(); f_5262C0(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5262B2;
    goto L_5262A9;
L_5262A9:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_5262B2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5262C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5262C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xB2u)));
    TS16((uint32_t)(esi + 0xB2u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF0u)));
    TS32((uint32_t)(esi + 0xF0u), (uint32_t)(eax));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xD0u)));
    memcpy(MEM + (uint32_t)(esi + 0xD0u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xE0u)));
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x100u)));
    TS32((uint32_t)(esi + 0x100u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xCCu)));
    TS8((uint32_t)(esi + 0xCCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x104u)));
    TS16((uint32_t)(esi + 0x104u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xC6u)));
    TS16((uint32_t)(esi + 0xC6u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xC4u)));
    TS16((uint32_t)(esi + 0xC4u), (uint16_t)(((uint16_t)eax)));
    c->xmm[0].q[0] = M64((uint32_t)(edi + 0xE4u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esi + 0xE4u)) = c->xmm[0].q[0];
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xECu)));
    TS16((uint32_t)(esi + 0xECu), (uint16_t)(((uint16_t)eax)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x106u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) ^ TL16((uint32_t)(esi + 0x106u))), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) & (uint16_t)0x3u), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) ^ TL16((uint32_t)(edi + 0x106u))), &f));
    TS16((uint32_t)(esi + 0x106u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x108u)));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x106u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) ^ ((uint16_t)ecx)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x3u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) ^ ((uint16_t)ecx)), &f));
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0x106u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0xF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x88u)); esp -= 4; M32(esp) = 0x5263C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xFCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5263CDu; SPILL(); f_526880(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5263D5u; SPILL(); f_516B20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5263E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5263E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(edi + 0xCCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_52685B;
    goto L_52640D;
L_52640D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_52685B;
    goto L_52641B;
L_52641B:
    (void)sub32(TL32((uint32_t)(edi + 0xF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_526431;
    goto L_526424;
L_526424:
    (void)sub32(TL32((uint32_t)(edi + 0xF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_52685B;
    goto L_526431;
L_526431:
    eax = (uint32_t)(add32(eax, (uint32_t)0xC4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52643Cu; SPILL(); f_4FCF50(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x2E20u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2C2u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, ebx, &f));
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp -= 4; M32(esp) = 0x52645Du; SPILL(); f_5888A0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x52646Eu; SPILL(); f_5888A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x526485u; SPILL(); f_5888A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x52649Cu; SPILL(); f_5888A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[3].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xE4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_52653E;
    goto L_5264BA;
L_5264BA:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_526510;
    goto L_5264BF;
L_5264BF:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_5264D9;
    goto L_5264C4;
L_5264C4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD0u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    goto L_526564;
L_5264D9:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)((uint32_t)0x2u);
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edi + 0xD0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0xD0u));
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    goto L_526569;
L_526510:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD8u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xE8u)));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A18u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    goto L_526569;
L_52653E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD0u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xE6u)));
    c->xmm[2].u[0] = eax; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x633A18u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(esp + 0x24u));
L_526564:
    esi = (uint32_t)((uint32_t)0x1u);
L_526569:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xC4u)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xDCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(0x6339F4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[6].u[0] = eax; c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2C1Cu)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = (float)s_.i[k_]; }
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + edx*8 + 0x2740u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    c->xmm[5].u[0] = M32((uint32_t)(ebx + edx*8 + 0x2728u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + edx*8 + 0x2734u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3] = c->xmm[5];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(0x6339E0u));
    c->xmm[0] = c->xmm[4];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + edx*8 + 0x272Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebx + edx*8 + 0x2738u));
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(esp + 0x24u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebx + edx*8 + 0x2730u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebx + edx*8 + 0x273Cu));
    M32((uint32_t)(esp + 0x14u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x6339C8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_526667;
    goto L_52663A;
L_52663A:
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    esp -= 4; M32(esp) = 0x526655u; SPILL(); f_437C20(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    c->xmm[1].u[0] = M32((uint32_t)(0x6339C8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    goto L_526670;
L_526667:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + edx*8 + 0x271Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_526670:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x106u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_5266B0;
    goto L_52667D;
L_52667D:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x106u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)eax), (uint8_t)0x2u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    eax = (uint32_t)(((uint16_t)eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[2].u[0] = eax; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x108u));
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633ABCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    goto L_5266B8;
L_5266B0:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x108u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_5266B8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_526787;
    goto L_5266C6;
L_5266C6:
    (void)sub8(TL8((uint32_t)(ebx + edx*8 + 0x2741u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_526704;
    goto L_5266D0;
L_5266D0:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + edx*8 + 0x272Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + edx*8 + 0x272Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    esp -= 4; M32(esp) = 0x5266F7u; SPILL(); f_437C20(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633C30u));
    goto L_52670D;
L_526704:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + edx*8 + 0x2720u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_52670D:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_52673A;
    goto L_526714;
L_526714:
    c->xmm[0] = c->xmm[5];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339C8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    esp -= 4; M32(esp) = 0x526730u; SPILL(); f_437C20(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    goto L_526743;
L_52673A:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + edx*8 + 0x271Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_526743:
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(esp + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = M32((uint32_t)(esp + 0x38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x526782u; SPILL(); f_4FCEB0(c); RELOAD();
    goto L_52685B;
L_526787:
    (void)sub8(TL8((uint32_t)(ebx + edx*8 + 0x2741u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5267C5;
    goto L_526791;
L_526791:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + edx*8 + 0x272Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + edx*8 + 0x272Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    esp -= 4; M32(esp) = 0x5267B8u; SPILL(); f_437C20(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633C30u));
    goto L_5267CE;
L_5267C5:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + edx*8 + 0x2720u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_5267CE:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5267FB;
    goto L_5267D5;
L_5267D5:
    c->xmm[0] = c->xmm[5];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339C8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    esp -= 4; M32(esp) = 0x5267F1u; SPILL(); f_437C20(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    goto L_526804;
L_5267FB:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + edx*8 + 0x271Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_526804:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xF8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52685B;
    goto L_52680E;
L_52680E:
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(esp + 0x1Cu)) * (int32_t)(uint32_t)0xF0u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(eax)), &f));
    if (f.zf) goto L_52685B;
    goto L_52681F;
L_52681F:
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(esp + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x34u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x52685Bu; SPILL(); f_4FA7E0(c); RELOAD();
L_52685B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x52686Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_526880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_526880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5268A4;
    goto L_526891;
L_526891:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x526897u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx + 0xFCu), (uint32_t)((uint32_t)0x0u));
L_5268A4:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_5268B3;
    goto L_5268AB;
L_5268AB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5268B3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
L_5268C0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5268C0;
    goto L_5268C7;
L_5268C7:
    edi = (uint32_t)(sub32(edi, ecx, &f));
    if (f.zf) goto L_5268E6;
    goto L_5268CB;
L_5268CB:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5268D2u; SPILL(); f_4F6D90(c); RELOAD();
    TS32((uint32_t)(ebx + 0xFCu), (uint32_t)(eax));
L_5268D8:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x1u));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_5268D8;
    goto L_5268E6;
L_5268E6:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5268F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5268F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_526A55;
    goto L_526901;
L_526901:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_526A55;
    goto L_52690E;
L_52690E:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFB4u, &f));
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_526A55;
    goto L_52691E;
L_52691E:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x526A80u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x526A5Cu)); goto L_dispatch; }
L_52692C:
    esp -= 4; M32(esp) = 0x526931u; SPILL(); f_515940(c); RELOAD();
    TS8((uint32_t)(edi + 0xCCu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_52693C:
    esp -= 4; M32(esp) = 0x526941u; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x526949u; SPILL(); f_482D70(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_52694E:
    esp -= 4; M32(esp) = 0x526953u; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x52695Bu; SPILL(); f_526CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_526960:
    esp -= 4; M32(esp) = 0x526965u; SPILL(); f_5159D0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(edi + 0x108u)) = c->xmm[0].u[0];
    TS16((uint32_t)(edi + 0x106u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_52697B:
    esp -= 4; M32(esp) = 0x526980u; SPILL(); f_515AD0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS16((uint32_t)(edi + 0x104u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x100u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x5269A6u; SPILL(); f_4FD640(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x88u)); esp -= 4; M32(esp) = 0x5269AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5269AF:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x106u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5269FD;
    goto L_5269C0;
L_5269C0:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.cf) goto L_526A55;
    goto L_5269C9;
L_5269C9:
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0xCAu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)eax), (uint8_t)0x2u, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_526A55;
    goto L_5269D9;
L_5269D9:
    eax = (uint32_t)(((uint16_t)eax));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(ecx);
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(edi + 0x108u)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_5269FD:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_526A55;
    goto L_526A02;
L_526A02:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x526A09u; SPILL(); f_526D30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_526A0E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x526A16u; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(esi + 0x80u)); esp -= 4; M32(esp) = 0x526A1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_5269AF;
L_526A22:
    esp -= 4; M32(esp) = 0x526A27u; SPILL(); f_5159D0(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_526A55;
    goto L_526A30;
L_526A30:
    M32((uint32_t)(edi + 0x44u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_526A3A:
    esp -= 4; M32(esp) = 0x526A3Fu; SPILL(); f_5159D0(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_526A55;
    goto L_526A48;
L_526A48:
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edi + 0xD4u));
    M32((uint32_t)(edi + 0x48u)) = c->xmm[0].u[0];
L_526A55:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x5268F0u: goto L_5268F0; case 0x526901u: goto L_526901; case 0x52690Eu: goto L_52690E; case 0x52691Eu: goto L_52691E; case 0x52692Cu: goto L_52692C; case 0x52693Cu: goto L_52693C; case 0x52694Eu: goto L_52694E; case 0x526960u: goto L_526960; case 0x52697Bu: goto L_52697B; case 0x5269AFu: goto L_5269AF; case 0x5269C0u: goto L_5269C0; case 0x5269C9u: goto L_5269C9; case 0x5269D9u: goto L_5269D9; case 0x5269FDu: goto L_5269FD; case 0x526A02u: goto L_526A02; case 0x526A0Eu: goto L_526A0E; case 0x526A22u: goto L_526A22; case 0x526A30u: goto L_526A30; case 0x526A3Au: goto L_526A3A; case 0x526A48u: goto L_526A48; case 0x526A55u: goto L_526A55; default: SPILL(); rt_call(c, jt_); return; }
}

void f_526A5C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_526A5C:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) & TL8((uint32_t)(edx + 0x52u))), &f)) << 8);
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = 0x52u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x69u), (uint8_t)(add8(TL8((uint32_t)(eax + 0x69u)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + ebp*2), (uint8_t)(add8(TL8((uint32_t)(ecx + ebp*2)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + ebp*2), (uint8_t)(add8(TL8((uint32_t)(ecx + ebp*2)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi), (uint8_t)(add8(TL8((uint32_t)(esi)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = 0x52u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x69u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x69u)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x69u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x69u)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebp + 0x6Au), (uint8_t)(add8(TL8((uint32_t)(ebp + 0x6Au)), ((uint8_t)edx), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax)), &f));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    TS8((uint32_t)(edi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi)) | ((uint8_t)eax)), &f)));
    SPILL(); rt_int3(c, 0x526A9Au);
    { SPILL(); rt_call(c, 0x526A9Bu); return; }
}

void f_526A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_526A80:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(ebx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax + 0xCC070806u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xCC070806u)) | ((uint8_t)eax)), &f)));
    SPILL(); rt_int3(c, 0x526A9Bu);
    { SPILL(); rt_call(c, 0x526A9Cu); return; }
}

void f_526AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_526AA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFB4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_526C95;
    goto L_526AB7;
L_526AB7:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x526CC4u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x526CA0u)); goto L_dispatch; }
L_526AC5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xCCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_526AE7:
    (void)sub8(TL8((uint32_t)(edi + 0x4Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_526B1B;
    goto L_526AED;
L_526AED:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339C8u));
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x34u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    esp -= 4; M32(esp) = 0x526B11u; SPILL(); f_437C20(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    goto L_526B20;
L_526B1B:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_526B20:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_526B3E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x104u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x8u));
    TS16((uint32_t)(eax + 0xCu), (uint16_t)(((uint16_t)ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_526B62:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0xC6u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_526B85:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xC4u)));
    c->xmm[3].u[0] = eax; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x6339E0u));
    c->xmm[1] = c->xmm[3];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[3].u[0];
    esp -= 4; M32(esp) = 0x526BA8u; SPILL(); f_526E50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xF4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xC4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_526BEB;
    goto L_526BC2;
L_526BC2:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[3].u[0];
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x526BE3u; SPILL(); f_4FCF50(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x526BE9u; SPILL(); f_4FD060(c); RELOAD();
    goto L_526C30;
L_526BEB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x526BF8u; SPILL(); f_4FCF50(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xF8u)); esp -= 4; M32(esp) = v_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi)), &f));
    esp -= 4; M32(esp) = 0x526C2Fu; SPILL(); f_4FA670(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_526C30:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_526C53:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_526B20;
L_526C5D:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_526B20;
L_526C67:
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x106u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_526C7D;
    goto L_526C76;
L_526C76:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    goto L_526C7F;
L_526C7D:
    eax = (uint32_t)(logic32(0, &f));
L_526C7F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_526C95:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x526AA0u: goto L_526AA0; case 0x526AB7u: goto L_526AB7; case 0x526AC5u: goto L_526AC5; case 0x526AE7u: goto L_526AE7; case 0x526AEDu: goto L_526AED; case 0x526B1Bu: goto L_526B1B; case 0x526B20u: goto L_526B20; case 0x526B3Eu: goto L_526B3E; case 0x526B62u: goto L_526B62; case 0x526B85u: goto L_526B85; case 0x526BC2u: goto L_526BC2; case 0x526BEBu: goto L_526BEB; case 0x526C30u: goto L_526C30; case 0x526C53u: goto L_526C53; case 0x526C5Du: goto L_526C5D; case 0x526C67u: goto L_526C67; case 0x526C76u: goto L_526C76; case 0x526C7Du: goto L_526C7D; case 0x526C7Fu: goto L_526C7F; case 0x526C95u: goto L_526C95; default: SPILL(); rt_call(c, jt_); return; }
}

void f_526CC4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_526CC4:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(ebx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    SPILL(); rt_int3(c, 0x526CDEu);
    { SPILL(); rt_call(c, 0x526CDFu); return; }
}

void f_526CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_526CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x106u)));
    edx = (uint32_t)((uint32_t)0xFFFEu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)eax)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x3FFFu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | (uint16_t)0x2u), &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    TS16((uint32_t)(ecx + 0x106u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(((uint16_t)eax));
    if (f.cf) goto L_526D15;
    goto L_526D10;
L_526D10:
    eax = (uint32_t)((uint32_t)0x3FFFu);
L_526D15:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    TS16((uint32_t)(ecx + 0x106u), (uint16_t)(((uint16_t)edx)));
    esp -= 4; M32(esp) = 0x526D29u; SPILL(); f_526D30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_526D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_526D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x210u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x106u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_526E38;
    goto L_526D56;
L_526D56:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xC4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(TL32((uint32_t)(edi + 0xF4u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    if (f.zf) goto L_526DEE;
    goto L_526D7B;
L_526D7B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x526D82u; SPILL(); f_4FCF50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xF4u)));
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(eax);
L_526D95:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_526D95;
    goto L_526D9C;
L_526D9C:
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFDF4u)), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    esp -= 4; M32(esp) = 0x526DBAu; SPILL(); f_4FDBD0(c); RELOAD();
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x3F800000u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)(uint32_t)0xF0u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi)), &f));
    esp -= 4; M32(esp) = 0x526DEBu; SPILL(); f_4FA670(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_526E27;
L_526DEE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x526DF4u; SPILL(); f_4FCF50(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x3F800000u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xF8u)); esp -= 4; M32(esp) = v_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi)), &f));
    esp -= 4; M32(esp) = 0x526E27u; SPILL(); f_4FA670(c); RELOAD();
L_526E27:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edi + 0x108u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_526E38:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x526E43u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_526E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_526E50:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x106u)));
    c->xmm[2] = c->xmm[1];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_526E89;
    goto L_526E62;
L_526E62:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x108u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)edx), (uint8_t)0x2u, &f));
    eax = (uint32_t)(((uint16_t)edx));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633ABCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    esp += 4; SPILL(); return;
L_526E89:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x108u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp += 4; SPILL(); return;
}

void f_526EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_526EA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x526EB2u; SPILL(); f_525B30(c); RELOAD();
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x526EBBu; SPILL(); f_526D30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_526ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_526ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x526EE2u; SPILL(); f_525D70(c); RELOAD();
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x526EEBu; SPILL(); f_526D30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_526F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_526F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x526F0Fu; SPILL(); f_525F50(c); RELOAD();
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x526F18u; SPILL(); f_526D30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_526F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_526F20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_526F89;
    goto L_526F36;
L_526F36:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi*4 + 0x5C5D7Cu));
L_526F40:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax*4 + 0x5C5D7Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & TL8((uint32_t)(ebx + esi))), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_526F73;
    goto L_526F62;
L_526F62:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8u));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
L_526F73:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_526F79;
    goto L_526F77;
L_526F77:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi)), &f));
L_526F79:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(dec32(esi, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_526F40;
    goto L_526F87;
L_526F87:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_526F89:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_526F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_526F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_526FF0;
    goto L_526FB2;
L_526FB2:
    edx = (uint32_t)((uint32_t)(ecx*4 + 0x5C5D7Cu));
L_526FC0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax*4 + 0x5C5D7Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & TL8((uint32_t)(edi + esi))), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_526FDC;
    goto L_526FD6;
L_526FD6:
    eax = (uint32_t)((uint32_t)0x8u);
    edi = (uint32_t)(inc32(edi, &f));
L_526FDC:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_526FE2;
    goto L_526FE0;
L_526FE0:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | TL32((uint32_t)(edx))), &f));
L_526FE2:
    esi = (uint32_t)(dec32(esi, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_526FC0;
    goto L_526FED;
L_526FED:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_526FF0:
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebx), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_527010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_527010:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(ecx + 0x58u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x5Cu), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(ecx + 0x68u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(ecx + 0x64u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x60u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x6Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x80u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(ecx + 0x8Cu), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(ecx + 0x88u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x84u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x94u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x90u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x7Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x98u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x9Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xA0u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(ecx + 0xACu), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(ecx + 0xA8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xA4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xB4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xB0u), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_5270E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5270E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)(esi + 0x94u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x52712Du; SPILL(); f_527010(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x158u));
    esp -= 4; M32(esp) = 0x527138u; SPILL(); f_527010(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_527140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_527140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x65A1DDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5271E1;
    goto L_527153;
L_527153:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_527160:
    { uint32_t v_ = 0x7912C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x527167u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_527178;
    goto L_52716B;
L_52716B:
    eax = (uint32_t)(TL32((uint32_t)(0x7912E0u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(0x7912E0u), (uint32_t)(esi));
L_527178:
    esi = (uint32_t)(TL32((uint32_t)(0x7912E4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_52719B;
    goto L_527182;
L_527182:
    (void)sub8(TL8((uint32_t)(0x65A1DDu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(0x7912E4u), (uint32_t)(eax));
    if (f.zf) goto L_5271A7;
    goto L_527192;
L_527192:
    TS8((uint32_t)(edi + 0x7912BCu), (uint8_t)((uint8_t)0x1u));
    goto L_5271A7;
L_52719B:
    (void)sub32(edi, (uint32_t)0x5u, &f);
    if (!f.cf) goto L_5271E8;
    goto L_5271A0;
L_5271A0:
    TS8((uint32_t)(edi + 0x7912BCu), (uint8_t)((uint8_t)0x0u));
L_5271A7:
    { uint32_t v_ = 0x7912C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5271B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5271C8;
    goto L_5271B6;
L_5271B6:
    (void)sub8(TL8((uint32_t)(0x65A1DDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5271DF;
    goto L_5271BF;
L_5271BF:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5271C6u; SPILL(); f_527A20(c); RELOAD();
    goto L_5271D6;
L_5271C8:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x7912DCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60CCu)); esp -= 4; M32(esp) = 0x5271D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5271D6:
    (void)sub8(TL8((uint32_t)(0x65A1DDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_527160;
    goto L_5271DF;
L_5271DF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_5271E1:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5271E8:
    esp -= 4; M32(esp) = 0x5271EDu; SPILL(); f_565D09(c); RELOAD();
    SPILL(); rt_int3(c, 0x5271EDu);
    { SPILL(); rt_call(c, 0x5271EEu); return; }
}

void f_5271F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5271F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7912C4u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    TS32((uint32_t)(0x7912E4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x7912E0u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x52721Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5CF4F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60E4u)); esp -= 4; M32(esp) = 0x52722Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x7912DCu), (uint32_t)(eax));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)0x761158u);
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    edi = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    memcpy(MEM + (uint32_t)(ebx), &c->xmm[0], 16);
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(esi, (uint32_t)0x5u, &f);
    if (!f.cf) goto L_52729E;
    goto L_527253;
L_527253:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    TS8((uint32_t)(esi + 0x7912BCu), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x527140u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A616Cu)); esp -= 4; M32(esp) = 0x527270u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A6168u)); esp -= 4; M32(esp) = 0x52727Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + edi), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60D0u)); esp -= 4; M32(esp) = 0x52728Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x5u, &f);
    if (f.cf) goto L_527253;
    goto L_527295;
L_527295:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_52729E:
    esp -= 4; M32(esp) = 0x5272A3u; SPILL(); f_565D09(c); RELOAD();
    SPILL(); rt_int3(c, 0x5272A3u);
    { SPILL(); rt_call(c, 0x5272A4u); return; }
}

void f_5272B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5272B0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7912C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5272BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0x7912E4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5272D6;
    goto L_5272C5;
L_5272C5:
    { uint32_t v_ = 0x7912C4u; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5272D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5272D6:
    (void)sub8(TL8((uint32_t)(0x7912BCu)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x7912BDu)), ((uint8_t)ecx), &f);
    eax = (uint32_t)(((uint8_t)eax));
    if (f.zf) { ecx = (uint32_t)(eax); }
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x7912BEu)), ((uint8_t)edx), &f);
    eax = (uint32_t)(((uint8_t)ecx));
    if (f.zf) { edx = (uint32_t)(eax); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x7912BFu)), ((uint8_t)ecx), &f);
    eax = (uint32_t)(((uint8_t)edx));
    if (f.zf) { ecx = (uint32_t)(eax); }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x7912C0u)), ((uint8_t)ebx), &f);
    eax = (uint32_t)(((uint8_t)ecx));
    if (f.zf) { ebx = (uint32_t)(eax); }
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_527347;
    goto L_52731C;
L_52731C:
    eax = (uint32_t)(TL32((uint32_t)(0x7912E0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_52733D;
    goto L_527325;
L_527325:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_527326:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x268u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x527333u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_527326;
    goto L_52733C;
L_52733C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_52733D:
    TS32((uint32_t)(0x7912E0u), (uint32_t)((uint32_t)0x0u));
L_527347:
    { uint32_t v_ = 0x7912C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x527352u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_527360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_527360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FE3Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x98u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    if (!f.zf) goto L_5273C9;
    goto L_5273AC;
L_5273AC:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5273B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5273BFu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5273C6u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5273C9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5273D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x268u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5273DEu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5273E5u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5273F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[0].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_527459;
    goto L_527413;
L_527413:
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x52741Bu; SPILL(); f_5270E0(c); RELOAD();
    TS32((uint32_t)(edi + 0x250u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x25Cu), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x258u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x254u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x264u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x260u), (uint32_t)((uint32_t)0x0u));
    goto L_527461;
L_527459:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(edi);
L_527461:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5278FF;
    goto L_527470;
L_527470:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    TS8((uint32_t)(edi + 0x224u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(edi + 0x228u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x98u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x9Cu), (uint32_t)((uint32_t)0xFF000000u));
    TS32((uint32_t)(edi + 0x150u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x225u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    M8((uint32_t)(ebp + 0xFFFFFF9Au)) = (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    M8((uint32_t)(ebp + 0xFFFFFF99u)) = (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x527509u; SPILL(); f_52C120(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    ecx = (uint32_t)((uint32_t)0x4u);
    edx = (uint32_t)(sub32(edx, esi, &f));
L_527520:
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(edx + esi + 0xFFFFFFFCu)))));
    TS32((uint32_t)(esi + 0xFFFFFFFCu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_527520;
    goto L_527531;
L_527531:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF6Cu));
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A18u));
    M32((uint32_t)(edi + 0x22Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF78u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF74u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A18u));
    M32((uint32_t)(edi + 0x230u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF5Cu), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5275A0u; SPILL(); f_522120(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0xFFFFFF64u)), &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF5Cu)), &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFF88u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_527639;
    goto L_5275BD;
L_5275BD:
    (void)sub32(esi, (uint32_t)0x2D0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_527639;
    goto L_5275C5;
L_5275C5:
    (void)sub32(eax, (uint32_t)0x500u, &f);
    if ((f.zf || f.sf != f.of)) goto L_527639;
    goto L_5275CC;
L_5275CC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5275DEu; SPILL(); f_4317C0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(eax);
    { uint32_t v_ = 0x5C6350u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x5275F8u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    M8((uint32_t)(ebp + 0xFFFFFF9Bu)) = (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x52761Bu; SPILL(); f_426270(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF9Bu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_527639;
    goto L_527621;
L_527621:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = esi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[1].u[0];
L_527639:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x22Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(edi + 0x238u));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x230u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)((uint32_t)(edi + 0x234u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF80u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF80u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(edi + 0x22Cu)) = c->xmm[1].u[0];
    M32((uint32_t)(edi + 0x230u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x9Cu)); esp -= 4; M32(esp) = 0x52769Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x238u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(edi + 0x23Cu), (uint32_t)(eax));
    if (!f.zf) goto L_5276DA;
    goto L_5276BD;
L_5276BD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5276C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5276D0u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5276D7u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5276DA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5276E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5276ECu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5276F3u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x527700u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF80u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    TS32((uint32_t)(eax), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    esi = (uint32_t)(eax);
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x633AF4u));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF9Au)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(edx));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF99u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    c->xmm[1].u[0] = TL32((uint32_t)(edi + 0x234u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = TL32((uint32_t)(edi + 0x238u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x254u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x258u), (uint32_t)((uint32_t)0x0u));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / MF32((uint32_t)(edi + 0x22Cu));
    c->xmm[2].f[0] = c->xmm[2].f[0] / MF32((uint32_t)(edi + 0x230u));
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF6Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(edi + 0x260u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF74u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633DE4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(edi + 0x264u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x633B50u));
    M32((uint32_t)(edi + 0x250u)) = c->xmm[0].u[0];
    M32((uint32_t)(edi + 0x25Cu)) = c->xmm[3].u[0];
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    esp -= 4; M32(esp) = 0x527857u; SPILL(); f_4310F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5278E2;
    goto L_527862;
L_527862:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(0x659C40u)), &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(0x659C40u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    TS32((uint32_t)(eax + 0x240u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x7912C4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    TS32((uint32_t)(edi + 0x248u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x240u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x24Cu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5278B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x7912E4u)));
    { uint32_t v_ = 0x7912C4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(0x7912E4u), (uint32_t)(edi));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5278CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x7912DCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60E0u)); esp -= 4; M32(esp) = 0x5278DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_527901;
L_5278E2:
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5278EBu; SPILL(); f_565DE5(c); RELOAD();
    { uint32_t v_ = 0x268u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5278F6u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_5278FF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_527901:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x527918u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_527920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_527920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edi = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_527A16;
    goto L_527936;
L_527936:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_527950:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_527A03;
    goto L_527958;
L_527958:
    ebx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_527960:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633CB4u));
    esp -= 4; M32(esp) = 0x527996u; SPILL(); f_5888A0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(eax);
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633CB4u));
    esp -= 4; M32(esp) = 0x5279AAu; SPILL(); f_5888A0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFECu));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633CB4u));
    esp -= 4; M32(esp) = 0x5279C9u; SPILL(); f_5888A0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633CB4u));
    esp -= 4; M32(esp) = 0x5279E5u; SPILL(); f_5888A0(c); RELOAD();
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    ebx = (uint32_t)((uint32_t)(ebx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f));
    TS32((uint32_t)(ebx + 0xFFFFFFFCu), (uint32_t)(esi));
    if (!f.zf) goto L_527960;
    goto L_5279F7;
L_5279F7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_527A03:
    edx = (uint32_t)(add32(edx, ebx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_527950;
    goto L_527A14;
L_527A14:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_527A16:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_527A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_527A20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FE88u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_527A86;
    goto L_527A69;
L_527A69:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x527A74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x527A7Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x527A83u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_527A86:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x527A91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x527A97u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x527A9Eu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x527AABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x244u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x527AC3u; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x238u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x234u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x244u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x527AE4u; SPILL(); f_527ED0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)((uint32_t)0x5CF534u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(esi + 0x250u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x527B0Cu; SPILL(); f_529D00(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x248u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x240u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x244u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x238u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x234u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x527B32u; SPILL(); f_527920(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x248u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x659C40u)), &f));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0x659C40u)), &f));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFE4u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    ebx = (uint32_t)((uint32_t)(edi + eax*4));
    eax = (uint32_t)((uint32_t)(edx + ecx));
    eax = (uint32_t)((uint32_t)(edi + eax*4));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(edi + eax*4));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x234u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_527BBE;
    goto L_527B9B;
L_527B9B:
    edx = (uint32_t)(sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    edx = (uint32_t)((uint32_t)(ecx + edx*4));
L_527BA4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    TS32((uint32_t)(edx + ebx), (uint32_t)(eax));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x234u)), &f);
    if ((f.sf != f.of)) goto L_527BA4;
    goto L_527BBE;
L_527BBE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x248u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x238u)), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    edi = (uint32_t)((uint32_t)(ebx + eax*4));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    ebx = (uint32_t)((uint32_t)(ebx + eax*4));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edx = (uint32_t)(logic32(0, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    (void)sub32(TL32((uint32_t)(esi + 0x234u)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_527C3F;
    goto L_527C12;
L_527C12:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_527C15:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.cf) goto L_527C24;
    goto L_527C1A;
L_527C1A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_527C24:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), eax, &f);
    if (!f.cf) goto L_527C33;
    goto L_527C29;
L_527C29:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_527C33:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(edx, TL32((uint32_t)(esi + 0x234u)), &f);
    if ((f.sf != f.of)) goto L_527C15;
    goto L_527C3F;
L_527C3F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x248u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFFEu, &f));
    edx = (uint32_t)((uint32_t)(ebx + eax*4));
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)((uint32_t)(ebx + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)((uint32_t)(ebx + ecx*4));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x238u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_527CA6;
    goto L_527C7E;
L_527C7E:
L_527C80:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x248u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    edi = (uint32_t)((uint32_t)(edi + eax*4));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x238u)), &f);
    if ((f.sf != f.of)) goto L_527C80;
    goto L_527CA3;
L_527CA3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_527CA6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x248u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    eax = (uint32_t)(add32(eax, edi, &f));
    ebx = (uint32_t)((uint32_t)(ebx + eax*4));
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)((uint32_t)(edi + eax*4));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x238u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_527D47;
    goto L_527D02;
L_527D02:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.cf) goto L_527D1A;
    goto L_527D0A;
L_527D0A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x248u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    ebx = (uint32_t)((uint32_t)(ebx + edx*4));
L_527D1A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (!f.cf) goto L_527D3B;
    goto L_527D22;
L_527D22:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x248u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_527D3B:
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x238u)), &f);
    if ((f.sf != f.of)) goto L_527D02;
    goto L_527D47;
L_527D47:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x244u)));
    if (!f.zf) goto L_527D73;
    goto L_527D56;
L_527D56:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x527D61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x527D69u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x527D70u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_527D73:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x527D7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x527D84u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x527D8Bu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x527D96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)((uint32_t)0x5CF534u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    esp -= 4; M32(esp) = 0x527DB3u; SPILL(); f_528150(c); RELOAD();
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

void f_527DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_527DD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = TL32((uint32_t)(edx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_527E07;
    goto L_527E00;
L_527E00:
    eax = (uint32_t)((uint32_t)0xFFu);
    goto L_527E0E;
L_527E07:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) { eax = (uint32_t)(ecx); }
L_527E0E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = TL32((uint32_t)(edx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x10u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_527E45;
    goto L_527E3E;
L_527E3E:
    eax = (uint32_t)((uint32_t)0xFFu);
    goto L_527E4C;
L_527E45:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) { eax = (uint32_t)(esi); }
L_527E4C:
    c->xmm[0].u[0] = TL32((uint32_t)(edx + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x18u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_527E81;
    goto L_527E7A;
L_527E7A:
    eax = (uint32_t)((uint32_t)0xFFu);
    goto L_527E88;
L_527E81:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) { eax = (uint32_t)(esi); }
L_527E88:
    c->xmm[0].u[0] = TL32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x18u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[1].u[0] = ebx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_527EBC;
    goto L_527EB2;
L_527EB2:
    TS8((uint32_t)(ecx + 0x3u), (uint8_t)((uint8_t)0xFFu));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_527EBC:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) { eax = (uint32_t)(edx); }
    TS8((uint32_t)(ecx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_527ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_527ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FEC2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CF514u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_527F6B;
    goto L_527F4E;
L_527F4E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x527F59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x527F61u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x527F68u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_527F6B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x527F76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x527F7Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x527F83u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x527F90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x527FA2u; SPILL(); f_567AD0(c); RELOAD();
    c->xmm[0].u[0] = TL32((uint32_t)(edi + 0x3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    edx = (uint32_t)((uint32_t)0x4u);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0xFF000000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0xFF000000u));
    M32((uint32_t)(edi + 0x24u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    M32((uint32_t)(edi + 0x2Cu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_528018;
    goto L_527FFF;
L_527FFF:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x528006u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x52800Eu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x528015u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_528018:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x528023u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52802Bu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x528032u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x52803Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x528051u; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    if (!f.zf) goto L_528083;
    goto L_52806A;
L_52806A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x528071u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x528079u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x528080u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_528083:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x52808Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1B8000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x528098u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x52809Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5280ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5280E8;
    goto L_5280BA;
L_5280BA:
    ecx = (uint32_t)((uint32_t)0xA000u);
    eax = (uint32_t)((uint32_t)(esi + 0x28u));
L_5280C2:
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(eax + 0x2Cu));
    TS32((uint32_t)(eax + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5280C2;
    goto L_5280E6;
L_5280E6:
    goto L_5280EA;
L_5280E8:
    esi = (uint32_t)(logic32(0, &f));
L_5280EA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)((uint32_t)0x7FFFFFFFu));
    TS32((uint32_t)(edi + 0x50u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_528120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_528120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x52812Bu; SPILL(); f_528150(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_52813C;
    goto L_528131;
L_528131:
    { uint32_t v_ = 0x54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x528139u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_52813C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_528150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_528150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FEE0u; esp -= 4; M32(esp) = v_; }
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
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CF514u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    if (!f.zf) goto L_5281AC;
    goto L_528193;
L_528193:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x52819Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5281A2u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5281A9u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5281AC:
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5281B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5281C1u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5281C8u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5281D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    if (!f.zf) goto L_5281FB;
    goto L_5281E2;
L_5281E2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5281E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5281F1u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5281F8u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5281FB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x528202u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52820Au; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x528211u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x52821Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    if (!f.zf) goto L_528241;
    goto L_528228;
L_528228:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x52822Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x528237u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x52823Eu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_528241:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x528248u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52824Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x528255u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x528260u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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

void f_528280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_528280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)0x8u);
    eax = (uint32_t)(edi);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5282C5;
    goto L_5282A8;
L_5282A8:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5282B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5282BBu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5282C2u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5282C5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5282D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5282D6u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5282DDu; SPILL(); f_4DFE70(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5282EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_528300;
    goto L_5282F1;
L_5282F1:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_528300:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_528339;
    goto L_528304;
L_528304:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f));
    esi = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_528310:
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebx + esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(ebx + esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x52832Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    esi = (uint32_t)((uint32_t)(esi + 0x8u));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_528310;
    goto L_528336;
L_528336:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_528339:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_528350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_528350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5] = c->xmm[2];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    edx = (uint32_t)(ecx);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_52853A;
    goto L_52836A;
L_52836A:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if ((f.cf || f.zf)) goto L_528381;
    goto L_528371;
L_528371:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[2] = c->xmm[3];
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    goto L_528395;
L_528381:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    c->xmm[2] = c->xmm[4];
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[4] = c->xmm[3];
    c->xmm[3] = c->xmm[5];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
L_528395:
    c->xmm[6].u[0] = M32((uint32_t)(0x633A10u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[1] = c->xmm[4];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[3].u[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_528538;
    goto L_5283B7;
L_5283B7:
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(edx + 0x2Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_528538;
    goto L_5283C8;
L_5283C8:
    c->xmm[1] = c->xmm[3];
    c->xmm[0] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[5].f[0];
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[7] = c->xmm[5];
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    if ((f.cf || f.zf)) goto L_5283F3;
    goto L_5283E5;
L_5283E5:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[0].f[0];
L_5283F3:
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633ABCu));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633BC8u));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_528538;
    goto L_528421;
L_528421:
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(edx + 0x2Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    if (!f.cf) goto L_528538;
    goto L_528437;
L_528437:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx + 0x34u)), &f));
    (void)sub32(eax, (uint32_t)0x1B8000u, &f);
    if ((f.sf == f.of)) goto L_528538;
    goto L_52844A;
L_52844A:
    eax = (uint32_t)((uint32_t)(ecx + 0x2Cu));
    TS32((uint32_t)(edx + 0x38u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_528538;
    goto L_528458;
L_528458:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    M32((uint32_t)(ecx + 0xCu)) = c->xmm[4].u[0];
    M32((uint32_t)(ecx)) = c->xmm[5].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0x10u)) = c->xmm[1].u[0];
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(edi));
    c->xmm[0].u[0] = TL32((uint32_t)(edx + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_5284A8;
    goto L_5284A1;
L_5284A1:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[3].f[0])));
    TS32((uint32_t)(edx + 0x44u), (uint32_t)(eax));
L_5284A8:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x633ABCu));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_5284D0;
    goto L_5284C8;
L_5284C8:
    eax = (uint32_t)(dec32(eax, &f));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
L_5284D0:
    c->xmm[0].u[0] = TL32((uint32_t)(edx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_5284E4;
    goto L_5284DD;
L_5284DD:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    TS32((uint32_t)(edx + 0x48u), (uint32_t)(eax));
L_5284E4:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[3].f[0])));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_528534;
    goto L_5284F3;
L_5284F3:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ebx);
L_528500:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_528520;
    goto L_52850A;
L_52850A:
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_528500;
    goto L_528513;
L_528513:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(edx + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_528520:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_528531;
    goto L_528524;
L_528524:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(edx + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_528531:
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(ebx));
L_528534:
    TS32((uint32_t)(esi + edi*4), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_528538:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_52853A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_528540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_528540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5285CC;
    goto L_52854F;
L_52854F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[4].u[0] = M32((uint32_t)(0x633BC8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    c->xmm[3].u[0] = eax; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
L_528564:
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(ecx + 0xCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_52857B;
    goto L_52856A;
L_52856A:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_528576;
    goto L_52856E;
L_52856E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    TS32((uint32_t)(edx + 0x28u), (uint32_t)(eax));
    goto L_5285C5;
L_528576:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    goto L_5285C5;
L_52857B:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ecx + 0x14u));
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_5285AD;
    goto L_52859C;
L_52859C:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_5285BE;
    goto L_5285A1;
L_5285A1:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_5285C3;
    goto L_5285A6;
L_5285A6:
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[1].u[0];
    goto L_5285C3;
L_5285AD:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_5285B9;
    goto L_5285B2;
L_5285B2:
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[1].u[0];
    goto L_5285C3;
L_5285B9:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_5285C3;
    goto L_5285BE;
L_5285BE:
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[2].u[0];
L_5285C3:
    edx = (uint32_t)(ecx);
L_5285C5:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_528564;
    goto L_5285CC;
L_5285CC:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}


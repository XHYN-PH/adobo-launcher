#include "funcs_vscript.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_F53320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F53320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF53330u; SPILL(); f_F53570(c); RELOAD();
L_F53330:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x10Eu, &f));
    if (f.zf) goto L_F53368;
    goto L_F53339;
L_F53339:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xAu, &f));
    if (f.zf) goto L_F53357;
    goto L_F5333E;
L_F5333E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1Fu, &f));
    if (!f.zf) goto L_F5355F;
    goto L_F53347;
L_F53347:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53570u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF53355u; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53330;
L_F53357:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53570u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF53366u; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53330;
L_F53368:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(eax + edx*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F533B6;
    goto L_F5338A;
L_F5338A:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + ecx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    if (f.zf) goto L_F533B6;
    goto L_F533A2;
L_F533A2:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F533B6;
    goto L_F533AA;
L_F533AA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF533B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F533B6:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), edi, &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF533E3u; SPILL(); f_F5E7A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F5340F;
    goto L_F533EB;
L_F533EB:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F53409;
    goto L_F533F2;
L_F533F2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x100u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xFCu)));
    { uint32_t v_ = 0xF8E520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF53406u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F53409:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(edx));
L_F5340F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F53443;
    goto L_F53417;
L_F53417:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F53423;
    goto L_F5341E;
L_F5341E:
    esi = (uint32_t)((uint32_t)0x4u);
L_F53423:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5343Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F53443:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F53459;
    goto L_F53454;
L_F53454:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_F53459:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x2Bu);
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint8_t)(((uint8_t)ecx));
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0xF5347Fu; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F534B0;
    goto L_F53493;
L_F53493:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    edi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)((uint8_t)0xAu);
    M8((uint32_t)(ebp + 0xFFFFFFE9u)) = (uint8_t)(((uint8_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF534ADu; SPILL(); f_F5DB60(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_F534B0:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF534B8u; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF534C1u; SPILL(); f_F53320(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(edx + 0xE8u), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    (void)sub32(TL32((uint32_t)(eax + edx*4)), (uint32_t)0x1000001u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_F53519;
    goto L_F534EA;
L_F534EA:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x8u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + edx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    if (f.zf) goto L_F53519;
    goto L_F53502;
L_F53502:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edx + 0x4u)), &f)));
    if (!f.zf) goto L_F53519;
    goto L_F5350A;
L_F5350A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF53516u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_F53519:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x14u)), &f)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_F53541;
    goto L_F53523;
L_F53523:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    M8((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint8_t)((uint8_t)0xAu);
    M8((uint32_t)(ebp + 0xFFFFFFE1u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    M16((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF5353Eu; SPILL(); f_F5DB60(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_F53541:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(ecx + 0xE8u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x60u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edx + edi*8), (uint32_t)(eax));
    goto L_F53330;
L_F5355F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F53570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F53570:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF53578u; SPILL(); f_F53660(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x26u, &f);
    if (!f.zf) goto L_F53594;
    goto L_F5357D;
L_F5357D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_F53580:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53660u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5358Fu; SPILL(); f_F58AA0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x26u, &f);
    if (f.zf) goto L_F53580;
    goto L_F53594;
L_F53594:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x5Eu, &f);
    if (!f.zf) goto L_F535B4;
    goto L_F53599;
L_F53599:
    esp = (uint32_t)((uint32_t)(esp));
L_F535A0:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53630u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF535AFu; SPILL(); f_F58AA0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x5Eu, &f);
    if (f.zf) goto L_F535A0;
    goto L_F535B4;
L_F535B4:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x7Cu, &f);
    if (!f.zf) goto L_F535D4;
    goto L_F535B9;
L_F535B9:
    esp = (uint32_t)((uint32_t)(esp));
L_F535C0:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF535E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF535CFu; SPILL(); f_F58AA0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x7Cu, &f);
    if (f.zf) goto L_F535C0;
    goto L_F535D4;
L_F535D4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F535E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F535E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF535E8u; SPILL(); f_F53660(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x26u, &f);
    if (!f.zf) goto L_F53604;
    goto L_F535ED;
L_F535ED:
    ecx = (uint32_t)((uint32_t)(ecx));
L_F535F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53660u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF535FFu; SPILL(); f_F58AA0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x26u, &f);
    if (f.zf) goto L_F535F0;
    goto L_F53604;
L_F53604:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x5Eu, &f);
    if (!f.zf) goto L_F53624;
    goto L_F53609;
L_F53609:
    esp = (uint32_t)((uint32_t)(esp));
L_F53610:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53630u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5361Fu; SPILL(); f_F58AA0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x5Eu, &f);
    if (f.zf) goto L_F53610;
    goto L_F53624;
L_F53624:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F53630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F53630:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF53638u; SPILL(); f_F53660(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x26u, &f);
    if (!f.zf) goto L_F53654;
    goto L_F5363D;
L_F5363D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_F53640:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53660u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5364Fu; SPILL(); f_F58AA0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x26u, &f);
    if (f.zf) goto L_F53640;
    goto L_F53654;
L_F53654:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F53660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F53660:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF53668u; SPILL(); f_F536C0(c); RELOAD();
    goto L_F53670;
L_F53670:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x108u, &f));
    if (f.zf) goto L_F536A3;
    goto L_F53679;
L_F53679:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F53692;
    goto L_F5367C;
L_F5367C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x28u, &f));
    if (!f.zf) goto L_F536B4;
    goto L_F53681;
L_F53681:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF536C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF53690u; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53670;
L_F53692:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF536C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF536A1u; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53670;
L_F536A3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF536C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF536B2u; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53670;
L_F536B4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F536C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F536C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF536C8u; SPILL(); f_F53800(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3Cu, &f));
    (void)sub32(eax, (uint32_t)0xCFu, &f);
    if ((!f.cf && !f.zf)) goto L_F53715;
    goto L_F536D4;
L_F536D4:
    goto L_F536E0;
L_F536E0:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xF5372Cu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0xF53718u)); goto L_dispatch; }
L_F536EE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_F536FC;
L_F536F2:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    goto L_F536FC;
L_F536F6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_F536FC;
L_F536FA:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
L_F536FC:
    { uint32_t v_ = 0xF53800u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF53709u; SPILL(); f_F58AA0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3Cu, &f));
    (void)sub32(eax, (uint32_t)0xCFu, &f);
    if ((f.cf || f.zf)) goto L_F536E0;
    goto L_F53715;
L_F53715:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF536C0u: goto L_F536C0; case 0xF536D4u: goto L_F536D4; case 0xF536E0u: goto L_F536E0; case 0xF536EEu: goto L_F536EE; case 0xF536F2u: goto L_F536F2; case 0xF536F6u: goto L_F536F6; case 0xF536FAu: goto L_F536FA; case 0xF536FCu: goto L_F536FC; case 0xF53715u: goto L_F53715; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F5372C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5372C:
    TS8((uint32_t)(ecx + eax), (uint8_t)(add8(TL8((uint32_t)(ecx + eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, esp, &f));
    SPILL(); rt_int3(c, 0xF537FDu);
    { SPILL(); rt_call(c, 0xF537FEu); return; }
}

void f_F53800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F53800:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF53808u; SPILL(); f_F53910(c); RELOAD();
    goto L_F53810;
L_F53810:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x128u, &f));
    if (f.zf) goto L_F53843;
    goto L_F53819;
L_F53819:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F53832;
    goto L_F5381C;
L_F5381C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x9u, &f));
    if (!f.zf) goto L_F53854;
    goto L_F53821;
L_F53821:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53910u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF53830u; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53810;
L_F53832:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53910u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF53841u; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53810;
L_F53843:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53910u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF53852u; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53810;
L_F53854:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F53860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F53860:
    (void)sub32(eax, (uint32_t)0x121u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F5387F;
    goto L_F53867;
L_F53867:
    if (f.zf) goto L_F538AF;
    goto L_F53869;
L_F53869:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFDBu, &f));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if ((!f.cf && !f.zf)) goto L_F538AF;
    goto L_F53871;
L_F53871:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xF538D0u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0xF538B8u)); goto L_dispatch; }
L_F5387F:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFEDEu, &f));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_F538AF;
    goto L_F53889;
L_F53889:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xF538F0u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF538DCu)); goto L_dispatch; }
L_F53897:
    eax = (uint32_t)((uint32_t)0x12u);
    esp += 4; SPILL(); return;
L_F5389D:
    eax = (uint32_t)((uint32_t)0x13u);
    esp += 4; SPILL(); return;
L_F538A3:
    eax = (uint32_t)((uint32_t)0x14u);
    esp += 4; SPILL(); return;
L_F538A9:
    eax = (uint32_t)((uint32_t)0x15u);
    esp += 4; SPILL(); return;
L_F538AF:
    eax = (uint32_t)((uint32_t)0x11u);
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF53860u: goto L_F53860; case 0xF53867u: goto L_F53867; case 0xF53869u: goto L_F53869; case 0xF53871u: goto L_F53871; case 0xF5387Fu: goto L_F5387F; case 0xF53889u: goto L_F53889; case 0xF53897u: goto L_F53897; case 0xF5389Du: goto L_F5389D; case 0xF538A3u: goto L_F538A3; case 0xF538A9u: goto L_F538A9; case 0xF538AFu: goto L_F538AF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F538D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F538D0:
    TS8((uint32_t)(0x1050505u), (uint8_t)(add8(TL8((uint32_t)(0x1050505u)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(0x90040503u)), &f));
    { uint32_t t_ = edi; edi = (uint32_t)(eax); eax = (uint32_t)(t_); }
    (void)sub8(((uint8_t)(ecx >> 8)), ((uint8_t)(edx >> 8)), &f);
    TS8((uint32_t)(ebp + 0xA300F538u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xA300F538u)), ((uint8_t)ebx), &f)));
    (void)sub8(((uint8_t)(ecx >> 8)), ((uint8_t)(edx >> 8)), &f);
    TS8((uint32_t)(ecx + 0xAF00F538u), (uint8_t)(add8(TL8((uint32_t)(ecx + 0xAF00F538u)), ((uint8_t)(ecx >> 8)), &f)));
    (void)sub8(((uint8_t)(ecx >> 8)), ((uint8_t)(edx >> 8)), &f);
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    ecx = (uint32_t)(add32(ecx, esp, &f));
    SPILL(); rt_int3(c, 0xF5390Fu);
    { SPILL(); f_F53910(c); return; }
}

void f_F538F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F538F0:
    M8((uint32_t)(esp + eax)) = (uint8_t)(add8(M8((uint32_t)(esp + eax)), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    ecx = (uint32_t)(add32(ecx, esp, &f));
    SPILL(); rt_int3(c, 0xF5390Fu);
    { SPILL(); f_F53910(c); return; }
}

void f_F53910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F53910:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF53918u; SPILL(); f_F53A40(c); RELOAD();
L_F53918:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_F5392A;
    goto L_F53921;
L_F53921:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_F539DB;
    goto L_F5392A;
L_F5392A:
    (void)sub32(eax, (uint32_t)0x121u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F53951;
    goto L_F53931;
L_F53931:
    if (f.zf) goto L_F539C3;
    goto L_F53937;
L_F53937:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x25u, &f));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if ((!f.cf && !f.zf)) goto L_F539C3;
    goto L_F53943;
L_F53943:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xF539F8u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0xF539E0u)); goto L_dispatch; }
L_F53951:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x122u, &f));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_F539C3;
    goto L_F5395B;
L_F5395B:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xF53A18u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF53A04u)); goto L_dispatch; }
L_F53969:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53A40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x12u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5397Cu; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53918;
L_F5397E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53A40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x13u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF53991u; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53918;
L_F53993:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53A40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x14u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF539A6u; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53918;
L_F539AB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53A40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x15u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF539BEu; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53918;
L_F539C3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53A40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x11u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF539D6u; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53918;
L_F539DB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF53910u: goto L_F53910; case 0xF53918u: goto L_F53918; case 0xF53921u: goto L_F53921; case 0xF5392Au: goto L_F5392A; case 0xF53931u: goto L_F53931; case 0xF53937u: goto L_F53937; case 0xF53943u: goto L_F53943; case 0xF53951u: goto L_F53951; case 0xF5395Bu: goto L_F5395B; case 0xF53969u: goto L_F53969; case 0xF5397Eu: goto L_F5397E; case 0xF53993u: goto L_F53993; case 0xF539ABu: goto L_F539AB; case 0xF539C3u: goto L_F539C3; case 0xF539DBu: goto L_F539DB; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F539F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F539F8:
    TS8((uint32_t)(0x1050505u), (uint8_t)(add8(TL8((uint32_t)(0x1050505u)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(0x90040503u)), &f));
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(ecx)) * (int32_t)(uint32_t)0x397E00F5u; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    f.cf = !f.cf;
    TS8((uint32_t)(ebx + 0xAB00F539u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xAB00F539u)), ((uint8_t)edx), &f)));
    (void)sub32(ebp, esi, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)eax), &f));
    (void)sub32(ebp, esi, &f);
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    ecx = (uint32_t)(add32(ecx, esp, &f));
    SPILL(); rt_int3(c, 0xF53A37u);
    { SPILL(); rt_call(c, 0xF53A38u); return; }
}

void f_F53A18(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F53A18:
    M8((uint32_t)(esp + eax)) = (uint8_t)(add8(M8((uint32_t)(esp + eax)), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    ecx = (uint32_t)(add32(ecx, esp, &f));
    SPILL(); rt_int3(c, 0xF53A37u);
    { SPILL(); rt_call(c, 0xF53A38u); return; }
}

void f_F53A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F53A40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF53A48u; SPILL(); f_F53B70(c); RELOAD();
L_F53A48:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x25u, &f);
    if (f.zf) goto L_F53A5D;
    goto L_F53A4F;
L_F53A4F:
    (void)sub32(eax, (uint32_t)0x2Au, &f);
    if (f.zf) goto L_F53A5D;
    goto L_F53A54;
L_F53A54:
    (void)sub32(eax, (uint32_t)0x2Fu, &f);
    if (!f.zf) goto L_F53B0E;
    goto L_F53A5D;
L_F53A5D:
    (void)sub32(eax, (uint32_t)0x121u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F53A84;
    goto L_F53A64;
L_F53A64:
    if (f.zf) goto L_F53AF6;
    goto L_F53A6A;
L_F53A6A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x25u, &f));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if ((!f.cf && !f.zf)) goto L_F53AF6;
    goto L_F53A76;
L_F53A76:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xF53B28u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0xF53B10u)); goto L_dispatch; }
L_F53A84:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x122u, &f));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_F53AF6;
    goto L_F53A8E;
L_F53A8E:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xF53B48u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF53B34u)); goto L_dispatch; }
L_F53A9C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53B70u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x12u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF53AAFu; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53A48;
L_F53AB1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53B70u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x13u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF53AC4u; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53A48;
L_F53AC6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53B70u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x14u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF53AD9u; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53A48;
L_F53ADE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53B70u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x15u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF53AF1u; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53A48;
L_F53AF6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF53B70u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x11u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF53B09u; SPILL(); f_F58AA0(c); RELOAD();
    goto L_F53A48;
L_F53B0E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF53A40u: goto L_F53A40; case 0xF53A48u: goto L_F53A48; case 0xF53A4Fu: goto L_F53A4F; case 0xF53A54u: goto L_F53A54; case 0xF53A5Du: goto L_F53A5D; case 0xF53A64u: goto L_F53A64; case 0xF53A6Au: goto L_F53A6A; case 0xF53A76u: goto L_F53A76; case 0xF53A84u: goto L_F53A84; case 0xF53A8Eu: goto L_F53A8E; case 0xF53A9Cu: goto L_F53A9C; case 0xF53AB1u: goto L_F53AB1; case 0xF53AC6u: goto L_F53AC6; case 0xF53ADEu: goto L_F53ADE; case 0xF53AF6u: goto L_F53AF6; case 0xF53B0Eu: goto L_F53B0E; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F53B28(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F53B28:
    TS8((uint32_t)(0x1050505u), (uint8_t)(add8(TL8((uint32_t)(0x1050505u)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(0x90040503u)), &f));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    (void)sub8(((uint8_t)(edx >> 8)), ((uint8_t)(ecx >> 8)), &f);
    TS8((uint32_t)(ecx + 0xC600F53Au), (uint8_t)(add8(TL8((uint32_t)(ecx + 0xC600F53Au)), ((uint8_t)(edx >> 8)), &f)));
    (void)sub8(((uint8_t)(edx >> 8)), ((uint8_t)(ecx >> 8)), &f);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), ((uint8_t)ebx), &f)) << 8);
    (void)sub8(((uint8_t)(edx >> 8)), ((uint8_t)(ecx >> 8)), &f);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
    (void)sub8(((uint8_t)(edx >> 8)), ((uint8_t)(ecx >> 8)), &f);
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    ecx = (uint32_t)(add32(ecx, esp, &f));
    SPILL(); rt_int3(c, 0xF53B67u);
    { SPILL(); rt_call(c, 0xF53B68u); return; }
}

void f_F53B48(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F53B48:
    M8((uint32_t)(esp + eax)) = (uint8_t)(add8(M8((uint32_t)(esp + eax)), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    ecx = (uint32_t)(add32(ecx, esp, &f));
    SPILL(); rt_int3(c, 0xF53B67u);
    { SPILL(); rt_call(c, 0xF53B68u); return; }
}

void f_F53B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F53B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x64u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF53B84u; SPILL(); f_F54250(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, (uint32_t)0x5Bu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F5409B;
    goto L_F53B8F;
L_F53B8F:
    if (f.zf) goto L_F5401D;
    goto L_F53B95;
L_F53B95:
    (void)sub32(eax, (uint32_t)0x28u, &f);
    if (f.zf) goto L_F53D1A;
    goto L_F53B9E;
L_F53B9E:
    (void)sub32(eax, (uint32_t)0x2Eu, &f);
    if (!f.zf) goto L_F5422B;
    goto L_F53BA7;
L_F53BA7:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF53BAFu; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x102u, &f);
    if (f.zf) goto L_F53BC3;
    goto L_F53BB8;
L_F53BB8:
    (void)sub32(eax, (uint32_t)0x136u, &f);
    if (!f.zf) goto L_F54100;
    goto L_F53BC3;
L_F53BC3:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esp + 0x58u));
    esp -= 4; M32(esp) = 0xF53BD4u; SPILL(); f_F5DED0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if (f.zf) goto L_F53BE9;
    goto L_F53BE6;
L_F53BE6:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F53BE9:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF53BF1u; SPILL(); f_F5FB20(c); RELOAD();
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(esi);
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    M32((uint32_t)(esp + 0x50u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(esp + 0x10u)), esi, &f);
    if (f.zf) goto L_F53C11;
    goto L_F53C03;
L_F53C03:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F53C11;
    goto L_F53C08;
L_F53C08:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF53C11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F53C11:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x5Cu));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x64u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x68u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x6Cu)) = (uint32_t)(esi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)((uint32_t)0x1000001u);
    esp -= 4; M32(esp) = 0xF53C40u; SPILL(); f_F5E7A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F53C6C;
    goto L_F53C48;
L_F53C48:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F53C66;
    goto L_F53C4F;
L_F53C4F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x100u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFCu)));
    { uint32_t v_ = 0xF8E520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF53C63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F53C66:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ecx));
L_F53C6C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F53CA1;
    goto L_F53C74;
L_F53C74:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F53C80;
    goto L_F53C7B;
L_F53C7B:
    esi = (uint32_t)((uint32_t)0x4u);
L_F53C80:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF53C9Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F53CA1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F53CB8;
    goto L_F53CB2;
L_F53CB2:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_F53CB8:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x4Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(esp + 0x28u)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(esp + 0x29u)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0xF53CD3u; SPILL(); f_F5D230(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(esp + 0x1Cu));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x22u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF53CEAu; SPILL(); f_F5DB60(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx + 0x68u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_F54074;
    goto L_F53CF4;
L_F53CF4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF53CFEu; SPILL(); f_F52A00(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx + 0x6Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)((uint32_t)0x1u));
    goto L_F54090;
L_F53D1A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x68u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_F53F0F;
    goto L_F53D26;
L_F53D26:
    eax = (uint32_t)(dec32(eax, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    if (f.zf) goto L_F53E9A;
    goto L_F53D30;
L_F53D30:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_F53DAA;
    goto L_F53D35;
L_F53D35:
    esp -= 4; M32(esp) = 0xF53D3Au; SPILL(); f_F5D380(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), ecx, &f);
    if ((!f.cf && !f.zf)) goto L_F53D76;
    goto L_F53D46;
L_F53D46:
    esi = (uint32_t)((uint32_t)(ecx + ecx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F53D52;
    goto L_F53D4D;
L_F53D4D:
    esi = (uint32_t)((uint32_t)0x4u);
L_F53D52:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF53D6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F53D76:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F53D89;
    goto L_F53D87;
L_F53D87:
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_F53D89:
    M8((uint32_t)(esp + 0x28u)) = (uint8_t)((uint8_t)0xAu);
    M8((uint32_t)(esp + 0x29u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(esp + 0x2Au)) = (uint16_t)((uint16_t)0x0u);
    esi = (uint32_t)((uint32_t)(esp + 0x24u));
    goto L_F53FFC;
L_F53DAA:
    esp -= 4; M32(esp) = 0xF53DAFu; SPILL(); f_F5D380(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), ecx, &f);
    if ((!f.cf && !f.zf)) goto L_F53DEB;
    goto L_F53DBB;
L_F53DBB:
    esi = (uint32_t)((uint32_t)(ecx + ecx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F53DC7;
    goto L_F53DC2;
L_F53DC2:
    esi = (uint32_t)((uint32_t)0x4u);
L_F53DC7:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF53DE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F53DEB:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F53DFE;
    goto L_F53DFC;
L_F53DFC:
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_F53DFE:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M8((uint32_t)(esp + 0x31u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x6Cu)));
    esi = (uint32_t)((uint32_t)(esp + 0x2Cu));
    M8((uint32_t)(esp + 0x30u)) = (uint8_t)((uint8_t)0x20u);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x32u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF53E21u; SPILL(); f_F5DB60(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF53E29u; SPILL(); f_F5D380(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), ecx, &f);
    if ((!f.cf && !f.zf)) goto L_F53E66;
    goto L_F53E35;
L_F53E35:
    esi = (uint32_t)((uint32_t)(ecx + ecx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F53E41;
    goto L_F53E3C;
L_F53E3C:
    esi = (uint32_t)((uint32_t)0x4u);
L_F53E41:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF53E5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F53E66:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F53E79;
    goto L_F53E77;
L_F53E77:
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_F53E79:
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)((uint8_t)0xAu);
    M8((uint32_t)(esp + 0x39u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(esp + 0x3Au)) = (uint16_t)((uint16_t)0x0u);
    esi = (uint32_t)((uint32_t)(esp + 0x34u));
    goto L_F53FFC;
L_F53E9A:
    esp -= 4; M32(esp) = 0xF53E9Fu; SPILL(); f_F5D380(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), ecx, &f);
    if ((!f.cf && !f.zf)) goto L_F53EDB;
    goto L_F53EAB;
L_F53EAB:
    esi = (uint32_t)((uint32_t)(ecx + ecx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F53EB7;
    goto L_F53EB2;
L_F53EB2:
    esi = (uint32_t)((uint32_t)0x4u);
L_F53EB7:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF53ED1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F53EDB:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F53EEE;
    goto L_F53EEC;
L_F53EEC:
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_F53EEE:
    M8((uint32_t)(esp + 0x40u)) = (uint8_t)((uint8_t)0xAu);
    M8((uint32_t)(esp + 0x41u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(esp + 0x42u)) = (uint16_t)((uint16_t)0x0u);
    esi = (uint32_t)((uint32_t)(esp + 0x3Cu));
    goto L_F53FFC;
L_F53F0F:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF53F17u; SPILL(); f_F5D480(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF53F23u; SPILL(); f_F5D480(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF53F2Fu; SPILL(); f_F5D380(c); RELOAD();
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F53F67;
    goto L_F53F3B;
L_F53F3B:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F53F47;
    goto L_F53F42;
L_F53F42:
    esi = (uint32_t)((uint32_t)0x4u);
L_F53F47:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF53F61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F53F67:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F53F7E;
    goto L_F53F78;
L_F53F78:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_F53F7E:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF53F86u; SPILL(); f_F5D380(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), ecx, &f);
    if ((!f.cf && !f.zf)) goto L_F53FC2;
    goto L_F53F92;
L_F53F92:
    esi = (uint32_t)((uint32_t)(ecx + ecx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F53F9E;
    goto L_F53F99;
L_F53F99:
    esi = (uint32_t)((uint32_t)0x4u);
L_F53F9E:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF53FB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F53FC2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F53FD5;
    goto L_F53FD3;
L_F53FD3:
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_F53FD5:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    M8((uint32_t)(esp + 0x49u)) = (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    M8((uint32_t)(esp + 0x48u)) = (uint8_t)((uint8_t)0x7u);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(edx);
    M8((uint32_t)(esp + 0x4Au)) = (uint8_t)(((uint8_t)ecx));
    M8((uint32_t)(esp + 0x4Bu)) = (uint8_t)(((uint8_t)eax));
    esi = (uint32_t)((uint32_t)(esp + 0x44u));
L_F53FFC:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF54004u; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0xF54013u; SPILL(); f_F5FB20(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF5401Bu; SPILL(); f_F54E20(c); RELOAD();
    goto L_F54090;
L_F5401D:
    (void)sub32(TL32((uint32_t)(ebx + 0x1Cu)), (uint32_t)0xAu, &f);
    if (f.zf) goto L_F54111;
    goto L_F54027;
L_F54027:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF5402Fu; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF54038u; SPILL(); f_F52E50(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x5Du, &f);
    if (!f.zf) goto L_F5411D;
    goto L_F54041;
L_F54041:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF54049u; SPILL(); f_F5FB20(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx + 0x68u)), (uint32_t)0x3u, &f);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    if (!f.zf) goto L_F54074;
    goto L_F54051;
L_F54051:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5405Bu; SPILL(); f_F52A00(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx + 0x6Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)((uint32_t)0x1u));
    goto L_F54090;
L_F54074:
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5407Bu; SPILL(); f_F54DA0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F54089;
    goto L_F5407F;
L_F5407F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF54089u; SPILL(); f_F52A00(c); RELOAD();
L_F54089:
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)((uint32_t)0x2u));
L_F54090:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, (uint32_t)0x5Bu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F53B8F;
    goto L_F5409B;
L_F5409B:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFED1u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_F5422B;
    goto L_F540A9;
L_F540A9:
    (void)sub32(TL32((uint32_t)(ebx + 0x1Cu)), (uint32_t)0xAu, &f);
    if (f.zf) goto L_F5422B;
    goto L_F540B3;
L_F540B3:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F5422B;
    goto L_F540BD;
L_F540BD:
    (void)sub32(ecx, (uint32_t)0x7Du, &f);
    if (f.zf) goto L_F5422B;
    goto L_F540C6;
L_F540C6:
    (void)sub32(ecx, (uint32_t)0x3Bu, &f);
    if (f.zf) goto L_F5422B;
    goto L_F540CF;
L_F540CF:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x130u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFFu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF540EAu; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x68u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_F5422B;
    goto L_F540F9;
L_F540F9:
    { jt_ = TL32((uint32_t)(eax*4 + 0xF54234u)); goto L_dispatch; }
L_F54100:
    { uint32_t v_ = 0xF8DE28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE44u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF54111u; SPILL(); f_F51AD0(c); RELOAD();
L_F54111:
    { uint32_t v_ = 0xF8DF20u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5411Du; SPILL(); f_F51AD0(c); RELOAD();
L_F5411D:
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5412Bu; SPILL(); f_F51AD0(c); RELOAD();
L_F5412B:
    { uint32_t v_ = 0xF8DF64u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF54137u; SPILL(); f_F51AD0(c); RELOAD();
L_F54137:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x26u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF54144u; SPILL(); f_F52A00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F5414B:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF54153u; SPILL(); f_F5D480(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(esp + 0x4Cu)) = (uint8_t)((uint8_t)0x27u);
    esp -= 4; M32(esp) = 0xF54164u; SPILL(); f_F5D3E0(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(esp + 0x44u));
    M8((uint32_t)(esp + 0x49u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(esp + 0x4Au)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(esp + 0x4Bu)) = (uint8_t)(((uint8_t)edx));
    esp -= 4; M32(esp) = 0xF54185u; SPILL(); f_F5DB60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F5418C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF54196u; SPILL(); f_F5D3E0(c); RELOAD();
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF541A4u; SPILL(); f_F5D3E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M8((uint32_t)(esp + 0x49u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x6Cu)));
    esi = (uint32_t)((uint32_t)(esp + 0x44u));
    M8((uint32_t)(esp + 0x48u)) = (uint8_t)((uint8_t)0x20u);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x4Au)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF541CBu; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(esp + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(esp + 0x44u));
    M8((uint32_t)(esp + 0x48u)) = (uint8_t)((uint8_t)0x27u);
    M8((uint32_t)(esp + 0x49u)) = (uint8_t)(((uint8_t)ecx));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(edx);
    M8((uint32_t)(esp + 0x4Au)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(esp + 0x4Bu)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0xF541FAu; SPILL(); f_F5DB60(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x6Cu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(esp + 0x44u));
    M8((uint32_t)(esp + 0x48u)) = (uint8_t)((uint8_t)0x1Fu);
    M8((uint32_t)(esp + 0x49u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(ecx);
    M8((uint32_t)(esp + 0x4Au)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(esp + 0x4Bu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0xF54223u; SPILL(); f_F5DB60(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF5422Bu; SPILL(); f_F5D480(c); RELOAD();
L_F5422B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF53B70u: goto L_F53B70; case 0xF53B8Fu: goto L_F53B8F; case 0xF53B95u: goto L_F53B95; case 0xF53B9Eu: goto L_F53B9E; case 0xF53BA7u: goto L_F53BA7; case 0xF53BB8u: goto L_F53BB8; case 0xF53BC3u: goto L_F53BC3; case 0xF53BE6u: goto L_F53BE6; case 0xF53BE9u: goto L_F53BE9; case 0xF53C03u: goto L_F53C03; case 0xF53C08u: goto L_F53C08; case 0xF53C11u: goto L_F53C11; case 0xF53C48u: goto L_F53C48; case 0xF53C4Fu: goto L_F53C4F; case 0xF53C66u: goto L_F53C66; case 0xF53C6Cu: goto L_F53C6C; case 0xF53C74u: goto L_F53C74; case 0xF53C7Bu: goto L_F53C7B; case 0xF53C80u: goto L_F53C80; case 0xF53CA1u: goto L_F53CA1; case 0xF53CB2u: goto L_F53CB2; case 0xF53CB8u: goto L_F53CB8; case 0xF53CF4u: goto L_F53CF4; case 0xF53D1Au: goto L_F53D1A; case 0xF53D26u: goto L_F53D26; case 0xF53D30u: goto L_F53D30; case 0xF53D35u: goto L_F53D35; case 0xF53D46u: goto L_F53D46; case 0xF53D4Du: goto L_F53D4D; case 0xF53D52u: goto L_F53D52; case 0xF53D76u: goto L_F53D76; case 0xF53D87u: goto L_F53D87; case 0xF53D89u: goto L_F53D89; case 0xF53DAAu: goto L_F53DAA; case 0xF53DBBu: goto L_F53DBB; case 0xF53DC2u: goto L_F53DC2; case 0xF53DC7u: goto L_F53DC7; case 0xF53DEBu: goto L_F53DEB; case 0xF53DFCu: goto L_F53DFC; case 0xF53DFEu: goto L_F53DFE; case 0xF53E35u: goto L_F53E35; case 0xF53E3Cu: goto L_F53E3C; case 0xF53E41u: goto L_F53E41; case 0xF53E66u: goto L_F53E66; case 0xF53E77u: goto L_F53E77; case 0xF53E79u: goto L_F53E79; case 0xF53E9Au: goto L_F53E9A; case 0xF53EABu: goto L_F53EAB; case 0xF53EB2u: goto L_F53EB2; case 0xF53EB7u: goto L_F53EB7; case 0xF53EDBu: goto L_F53EDB; case 0xF53EECu: goto L_F53EEC; case 0xF53EEEu: goto L_F53EEE; case 0xF53F0Fu: goto L_F53F0F; case 0xF53F3Bu: goto L_F53F3B; case 0xF53F42u: goto L_F53F42; case 0xF53F47u: goto L_F53F47; case 0xF53F67u: goto L_F53F67; case 0xF53F78u: goto L_F53F78; case 0xF53F7Eu: goto L_F53F7E; case 0xF53F92u: goto L_F53F92; case 0xF53F99u: goto L_F53F99; case 0xF53F9Eu: goto L_F53F9E; case 0xF53FC2u: goto L_F53FC2; case 0xF53FD3u: goto L_F53FD3; case 0xF53FD5u: goto L_F53FD5; case 0xF53FFCu: goto L_F53FFC; case 0xF5401Du: goto L_F5401D; case 0xF54027u: goto L_F54027; case 0xF54041u: goto L_F54041; case 0xF54051u: goto L_F54051; case 0xF54074u: goto L_F54074; case 0xF5407Fu: goto L_F5407F; case 0xF54089u: goto L_F54089; case 0xF54090u: goto L_F54090; case 0xF5409Bu: goto L_F5409B; case 0xF540A9u: goto L_F540A9; case 0xF540B3u: goto L_F540B3; case 0xF540BDu: goto L_F540BD; case 0xF540C6u: goto L_F540C6; case 0xF540CFu: goto L_F540CF; case 0xF540F9u: goto L_F540F9; case 0xF54100u: goto L_F54100; case 0xF54111u: goto L_F54111; case 0xF5411Du: goto L_F5411D; case 0xF5412Bu: goto L_F5412B; case 0xF54137u: goto L_F54137; case 0xF5414Bu: goto L_F5414B; case 0xF5418Cu: goto L_F5418C; case 0xF5422Bu: goto L_F5422B; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F54232(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F54232:
    edi = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx + 0xFFFFFFF5u)), &f));
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)(edx >> 8)), &f)));
    ecx = (uint32_t)(inc32(ecx, &f));
    f.cf = !f.cf;
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)(edx >> 8)), &f)));
    ecx = (uint32_t)(inc32(ecx, &f));
    f.cf = !f.cf;
    TS8((uint32_t)(ebx + 0x41u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x41u)), ((uint8_t)ecx), &f)));
    f.cf = !f.cf;
    TS8((uint32_t)(ecx + eax*2 + 0xCCCC00F5u), (uint8_t)(add8(TL8((uint32_t)(ecx + eax*2 + 0xCCCC00F5u)), ((uint8_t)ecx), &f)));
    SPILL(); rt_int3(c, 0xF5424Au);
    { SPILL(); rt_call(c, 0xF5424Bu); return; }
}

void f_F54250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F54250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)(edi));
    (void)sub32(ecx, (uint32_t)0x12Au, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F5462C;
    goto L_F54274;
L_F54274:
    if (f.zf) goto L_F5460E;
    goto L_F5427A;
L_F5427A:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x21u, &f));
    (void)sub32(ecx, (uint32_t)0xFEu, &f);
    if ((!f.cf && !f.zf)) goto L_F54A05;
    goto L_F54289;
L_F54289:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xF54A5Cu)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF54A14u)); goto L_dispatch; }
L_F54297:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esp -= 4; M32(esp) = 0xF542AAu; SPILL(); f_F5DED0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF542B4u; SPILL(); f_F5D230(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0xF542C4u; SPILL(); f_F5D3E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)(((uint8_t)eax));
    M16((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint16_t)((uint16_t)0x0u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
L_F542D3:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF542DBu; SPILL(); f_F5DB60(c); RELOAD();
L_F542DB:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF542E3u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F542F1:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF542F9u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x3Bu);
    esp -= 4; M32(esp) = 0xF54309u; SPILL(); f_F5D3E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF54324u; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)((uint32_t)0x3u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx + 0x6Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F54344:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x18u);
    esp -= 4; M32(esp) = 0xF54352u; SPILL(); f_F5D3E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)(((uint8_t)eax));
    M16((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF54369u; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF54371u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5437F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF5438Cu; SPILL(); f_F54B90(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF54394u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F543A2:
    fpush(c, (double)MF32((uint32_t)(ebx + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF543B2u; SPILL(); f_F54C20(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF543BAu; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F543C8:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF543D2u; SPILL(); f_F5D3E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x21u);
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint16_t)((uint16_t)0x100u);
    esp -= 4; M32(esp) = 0xF543F1u; SPILL(); f_F5DB60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF5440Au; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x5Du, &f);
    if (f.zf) goto L_F5445F;
    goto L_F54411;
L_F54411:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF54418u; SPILL(); f_F52E50(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x2Cu, &f);
    if (!f.zf) goto L_F54427;
    goto L_F5441D;
L_F5441D:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF54425u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
L_F54427:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF5442Fu; SPILL(); f_F5D480(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edx*4 + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x22u);
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)(((uint8_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF54454u; SPILL(); f_F5DB60(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x5Du, &f);
    if (!f.zf) goto L_F54411;
    goto L_F5445C;
L_F5445C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_F5445F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + esi*8), (uint32_t)(ecx));
    goto L_F542DB;
L_F54470:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x21u);
    esp -= 4; M32(esp) = 0xF5447Eu; SPILL(); f_F5D3E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF54499u; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF544A1u; SPILL(); f_F5FB20(c); RELOAD();
    { uint32_t v_ = 0x7Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF544AEu; SPILL(); f_F55050(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F544BA:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF544C3u; SPILL(); f_F57FA0(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F544CF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF544D7u; SPILL(); f_F57FA0(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F544E3:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF544EBu; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x104u, &f));
    if (f.zf) goto L_F5452C;
    goto L_F544F4;
L_F544F4:
    eax = (uint32_t)(sub32(eax, edi, &f));
    if (f.zf) goto L_F5450C;
    goto L_F544F8;
L_F544F8:
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF54500u; SPILL(); f_F54CB0(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5450C:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0xF8F1F0u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF54527u; SPILL(); f_F54C20(c); RELOAD();
    goto L_F542DB;
L_F5452C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(neg32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF5453Bu; SPILL(); f_F54B90(c); RELOAD();
    goto L_F542DB;
L_F54540:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF54548u; SPILL(); f_F5FB20(c); RELOAD();
    { uint32_t v_ = 0x2Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF54552u; SPILL(); f_F54CB0(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5455E:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF54566u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x104u, &f);
    if (!f.zf) goto L_F54583;
    goto L_F5456F;
L_F5456F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(~eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF5457Eu; SPILL(); f_F54B90(c); RELOAD();
    goto L_F542DB;
L_F54583:
    { uint32_t v_ = 0x2Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5458Bu; SPILL(); f_F54CB0(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F54597:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF5459Fu; SPILL(); f_F5FB20(c); RELOAD();
    { uint32_t v_ = 0x36u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF545A9u; SPILL(); f_F54CB0(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F545B5:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF545BDu; SPILL(); f_F5FB20(c); RELOAD();
    { uint32_t v_ = 0x35u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF545C7u; SPILL(); f_F54CB0(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F545D3:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF545DAu; SPILL(); f_F58230(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F545E6:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF545EEu; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF545F7u; SPILL(); f_F52DC0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x29u, &f);
    if (f.zf) goto L_F542DB;
    goto L_F54600;
L_F54600:
    { uint32_t v_ = 0x29u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5460Eu; SPILL(); f_F51AD0(c); RELOAD();
L_F5460E:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF54616u; SPILL(); f_F5FB20(c); RELOAD();
    { uint32_t v_ = 0x32u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF54620u; SPILL(); f_F54CB0(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5462C:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x12Bu, &f));
    (void)sub32(ecx, (uint32_t)0x11u, &f);
    if ((!f.cf && !f.zf)) goto L_F54A05;
    goto L_F5463B;
L_F5463B:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xF54B74u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF54B5Cu)); goto L_dispatch; }
L_F54649:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x102u, &f));
    if (f.zf) goto L_F54683;
    goto L_F54650;
L_F54650:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Cu, &f));
    if (f.zf) goto L_F54679;
    goto L_F54655;
L_F54655:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (!f.zf) goto L_F5469E;
    goto L_F5465A;
L_F5465A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8C394u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0xF5466Cu; SPILL(); f_F5DED0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_F5469E;
L_F54679:
    ecx = (uint32_t)((uint32_t)0xF8DE90u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    goto L_F54689;
L_F54683:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
L_F54689:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF54693u; SPILL(); f_F5DED0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
L_F5469E:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF546A6u; SPILL(); f_F5FB20(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF546B5u; SPILL(); f_F5D750(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F546D9;
    goto L_F546BC;
L_F546BC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF546C4u; SPILL(); f_F5D3E0(c); RELOAD();
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebx + 0x6Cu), (uint32_t)(edi));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F546D9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF546E4u; SPILL(); f_F5D790(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F5473F;
    goto L_F546EB;
L_F546EB:
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF546F2u; SPILL(); f_F54DA0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F5472A;
    goto L_F546F6;
L_F546F6:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF54700u; SPILL(); f_F5D3E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    TS32((uint32_t)(ebx + 0x6Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x20u);
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)(((uint8_t)eax));
    M16((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF5471Eu; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x6Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5472A:
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(ebx + 0x6Cu), (uint32_t)(esi));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5473F:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0xF5474Fu; SPILL(); f_F5D600(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F548FD;
    goto L_F54757;
L_F54757:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0xA000020u, &f);
    edi = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    if (!f.zf) goto L_F54842;
    goto L_F54771;
L_F54771:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x2Eu, &f);
    if (f.zf) goto L_F54784;
    goto L_F54776;
L_F54776:
    { uint32_t v_ = 0x2Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF54784u; SPILL(); f_F51AD0(c); RELOAD();
L_F54784:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF5478Cu; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x102u, &f);
    if (f.zf) goto L_F547AD;
    goto L_F54795;
L_F54795:
    (void)sub32(eax, (uint32_t)0x136u, &f);
    if (f.zf) goto L_F547AD;
    goto L_F5479C;
L_F5479C:
    { uint32_t v_ = 0xF8DE28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE44u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF547ADu; SPILL(); f_F51AD0(c); RELOAD();
L_F547AD:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF547C3u; SPILL(); f_F5DED0(c); RELOAD();
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0xF547CBu; SPILL(); f_F47CC0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF547D3u; SPILL(); f_F5FB20(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    if (f.zf) goto L_F547F1;
    goto L_F547E3;
L_F547E3:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F547F1;
    goto L_F547E8;
L_F547E8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF547F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F547F1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F54801;
    goto L_F547FE;
L_F547FE:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F54801:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0xF54810u; SPILL(); f_F67E30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(f.zf);
    esp -= 4; M32(esp) = 0xF5481Eu; SPILL(); f_F3A130(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5484D;
    goto L_F54824;
L_F54824:
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF5482Bu; SPILL(); f_F47D00(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DF88u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF54842u; SPILL(); f_F51AD0(c); RELOAD();
L_F54842:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0xF5484Du; SPILL(); f_F47CC0(c); RELOAD();
L_F5484D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF54857u; SPILL(); f_F5D3E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5000002u, &f));
    TS32((uint32_t)(ebx + 0x6Cu), (uint32_t)(eax));
    if (f.zf) goto L_F548D8;
    goto L_F54865;
L_F54865:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    if (f.zf) goto L_F548B0;
    goto L_F5486A;
L_F5486A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF54877u; SPILL(); f_F5D230(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x6Cu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFE9u)) = (uint8_t)(((uint8_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF54895u; SPILL(); f_F5DB60(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0xF548A4u; SPILL(); f_F3A130(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x6Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F548B0:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF548BDu; SPILL(); f_F54C20(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0xF548CCu; SPILL(); f_F3A130(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x6Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F548D8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF548E2u; SPILL(); f_F54B90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0xF548F1u; SPILL(); f_F3A130(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x6Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F548FD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF54907u; SPILL(); f_F5D3E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF54914u; SPILL(); f_F5D230(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0xF54924u; SPILL(); f_F5D3E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M8((uint32_t)(ebp + 0xFFFFFFE9u)) = (uint8_t)(((uint8_t)eax));
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF5493Bu; SPILL(); f_F5DB60(c); RELOAD();
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF54942u; SPILL(); f_F54DA0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F54950;
    goto L_F54946;
L_F54946:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF54950u; SPILL(); f_F52A00(c); RELOAD();
L_F54950:
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)((uint32_t)0x2u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x6Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F54963:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)((uint8_t)0x19u);
    esp -= 4; M32(esp) = 0xF54971u; SPILL(); f_F5D3E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M8((uint32_t)(ebp + 0xFFFFFFE9u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF5498Cu; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x2Eu));
    TS32((uint32_t)(ebx + 0x6Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F549A8:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x13Bu, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)((uint8_t)0x1Au);
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF549C2u; SPILL(); f_F5D3E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFE9u)) = (uint8_t)(((uint8_t)eax));
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)((uint16_t)0x0u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    goto L_F542D3;
L_F549D6:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF549DEu; SPILL(); f_F5FB20(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF549E6u; SPILL(); f_F58080(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F549F2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF549F9u; SPILL(); f_F582A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F54A05:
    { uint32_t v_ = 0xF8DFA4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF54A11u; SPILL(); f_F51AD0(c); RELOAD();
L_dispatch:
    switch (jt_) { case 0xF54250u: goto L_F54250; case 0xF54274u: goto L_F54274; case 0xF5427Au: goto L_F5427A; case 0xF54289u: goto L_F54289; case 0xF54297u: goto L_F54297; case 0xF542D3u: goto L_F542D3; case 0xF542DBu: goto L_F542DB; case 0xF542F1u: goto L_F542F1; case 0xF54344u: goto L_F54344; case 0xF5437Fu: goto L_F5437F; case 0xF543A2u: goto L_F543A2; case 0xF543C8u: goto L_F543C8; case 0xF54411u: goto L_F54411; case 0xF5441Du: goto L_F5441D; case 0xF54427u: goto L_F54427; case 0xF5445Cu: goto L_F5445C; case 0xF5445Fu: goto L_F5445F; case 0xF54470u: goto L_F54470; case 0xF544BAu: goto L_F544BA; case 0xF544CFu: goto L_F544CF; case 0xF544E3u: goto L_F544E3; case 0xF544F4u: goto L_F544F4; case 0xF544F8u: goto L_F544F8; case 0xF5450Cu: goto L_F5450C; case 0xF5452Cu: goto L_F5452C; case 0xF54540u: goto L_F54540; case 0xF5455Eu: goto L_F5455E; case 0xF5456Fu: goto L_F5456F; case 0xF54583u: goto L_F54583; case 0xF54597u: goto L_F54597; case 0xF545B5u: goto L_F545B5; case 0xF545D3u: goto L_F545D3; case 0xF545E6u: goto L_F545E6; case 0xF54600u: goto L_F54600; case 0xF5460Eu: goto L_F5460E; case 0xF5462Cu: goto L_F5462C; case 0xF5463Bu: goto L_F5463B; case 0xF54649u: goto L_F54649; case 0xF54650u: goto L_F54650; case 0xF54655u: goto L_F54655; case 0xF5465Au: goto L_F5465A; case 0xF54679u: goto L_F54679; case 0xF54683u: goto L_F54683; case 0xF54689u: goto L_F54689; case 0xF5469Eu: goto L_F5469E; case 0xF546BCu: goto L_F546BC; case 0xF546D9u: goto L_F546D9; case 0xF546EBu: goto L_F546EB; case 0xF546F6u: goto L_F546F6; case 0xF5472Au: goto L_F5472A; case 0xF5473Fu: goto L_F5473F; case 0xF54757u: goto L_F54757; case 0xF54771u: goto L_F54771; case 0xF54776u: goto L_F54776; case 0xF54784u: goto L_F54784; case 0xF54795u: goto L_F54795; case 0xF5479Cu: goto L_F5479C; case 0xF547ADu: goto L_F547AD; case 0xF547E3u: goto L_F547E3; case 0xF547E8u: goto L_F547E8; case 0xF547F1u: goto L_F547F1; case 0xF547FEu: goto L_F547FE; case 0xF54801u: goto L_F54801; case 0xF54824u: goto L_F54824; case 0xF54842u: goto L_F54842; case 0xF5484Du: goto L_F5484D; case 0xF54865u: goto L_F54865; case 0xF5486Au: goto L_F5486A; case 0xF548B0u: goto L_F548B0; case 0xF548D8u: goto L_F548D8; case 0xF548FDu: goto L_F548FD; case 0xF54946u: goto L_F54946; case 0xF54950u: goto L_F54950; case 0xF54963u: goto L_F54963; case 0xF549A8u: goto L_F549A8; case 0xF549D6u: goto L_F549D6; case 0xF549F2u: goto L_F549F2; case 0xF54A05u: goto L_F54A05; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F54B74(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F54B74:
    TS8((uint32_t)(0x2020105u), (uint8_t)(add8(TL8((uint32_t)(0x2020105u)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050305u, &f));
    TS32((uint32_t)(0x4050505u), (uint32_t)(add32(TL32((uint32_t)(0x4050505u)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xCCu, &f));
    SPILL(); rt_int3(c, 0xF54B87u);
    { SPILL(); rt_call(c, 0xF54B88u); return; }
}

void f_F54B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F54B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F54BF4;
    goto L_F54B9D;
L_F54B9D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp -= 4; M32(esp) = 0xF54BA8u; SPILL(); f_F5D380(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F54BDF;
    goto L_F54BB2;
L_F54BB2:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F54BBE;
    goto L_F54BB9;
L_F54BB9:
    esi = (uint32_t)((uint32_t)0x4u);
L_F54BBE:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF54BD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F54BDF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F54BF2;
    goto L_F54BF0;
L_F54BF0:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_F54BF2:
    eax = (uint32_t)(ebx);
L_F54BF4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF54C15u; SPILL(); f_F5DB60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F54C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F54C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F54C84;
    goto L_F54C2D;
L_F54C2D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp -= 4; M32(esp) = 0xF54C38u; SPILL(); f_F5D380(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F54C6F;
    goto L_F54C42;
L_F54C42:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F54C4E;
    goto L_F54C49;
L_F54C49:
    esi = (uint32_t)((uint32_t)0x4u);
L_F54C4E:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF54C69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F54C6F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F54C82;
    goto L_F54C80;
L_F54C80:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_F54C82:
    eax = (uint32_t)(ebx);
L_F54C84:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF54CA5u; SPILL(); f_F5DB60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F54CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F54CB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF54CC3u; SPILL(); f_F53B70(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(eax + edx*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F54D11;
    goto L_F54CE5;
L_F54CE5:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + ecx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    if (f.zf) goto L_F54D11;
    goto L_F54CFD;
L_F54CFD:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F54D11;
    goto L_F54D05;
L_F54D05:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF54D11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F54D11:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), edi, &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF54D1Cu; SPILL(); f_F5D380(c); RELOAD();
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F54D59;
    goto L_F54D29;
L_F54D29:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F54D35;
    goto L_F54D30;
L_F54D30:
    esi = (uint32_t)((uint32_t)0x4u);
L_F54D35:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF54D50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F54D59:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F54D6C;
    goto L_F54D6A;
L_F54D6A:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_F54D6C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)(((uint8_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF54D8Cu; SPILL(); f_F5DB60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F54DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F54DA0:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x122u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F54DD6;
    goto L_F54DAB;
L_F54DAB:
    (void)sub32(eax, (uint32_t)0x121u, &f);
    if ((f.sf == f.of)) goto L_F54DEE;
    goto L_F54DB2;
L_F54DB2:
    (void)sub32(eax, (uint32_t)0x28u, &f);
    if (f.zf) goto L_F54DEE;
    goto L_F54DB7;
L_F54DB7:
    (void)sub32(eax, (uint32_t)0x3Du, &f);
    if (f.zf) goto L_F54DEE;
    goto L_F54DBC;
L_F54DBC:
    (void)sub32(eax, (uint32_t)0x119u, &f);
    if (f.zf) goto L_F54DEE;
    goto L_F54DC3;
L_F54DC3:
    (void)sub8(TL8((uint32_t)(edx + 0x70u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F54DF1;
    goto L_F54DC9;
L_F54DC9:
    (void)sub32(ecx, (uint32_t)0x2Eu, &f);
    if (f.zf) goto L_F54DF1;
    goto L_F54DCE;
L_F54DCE:
    (void)sub32(ecx, (uint32_t)0x5Bu, &f);
    if (f.zf) goto L_F54DF1;
    goto L_F54DD3;
L_F54DD3:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_F54DD6:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x12Fu, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((!f.cf && !f.zf)) goto L_F54DC3;
    goto L_F54DE0;
L_F54DE0:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xF54E00u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0xF54DF8u)); goto L_dispatch; }
L_F54DEE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_F54DF1:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF54DA0u: goto L_F54DA0; case 0xF54DABu: goto L_F54DAB; case 0xF54DB2u: goto L_F54DB2; case 0xF54DB7u: goto L_F54DB7; case 0xF54DBCu: goto L_F54DBC; case 0xF54DC3u: goto L_F54DC3; case 0xF54DC9u: goto L_F54DC9; case 0xF54DCEu: goto L_F54DCE; case 0xF54DD3u: goto L_F54DD3; case 0xF54DD6u: goto L_F54DD6; case 0xF54DE0u: goto L_F54DE0; case 0xF54DEEu: goto L_F54DEE; case 0xF54DF1u: goto L_F54DF1; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F54E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F54E00:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    SPILL(); rt_int3(c, 0xF54E12u);
    { SPILL(); rt_call(c, 0xF54E13u); return; }
}

void f_F54E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F54E20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x29u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    if (f.zf) goto L_F54E6D;
    goto L_F54E39;
L_F54E39:
    esp = (uint32_t)((uint32_t)(esp));
L_F54E40:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF54E47u; SPILL(); f_F52E50(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF54E4Du; SPILL(); f_F51B30(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), esi, &f));
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x2Cu, &f);
    if (!f.zf) goto L_F54E68;
    goto L_F54E55;
L_F54E55:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF54E5Du; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x29u, &f);
    if (f.zf) goto L_F55043;
    goto L_F54E68;
L_F54E68:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x29u, &f);
    if (!f.zf) goto L_F54E40;
    goto L_F54E6D;
L_F54E6D:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF54E75u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F54ED5;
    goto L_F54E82;
L_F54E82:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_F54E85:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax + edx*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F54ECD;
    goto L_F54EA1;
L_F54EA1:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + ecx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    if (f.zf) goto L_F54ECD;
    goto L_F54EB9;
L_F54EB9:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F54ECD;
    goto L_F54EC1;
L_F54EC1:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF54ECDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F54ECD:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), edi, &f)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_F54E85;
    goto L_F54ED5;
L_F54ED5:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    (void)sub32(TL32((uint32_t)(ecx + eax*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F54F20;
    goto L_F54EF4;
L_F54EF4:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + edx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    if (f.zf) goto L_F54F20;
    goto L_F54F0C;
L_F54F0C:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F54F20;
    goto L_F54F14;
L_F54F14:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF54F20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F54F20:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), edi, &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    (void)sub32(TL32((uint32_t)(ecx + eax*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F54F6E;
    goto L_F54F42;
L_F54F42:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + edx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    if (f.zf) goto L_F54F6E;
    goto L_F54F5A;
L_F54F5A:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F54F6E;
    goto L_F54F62;
L_F54F62:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF54F6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F54F6E:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), edi, &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF54F9Bu; SPILL(); f_F5E7A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F54FC7;
    goto L_F54FA3;
L_F54FA3:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F54FC1;
    goto L_F54FAA;
L_F54FAA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x100u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xFCu)));
    { uint32_t v_ = 0xF8E520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF54FBEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F54FC1:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(edx));
L_F54FC7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F54FFB;
    goto L_F54FCF;
L_F54FCF:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F54FDB;
    goto L_F54FD6;
L_F54FD6:
    esi = (uint32_t)((uint32_t)0x4u);
L_F54FDB:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF54FF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F54FFB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F55011;
    goto L_F5500C;
L_F5500C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_F55011:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M8((uint32_t)(ebp + 0xFFFFFFEDu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x6u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFFEEu)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0xF5503Au; SPILL(); f_F5DB60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F55043:
    { uint32_t v_ = 0xF8DFB8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5504Fu; SPILL(); f_F51AD0(c); RELOAD();
}

void f_F55050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F55050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xB4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    (void)sub32(edx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_F55812;
    goto L_F55078;
L_F55078:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F55085;
L_F55080:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32(0, &f));
L_F55085:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x3Bu, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)((uint8_t)0x0u);
    if (!f.zf) goto L_F55199;
    goto L_F55097;
L_F55097:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x140u, &f);
    if (!f.zf) goto L_F55183;
    goto L_F550A3;
L_F550A3:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x1000001u);
    esp -= 4; M32(esp) = 0xF550CBu; SPILL(); f_F5E7A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F550F7;
    goto L_F550D3;
L_F550D3:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F550F1;
    goto L_F550DA;
L_F550DA:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x100u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFCu)));
    { uint32_t v_ = 0xF8E520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF550EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F550F1:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ecx));
L_F550F7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F5512C;
    goto L_F550FF;
L_F550FF:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F5510B;
    goto L_F55106;
L_F55106:
    esi = (uint32_t)((uint32_t)0x4u);
L_F5510B:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF55126u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F5512C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F55142;
    goto L_F5513D;
L_F5513D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_F55142:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    M8((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint8_t)((uint8_t)0x21u);
    M8((uint32_t)(ebp + 0xFFFFFFA9u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(ebp + 0xFFFFFFAAu)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF55164u; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF5516Cu; SPILL(); f_F5FB20(c); RELOAD();
    { uint32_t v_ = 0x141u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF5517Cu; SPILL(); f_F55050(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)((uint8_t)0x1u);
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_F55183:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x142u, &f);
    if (!f.zf) goto L_F55199;
    goto L_F5518B;
L_F5518B:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0xF55197u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
L_F55199:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFA5u));
    (void)sub32(eax, (uint32_t)0xDBu, &f);
    if ((!f.cf && !f.zf)) goto L_F55557;
    goto L_F551A9;
L_F551A9:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xF55894u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF55884u)); goto L_dispatch; }
L_F551B7:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF551BFu; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(esi, (uint32_t)0x11Du, &f);
    if (!f.zf) goto L_F5523B;
    goto L_F551C9;
L_F551C9:
    (void)sub32(eax, (uint32_t)0x102u, &f);
    if (f.zf) goto L_F551DB;
    goto L_F551D0;
L_F551D0:
    (void)sub32(eax, (uint32_t)0x136u, &f);
    if (!f.zf) goto L_F55837;
    goto L_F551DB;
L_F551DB:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF68u));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF551FCu; SPILL(); f_F5DED0(c); RELOAD();
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0xF55204u; SPILL(); f_F47CC0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF5520Cu; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F55233;
    goto L_F55227;
L_F55227:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F55233;
    goto L_F5522C;
L_F5522C:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF55233u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F55233:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    goto L_F55250;
L_F5523B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8C394u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    esp -= 4; M32(esp) = 0xF55250u; SPILL(); f_F5DED0(c); RELOAD();
L_F55250:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x28u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edx);
    if (!f.zf) goto L_F55848;
    goto L_F55264;
L_F55264:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF5526Cu; SPILL(); f_F5FB20(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF55298u; SPILL(); f_F5E7A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F552C4;
    goto L_F552A0;
L_F552A0:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F552BE;
    goto L_F552A7;
L_F552A7:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x100u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFCu)));
    { uint32_t v_ = 0xF8E520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF552BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F552BE:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ecx));
L_F552C4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F552F9;
    goto L_F552CC;
L_F552CC:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F552D8;
    goto L_F552D3;
L_F552D3:
    esi = (uint32_t)((uint32_t)0x4u);
L_F552D8:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF552F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F552F9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F5530F;
    goto L_F5530A;
L_F5530A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_F5530F:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFB1u)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0xF55326u; SPILL(); f_F5D230(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFB2u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF5533Au; SPILL(); f_F5DB60(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0xF55346u; SPILL(); f_F583E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x1000001u);
    esp -= 4; M32(esp) = 0xF55374u; SPILL(); f_F5E7A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F553A0;
    goto L_F5537C;
L_F5537C:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F5539A;
    goto L_F55383;
L_F55383:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x100u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xFCu)));
    { uint32_t v_ = 0xF8E520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF55397u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F5539A:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(edx));
L_F553A0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F553D4;
    goto L_F553A8;
L_F553A8:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F553B4;
    goto L_F553AF;
L_F553AF:
    esi = (uint32_t)((uint32_t)0x4u);
L_F553B4:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF553CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F553D4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F553EA;
    goto L_F553E5;
L_F553E5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_F553EA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    M8((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint8_t)((uint8_t)0x30u);
    M8((uint32_t)(ebp + 0xFFFFFFC1u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    M16((uint32_t)(ebp + 0xFFFFFFC2u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF5540Cu; SPILL(); f_F5DB60(c); RELOAD();
    goto L_F556A5;
L_F55411:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55419u; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF55422u; SPILL(); f_F52DC0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x5Du, &f);
    if (!f.zf) goto L_F55856;
    goto L_F5542B;
L_F5542B:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55433u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x3Du, &f);
    if (!f.zf) goto L_F55864;
    goto L_F5543E;
L_F5543E:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55446u; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF5544Fu; SPILL(); f_F52E50(c); RELOAD();
    goto L_F556A8;
L_F55454:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x2Cu, &f);
    if (!f.zf) goto L_F55557;
    goto L_F5545E;
L_F5545E:
    (void)sub32(esi, (uint32_t)0x103u, &f);
    if (!f.zf) goto L_F55872;
    goto L_F5546A;
L_F5546A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF5548Eu; SPILL(); f_F5DED0(c); RELOAD();
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0xF55496u; SPILL(); f_F47CC0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF5549Eu; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F554BF;
    goto L_F554B3;
L_F554B3:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F554BF;
    goto L_F554B8;
L_F554B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF554BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F554BF:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF554C7u; SPILL(); f_F5D380(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F554FF;
    goto L_F554D2;
L_F554D2:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F554DE;
    goto L_F554D9;
L_F554D9:
    esi = (uint32_t)((uint32_t)0x4u);
L_F554DE:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF554F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F554FF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F55515;
    goto L_F55510;
L_F55510:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_F55515:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFB9u)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0xF5552Cu; SPILL(); f_F5D230(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF55540u; SPILL(); f_F5DB60(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x3Au, &f);
    if (f.zf) goto L_F55694;
    goto L_F55549;
L_F55549:
    { uint32_t v_ = 0x3Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF55557u; SPILL(); f_F51AD0(c); RELOAD();
L_F55557:
    (void)sub32(esi, (uint32_t)0x102u, &f);
    if (f.zf) goto L_F5556B;
    goto L_F5555F;
L_F5555F:
    (void)sub32(esi, (uint32_t)0x136u, &f);
    if (!f.zf) goto L_F55837;
    goto L_F5556B;
L_F5556B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    esp -= 4; M32(esp) = 0xF5557Eu; SPILL(); f_F5DED0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if (f.zf) goto L_F55592;
    goto L_F5558F;
L_F5558F:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F55592:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF5559Au; SPILL(); f_F5FB20(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(esi);
    if (f.zf) goto L_F555BC;
    goto L_F555AE;
L_F555AE:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F555BC;
    goto L_F555B3;
L_F555B3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF555BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F555BC:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF555E6u; SPILL(); f_F5E7A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F55612;
    goto L_F555EE;
L_F555EE:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F5560C;
    goto L_F555F5;
L_F555F5:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x100u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFCu)));
    { uint32_t v_ = 0xF8E520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF55609u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F5560C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ecx));
L_F55612:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F55647;
    goto L_F5561A;
L_F5561A:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F55626;
    goto L_F55621;
L_F55621:
    esi = (uint32_t)((uint32_t)0x4u);
L_F55626:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF55641u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F55647:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F5565D;
    goto L_F55658;
L_F55658:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_F5565D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFD1u)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0xF55677u; SPILL(); f_F5D230(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFD2u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF5568Bu; SPILL(); f_F5DB60(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x3Du, &f);
    if (!f.zf) goto L_F55864;
    goto L_F55694;
L_F55694:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF5569Cu; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF556A5u; SPILL(); f_F52E50(c); RELOAD();
L_F556A5:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_F556A8:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_F556B9;
    goto L_F556AF;
L_F556AF:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF556B7u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
L_F556B9:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    (void)sub32(TL32((uint32_t)(ecx + eax*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F55707;
    goto L_F556DB;
L_F556DB:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + edx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    if (f.zf) goto L_F55707;
    goto L_F556F3;
L_F556F3:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F55707;
    goto L_F556FB;
L_F556FB:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF55707u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F55707:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), edi, &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    (void)sub32(TL32((uint32_t)(ecx + eax*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F55755;
    goto L_F55729;
L_F55729:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + edx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    if (f.zf) goto L_F55755;
    goto L_F55741;
L_F55741:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F55755;
    goto L_F55749;
L_F55749:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF55755u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F55755:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), edi, &f)));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F557A9;
    goto L_F5575E;
L_F5575E:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    (void)sub32(TL32((uint32_t)(ecx + eax*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F557A6;
    goto L_F5577A;
L_F5577A:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + edx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    if (f.zf) goto L_F557A6;
    goto L_F55792;
L_F55792:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F557A6;
    goto L_F5579A;
L_F5579A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF557A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F557A6:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), edi, &f)));
L_F557A9:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x2Cu, &f);
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    if (!f.zf) goto L_F557D6;
    goto L_F557BF;
L_F557BF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    M16((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint16_t)((uint16_t)0xFF0Bu);
    M8((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFDBu)) = (uint8_t)(((uint8_t)ecx));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    goto L_F557FF;
L_F557D6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFAu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(neg8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFBu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)edx)), &f));
    M8((uint32_t)(ebp + 0xFFFFFFC9u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    M8((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint8_t)((uint8_t)0x3Au);
    M8((uint32_t)(ebp + 0xFFFFFFCAu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFCBu)) = (uint8_t)(((uint8_t)ecx));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
L_F557FF:
    esp -= 4; M32(esp) = 0xF55804u; SPILL(); f_F5DB60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(ebx)), edx, &f);
    if (!f.zf) goto L_F55080;
    goto L_F5580F;
L_F5580F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
L_F55812:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x2Cu, &f);
    if (!f.zf) goto L_F55824;
    goto L_F55818;
L_F55818:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x60u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ecx + eax*8), (uint32_t)(edx));
L_F55824:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF5582Cu; SPILL(); f_F5FB20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F55837:
    { uint32_t v_ = 0xF8DE28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE44u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF55848u; SPILL(); f_F51AD0(c); RELOAD();
L_F55848:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF55856u; SPILL(); f_F51AD0(c); RELOAD();
L_F55856:
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF55864u; SPILL(); f_F51AD0(c); RELOAD();
L_F55864:
    { uint32_t v_ = 0x3Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF55872u; SPILL(); f_F51AD0(c); RELOAD();
L_F55872:
    { uint32_t v_ = 0xF8DE34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE44u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF55883u; SPILL(); f_F51AD0(c); RELOAD();
L_dispatch:
    switch (jt_) { case 0xF55050u: goto L_F55050; case 0xF55078u: goto L_F55078; case 0xF55080u: goto L_F55080; case 0xF55085u: goto L_F55085; case 0xF55097u: goto L_F55097; case 0xF550A3u: goto L_F550A3; case 0xF550D3u: goto L_F550D3; case 0xF550DAu: goto L_F550DA; case 0xF550F1u: goto L_F550F1; case 0xF550F7u: goto L_F550F7; case 0xF550FFu: goto L_F550FF; case 0xF55106u: goto L_F55106; case 0xF5510Bu: goto L_F5510B; case 0xF5512Cu: goto L_F5512C; case 0xF5513Du: goto L_F5513D; case 0xF55142u: goto L_F55142; case 0xF55183u: goto L_F55183; case 0xF5518Bu: goto L_F5518B; case 0xF55199u: goto L_F55199; case 0xF551A9u: goto L_F551A9; case 0xF551B7u: goto L_F551B7; case 0xF551C9u: goto L_F551C9; case 0xF551D0u: goto L_F551D0; case 0xF551DBu: goto L_F551DB; case 0xF55227u: goto L_F55227; case 0xF5522Cu: goto L_F5522C; case 0xF55233u: goto L_F55233; case 0xF5523Bu: goto L_F5523B; case 0xF55250u: goto L_F55250; case 0xF55264u: goto L_F55264; case 0xF552A0u: goto L_F552A0; case 0xF552A7u: goto L_F552A7; case 0xF552BEu: goto L_F552BE; case 0xF552C4u: goto L_F552C4; case 0xF552CCu: goto L_F552CC; case 0xF552D3u: goto L_F552D3; case 0xF552D8u: goto L_F552D8; case 0xF552F9u: goto L_F552F9; case 0xF5530Au: goto L_F5530A; case 0xF5530Fu: goto L_F5530F; case 0xF5537Cu: goto L_F5537C; case 0xF55383u: goto L_F55383; case 0xF5539Au: goto L_F5539A; case 0xF553A0u: goto L_F553A0; case 0xF553A8u: goto L_F553A8; case 0xF553AFu: goto L_F553AF; case 0xF553B4u: goto L_F553B4; case 0xF553D4u: goto L_F553D4; case 0xF553E5u: goto L_F553E5; case 0xF553EAu: goto L_F553EA; case 0xF55411u: goto L_F55411; case 0xF5542Bu: goto L_F5542B; case 0xF5543Eu: goto L_F5543E; case 0xF55454u: goto L_F55454; case 0xF5545Eu: goto L_F5545E; case 0xF5546Au: goto L_F5546A; case 0xF554B3u: goto L_F554B3; case 0xF554B8u: goto L_F554B8; case 0xF554BFu: goto L_F554BF; case 0xF554D2u: goto L_F554D2; case 0xF554D9u: goto L_F554D9; case 0xF554DEu: goto L_F554DE; case 0xF554FFu: goto L_F554FF; case 0xF55510u: goto L_F55510; case 0xF55515u: goto L_F55515; case 0xF55549u: goto L_F55549; case 0xF55557u: goto L_F55557; case 0xF5555Fu: goto L_F5555F; case 0xF5556Bu: goto L_F5556B; case 0xF5558Fu: goto L_F5558F; case 0xF55592u: goto L_F55592; case 0xF555AEu: goto L_F555AE; case 0xF555B3u: goto L_F555B3; case 0xF555BCu: goto L_F555BC; case 0xF555EEu: goto L_F555EE; case 0xF555F5u: goto L_F555F5; case 0xF5560Cu: goto L_F5560C; case 0xF55612u: goto L_F55612; case 0xF5561Au: goto L_F5561A; case 0xF55621u: goto L_F55621; case 0xF55626u: goto L_F55626; case 0xF55647u: goto L_F55647; case 0xF55658u: goto L_F55658; case 0xF5565Du: goto L_F5565D; case 0xF55694u: goto L_F55694; case 0xF556A5u: goto L_F556A5; case 0xF556A8u: goto L_F556A8; case 0xF556AFu: goto L_F556AF; case 0xF556B9u: goto L_F556B9; case 0xF556DBu: goto L_F556DB; case 0xF556F3u: goto L_F556F3; case 0xF556FBu: goto L_F556FB; case 0xF55707u: goto L_F55707; case 0xF55729u: goto L_F55729; case 0xF55741u: goto L_F55741; case 0xF55749u: goto L_F55749; case 0xF55755u: goto L_F55755; case 0xF5575Eu: goto L_F5575E; case 0xF5577Au: goto L_F5577A; case 0xF55792u: goto L_F55792; case 0xF5579Au: goto L_F5579A; case 0xF557A6u: goto L_F557A6; case 0xF557A9u: goto L_F557A9; case 0xF557BFu: goto L_F557BF; case 0xF557D6u: goto L_F557D6; case 0xF557FFu: goto L_F557FF; case 0xF5580Fu: goto L_F5580F; case 0xF55812u: goto L_F55812; case 0xF55818u: goto L_F55818; case 0xF55824u: goto L_F55824; case 0xF55837u: goto L_F55837; case 0xF55848u: goto L_F55848; case 0xF55856u: goto L_F55856; case 0xF55864u: goto L_F55864; case 0xF55872u: goto L_F55872; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F55894(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F55894:
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx)), &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55984u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x11Du, &f);
    if (!f.zf) goto L_F55AD0;
    goto L_F55991;
L_F55991:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55999u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x102u, &f);
    if (f.zf) goto L_F559BA;
    goto L_F559A2;
L_F559A2:
    (void)sub32(eax, (uint32_t)0x136u, &f);
    if (f.zf) goto L_F559BA;
    goto L_F559A9;
L_F559A9:
    { uint32_t v_ = 0xF8DE28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE44u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF559BAu; SPILL(); f_F51AD0(c); RELOAD();
L_F559BA:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0xF559D8u; SPILL(); f_F5DED0(c); RELOAD();
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xF559E0u; SPILL(); f_F47CC0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF559E8u; SPILL(); f_F5FB20(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x8000000u), &f);
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    if (f.zf) goto L_F55A04;
    goto L_F559F6;
L_F559F6:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F55A04;
    goto L_F559FB;
L_F559FB:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF55A04u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F55A04:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x28u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    if (f.zf) goto L_F55A20;
    goto L_F55A12;
L_F55A12:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF55A20u; SPILL(); f_F51AD0(c); RELOAD();
L_F55A20:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55A28u; SPILL(); f_F5FB20(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0xF55A35u; SPILL(); f_F583E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF55A43u; SPILL(); f_F5D380(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), ecx, &f);
    if ((!f.cf && !f.zf)) goto L_F55A7E;
    goto L_F55A4E;
L_F55A4E:
    esi = (uint32_t)((uint32_t)(ecx + ecx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F55A5A;
    goto L_F55A55;
L_F55A55:
    esi = (uint32_t)((uint32_t)0x4u);
L_F55A5A:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF55A75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F55A7E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F55A91;
    goto L_F55A8F;
L_F55A8F:
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_F55A91:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(ebp + 0xFFFFFFF5u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(dec32(eax, &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    TS8((uint32_t)(ebp + 0xFFFFFFF4u), (uint8_t)((uint8_t)0x30u));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFF6u), (uint16_t)((uint16_t)0x0u));
    esp -= 4; M32(esp) = 0xF55AB0u; SPILL(); f_F5DB60(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF55AB8u; SPILL(); f_F5D480(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0xF55AC3u; SPILL(); f_F5D6E0(c); RELOAD();
L_F55AC3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F55AD0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, (uint32_t)0x102u, &f);
    if (f.zf) goto L_F55AE4;
    goto L_F55AD9;
L_F55AD9:
    (void)sub32(eax, (uint32_t)0x136u, &f);
    if (!f.zf) goto L_F559A9;
    goto L_F55AE4;
L_F55AE4:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0xF55AF4u; SPILL(); f_F5DED0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edi));
    if (f.zf) goto L_F55B0F;
    goto L_F55B0C;
L_F55B0C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F55B0F:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55B17u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_F55B2F;
    goto L_F55B1F;
L_F55B1F:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F55B2F;
    goto L_F55B24;
L_F55B24:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF55B2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
L_F55B2F:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x3Du, &f);
    if (!f.zf) goto L_F55C5D;
    goto L_F55B38;
L_F55B38:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55B40u; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF55B49u; SPILL(); f_F52E50(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F55B97;
    goto L_F55B6B;
L_F55B6B:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + edx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    if (f.zf) goto L_F55B97;
    goto L_F55B83;
L_F55B83:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F55B97;
    goto L_F55B8B;
L_F55B8B:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF55B97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F55B97:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x14u)), esi, &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF55BC4u; SPILL(); f_F5E7A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F55BF0;
    goto L_F55BCC;
L_F55BCC:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F55BEA;
    goto L_F55BD3;
L_F55BD3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x100u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xFCu)));
    { uint32_t v_ = 0xF8E520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF55BE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F55BEA:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(edx));
L_F55BF0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F55C24;
    goto L_F55BF8;
L_F55BF8:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F55C04;
    goto L_F55BFF;
L_F55BFF:
    esi = (uint32_t)((uint32_t)0x4u);
L_F55C04:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF55C1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F55C24:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F55C3A;
    goto L_F55C38;
L_F55C38:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_F55C3A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_F55D1E;
    goto L_F55C45;
L_F55C45:
    TS8((uint32_t)(ebp + 0xFFFFFFECu), (uint8_t)((uint8_t)0xAu));
    TS8((uint32_t)(ebp + 0xFFFFFFEDu), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS16((uint32_t)(ebp + 0xFFFFFFEEu), (uint16_t)((uint16_t)0x0u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    goto L_F55D16;
L_F55C5D:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)((uint32_t)0x1000001u));
    esp -= 4; M32(esp) = 0xF55C85u; SPILL(); f_F5E7A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F55CB1;
    goto L_F55C8D;
L_F55C8D:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F55CAB;
    goto L_F55C94;
L_F55C94:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x100u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFCu)));
    { uint32_t v_ = 0xF8E520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF55CA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F55CAB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
L_F55CB1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F55CE6;
    goto L_F55CB9;
L_F55CB9:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F55CC5;
    goto L_F55CC0;
L_F55CC0:
    esi = (uint32_t)((uint32_t)0x4u);
L_F55CC5:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF55CE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F55CE6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F55CFC;
    goto L_F55CF7;
L_F55CF7:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_F55CFC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ebp + 0xFFFFFFE4u), (uint8_t)((uint8_t)0x18u));
    TS8((uint32_t)(ebp + 0xFFFFFFE5u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x1u));
    TS16((uint32_t)(ebp + 0xFFFFFFE6u), (uint16_t)((uint16_t)0x0u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
L_F55D16:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF55D1Eu; SPILL(); f_F5DB60(c); RELOAD();
L_F55D1E:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    (void)sub32(TL32((uint32_t)(ecx + eax*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F55D69;
    goto L_F55D3A;
L_F55D3A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + eax*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    if (f.zf) goto L_F55D69;
    goto L_F55D55;
L_F55D55:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edx, &f)));
    if (!f.zf) goto L_F55D69;
    goto L_F55D5D;
L_F55D5D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF55D69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F55D69:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x14u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(ecx));
    if (f.zf) goto L_F55D8B;
    goto L_F55D88;
L_F55D88:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F55D8B:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF55DA3u; SPILL(); f_F5E7A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x1Cu)), &f);
    if ((f.cf || f.zf)) goto L_F55DAE;
    goto L_F55DAB;
L_F55DAB:
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
L_F55DAE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F55DC3;
    goto L_F55DB4;
L_F55DB4:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F55DC3;
    goto L_F55DBC;
L_F55DBC:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF55DC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F55DC3:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x2Cu, &f);
    if (!f.zf) goto L_F55AC3;
    goto L_F55DCC;
L_F55DCC:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55DD4u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    goto L_F55AD0;
}

void f_F55970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F55970:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55984u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x11Du, &f);
    if (!f.zf) goto L_F55AD0;
    goto L_F55991;
L_F55991:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55999u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x102u, &f);
    if (f.zf) goto L_F559BA;
    goto L_F559A2;
L_F559A2:
    (void)sub32(eax, (uint32_t)0x136u, &f);
    if (f.zf) goto L_F559BA;
    goto L_F559A9;
L_F559A9:
    { uint32_t v_ = 0xF8DE28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE44u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF559BAu; SPILL(); f_F51AD0(c); RELOAD();
L_F559BA:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF559D8u; SPILL(); f_F5DED0(c); RELOAD();
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xF559E0u; SPILL(); f_F47CC0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF559E8u; SPILL(); f_F5FB20(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x8000000u), &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    if (f.zf) goto L_F55A04;
    goto L_F559F6;
L_F559F6:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F55A04;
    goto L_F559FB;
L_F559FB:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF55A04u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F55A04:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x28u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    if (f.zf) goto L_F55A20;
    goto L_F55A12;
L_F55A12:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF55A20u; SPILL(); f_F51AD0(c); RELOAD();
L_F55A20:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55A28u; SPILL(); f_F5FB20(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0xF55A35u; SPILL(); f_F583E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF55A43u; SPILL(); f_F5D380(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), ecx, &f);
    if ((!f.cf && !f.zf)) goto L_F55A7E;
    goto L_F55A4E;
L_F55A4E:
    esi = (uint32_t)((uint32_t)(ecx + ecx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F55A5A;
    goto L_F55A55;
L_F55A55:
    esi = (uint32_t)((uint32_t)0x4u);
L_F55A5A:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF55A75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F55A7E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F55A91;
    goto L_F55A8F;
L_F55A8F:
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_F55A91:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M8((uint32_t)(ebp + 0xFFFFFFF5u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(dec32(eax, &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)((uint8_t)0x30u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF55AB0u; SPILL(); f_F5DB60(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF55AB8u; SPILL(); f_F5D480(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0xF55AC3u; SPILL(); f_F5D6E0(c); RELOAD();
L_F55AC3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F55AD0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, (uint32_t)0x102u, &f);
    if (f.zf) goto L_F55AE4;
    goto L_F55AD9;
L_F55AD9:
    (void)sub32(eax, (uint32_t)0x136u, &f);
    if (!f.zf) goto L_F559A9;
    goto L_F55AE4;
L_F55AE4:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0xF55AF4u; SPILL(); f_F5DED0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    if (f.zf) goto L_F55B0F;
    goto L_F55B0C;
L_F55B0C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F55B0F:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55B17u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_F55B2F;
    goto L_F55B1F;
L_F55B1F:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F55B2F;
    goto L_F55B24;
L_F55B24:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF55B2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
L_F55B2F:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x3Du, &f);
    if (!f.zf) goto L_F55C5D;
    goto L_F55B38;
L_F55B38:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55B40u; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF55B49u; SPILL(); f_F52E50(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F55B97;
    goto L_F55B6B;
L_F55B6B:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + edx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    if (f.zf) goto L_F55B97;
    goto L_F55B83;
L_F55B83:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F55B97;
    goto L_F55B8B;
L_F55B8B:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF55B97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F55B97:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x14u)), esi, &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF55BC4u; SPILL(); f_F5E7A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F55BF0;
    goto L_F55BCC;
L_F55BCC:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F55BEA;
    goto L_F55BD3;
L_F55BD3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x100u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xFCu)));
    { uint32_t v_ = 0xF8E520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF55BE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F55BEA:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(edx));
L_F55BF0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F55C24;
    goto L_F55BF8;
L_F55BF8:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F55C04;
    goto L_F55BFF;
L_F55BFF:
    esi = (uint32_t)((uint32_t)0x4u);
L_F55C04:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF55C1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F55C24:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F55C3A;
    goto L_F55C38;
L_F55C38:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_F55C3A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_F55D1E;
    goto L_F55C45;
L_F55C45:
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0xAu);
    M8((uint32_t)(ebp + 0xFFFFFFEDu)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M16((uint32_t)(ebp + 0xFFFFFFEEu)) = (uint16_t)((uint16_t)0x0u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    goto L_F55D16;
L_F55C5D:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x1000001u);
    esp -= 4; M32(esp) = 0xF55C85u; SPILL(); f_F5E7A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F55CB1;
    goto L_F55C8D;
L_F55C8D:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F55CAB;
    goto L_F55C94;
L_F55C94:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x100u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFCu)));
    { uint32_t v_ = 0xF8E520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF55CA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F55CAB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
L_F55CB1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F55CE6;
    goto L_F55CB9;
L_F55CB9:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F55CC5;
    goto L_F55CC0;
L_F55CC0:
    esi = (uint32_t)((uint32_t)0x4u);
L_F55CC5:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF55CE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F55CE6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F55CFC;
    goto L_F55CF7;
L_F55CF7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_F55CFC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    M8((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint8_t)((uint8_t)0x18u);
    M8((uint32_t)(ebp + 0xFFFFFFE5u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x1u);
    M16((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint16_t)((uint16_t)0x0u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
L_F55D16:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF55D1Eu; SPILL(); f_F5DB60(c); RELOAD();
L_F55D1E:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    (void)sub32(TL32((uint32_t)(ecx + eax*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F55D69;
    goto L_F55D3A;
L_F55D3A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + eax*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    if (f.zf) goto L_F55D69;
    goto L_F55D55;
L_F55D55:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edx, &f)));
    if (!f.zf) goto L_F55D69;
    goto L_F55D5D;
L_F55D5D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF55D69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F55D69:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x14u)), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_F55D8B;
    goto L_F55D88;
L_F55D88:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F55D8B:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF55DA3u; SPILL(); f_F5E7A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x1Cu)), &f);
    if ((f.cf || f.zf)) goto L_F55DAE;
    goto L_F55DAB;
L_F55DAB:
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
L_F55DAE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F55DC3;
    goto L_F55DB4;
L_F55DB4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F55DC3;
    goto L_F55DBC;
L_F55DBC:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF55DC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F55DC3:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x2Cu, &f);
    if (!f.zf) goto L_F55AC3;
    goto L_F55DCC;
L_F55DCC:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55DD4u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    goto L_F55AD0;
}

void f_F55DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F55DE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0xF55DF8u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x28u, &f);
    if (f.zf) goto L_F55E0D;
    goto L_F55DFF;
L_F55DFF:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF55E0Du; SPILL(); f_F51AD0(c); RELOAD();
L_F55E0D:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55E15u; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF55E1Eu; SPILL(); f_F52DC0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x29u, &f);
    if (f.zf) goto L_F55E31;
    goto L_F55E23;
L_F55E23:
    { uint32_t v_ = 0x29u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF55E31u; SPILL(); f_F51AD0(c); RELOAD();
L_F55E31:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55E39u; SPILL(); f_F5FB20(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(ecx + edx*4)), (uint32_t)0x1000001u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_F55E8A;
    goto L_F55E5D;
L_F55E5D:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + edx*4)) & (uint32_t)0x8000000u), &f);
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    if (f.zf) goto L_F55E8A;
    goto L_F55E75;
L_F55E75:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F55E8A;
    goto L_F55E7D;
L_F55E7D:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF55E87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_F55E8A:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), edi, &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M8((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint8_t)((uint8_t)0x1Eu);
    M8((uint32_t)(ebp + 0xFFFFFFE5u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF55EACu; SPILL(); f_F5DB60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x74u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xE4u)));
    TS32((uint32_t)(ebx + 0x74u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0xF55EDAu; SPILL(); f_F51F80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, (uint32_t)0x7Du, &f);
    if (f.zf) goto L_F55EFB;
    goto L_F55EE1;
L_F55EE1:
    (void)sub32(eax, (uint32_t)0x111u, &f);
    if (f.zf) goto L_F55EFB;
    goto L_F55EE8;
L_F55EE8:
    (void)sub32(eax, (uint32_t)0x3Bu, &f);
    if (!f.zf) goto L_F56035;
    goto L_F55EF1;
L_F55EF1:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55EF9u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
L_F55EFB:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), ecx, &f);
    if (f.zf) goto L_F55F3A;
    goto L_F55F0F;
L_F55F0F:
    esp -= 4; M32(esp) = 0xF55F14u; SPILL(); f_F5D520(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0xE4u)), &f);
    if (f.zf) goto L_F55F3A;
    goto L_F55F22;
L_F55F22:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x3Cu);
    esp -= 4; M32(esp) = 0xF55F37u; SPILL(); f_F5DB60(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_F55F3A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx + 0x74u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x111u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_F56017;
    goto L_F55F5C;
L_F55F5C:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xE4u)));
    TS32((uint32_t)(ebx + 0x74u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1Cu);
    esp -= 4; M32(esp) = 0xF55F85u; SPILL(); f_F5DB60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF55F97u; SPILL(); f_F5FB20(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF55FA2u; SPILL(); f_F51F80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, (uint32_t)0x3Bu, &f);
    if (!f.zf) goto L_F56053;
    goto L_F55FAD;
L_F55FAD:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF55FB5u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
L_F55FB7:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), ecx, &f);
    if (f.zf) goto L_F55FF6;
    goto L_F55FCB;
L_F55FCB:
    esp -= 4; M32(esp) = 0xF55FD0u; SPILL(); f_F5D520(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0xE4u)), &f);
    if (f.zf) goto L_F55FF6;
    goto L_F55FDE;
L_F55FDE:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x3Cu);
    esp -= 4; M32(esp) = 0xF55FF3u; SPILL(); f_F5DB60(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_F55FF6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x74u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x60u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + esi*8), (uint32_t)(eax));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_F56017:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x60u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), ((uint8_t)edx), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(ecx + esi*8), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F56035:
    (void)sub32(TL32((uint32_t)(ebx + 0x1Cu)), (uint32_t)0xAu, &f);
    if (f.zf) goto L_F55EFB;
    goto L_F5603F;
L_F5603F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F55EFB;
    goto L_F56047;
L_F56047:
    { uint32_t v_ = 0xF8DE64u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF56053u; SPILL(); f_F51AD0(c); RELOAD();
L_F56053:
    (void)sub32(TL32((uint32_t)(ebx + 0x1Cu)), (uint32_t)0xAu, &f);
    if (f.zf) goto L_F55FB7;
    goto L_F5605D;
L_F5605D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F55FB7;
    goto L_F56065;
L_F56065:
    (void)sub32(eax, (uint32_t)0x7Du, &f);
    if (f.zf) goto L_F55FB7;
    goto L_F5606E;
L_F5606E:
    { uint32_t v_ = 0xF8DE64u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5607Au; SPILL(); f_F51AD0(c); RELOAD();
}

void f_F56080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F56080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF5609Eu; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x28u, &f);
    if (f.zf) goto L_F560B3;
    goto L_F560A5;
L_F560A5:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF560B3u; SPILL(); f_F51AD0(c); RELOAD();
L_F560B3:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF560BBu; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF560C4u; SPILL(); f_F52DC0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x29u, &f);
    if (f.zf) goto L_F560D7;
    goto L_F560C9;
L_F560C9:
    { uint32_t v_ = 0x29u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF560D7u; SPILL(); f_F51AD0(c); RELOAD();
L_F560D7:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF560DFu; SPILL(); f_F5FB20(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0xC0u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F56133;
    goto L_F560FE;
L_F560FE:
    edi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F5610A;
    goto L_F56105;
L_F56105:
    edi = (uint32_t)((uint32_t)0x4u);
L_F5610A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF56127u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(edi));
L_F56133:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F56153;
    goto L_F5614D;
L_F5614D:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
L_F56153:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)sub32(TL32((uint32_t)(esi + 0xCCu)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F5619A;
    goto L_F56164;
L_F56164:
    edi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F56170;
    goto L_F5616B;
L_F5616B:
    edi = (uint32_t)((uint32_t)0x4u);
L_F56170:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5618Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)(edi));
L_F5619A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F561BA;
    goto L_F561B4;
L_F561B4:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
L_F561BA:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4 + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(edx + ecx*4)), (uint32_t)0x1000001u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_F56209;
    goto L_F561DC;
L_F561DC:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + ecx*4)) & (uint32_t)0x8000000u), &f);
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    if (f.zf) goto L_F56209;
    goto L_F561F4;
L_F561F4:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F56209;
    goto L_F561FC;
L_F561FC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF56206u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_F56209:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), edi, &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x1Eu);
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF5622Bu; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x74u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xE4u)));
    TS32((uint32_t)(ebx + 0x74u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0xF56259u; SPILL(); f_F51F80(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xE4u)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), ecx, &f);
    if (f.zf) goto L_F5628F;
    goto L_F5626A;
L_F5626A:
    esp -= 4; M32(esp) = 0xF5626Fu; SPILL(); f_F5D520(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0xE4u)), &f);
    if (f.zf) goto L_F5628F;
    goto L_F5627A;
L_F5627A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3Cu);
    esp -= 4; M32(esp) = 0xF5628Fu; SPILL(); f_F5DB60(c); RELOAD();
L_F5628F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0x74u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)(edx));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi + 0x64u)), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x1Cu);
    esp -= 4; M32(esp) = 0xF562B6u; SPILL(); f_F5DB60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x60u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + edx*8), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F562E4;
    goto L_F562DB;
L_F562DB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF562E4u; SPILL(); f_F58940(c); RELOAD();
L_F562E4:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F562F2;
    goto L_F562E8;
L_F562E8:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF562F2u; SPILL(); f_F588F0(c); RELOAD();
L_F562F2:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(eax + 0xBCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xBCu)), ecx, &f)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx + 0xC8u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0xC8u)), ecx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F56310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F56310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF56324u; SPILL(); f_F5FB20(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0xC0u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F56380;
    goto L_F5634A;
L_F5634A:
    edi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F56356;
    goto L_F56351;
L_F56351:
    edi = (uint32_t)((uint32_t)0x4u);
L_F56356:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF56374u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(edi));
L_F56380:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F563A0;
    goto L_F5639A;
L_F5639A:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
L_F563A0:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)sub32(TL32((uint32_t)(esi + 0xCCu)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F563E7;
    goto L_F563B1;
L_F563B1:
    edi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F563BD;
    goto L_F563B8;
L_F563B8:
    edi = (uint32_t)((uint32_t)0x4u);
L_F563BD:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF563DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)(edi));
L_F563E7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F56407;
    goto L_F56401;
L_F56401:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
L_F56407:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x74u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xE4u)));
    TS32((uint32_t)(ebx + 0x74u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0xF5642Eu; SPILL(); f_F51F80(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xE4u)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), ecx, &f);
    if (f.zf) goto L_F56464;
    goto L_F5643F;
L_F5643F:
    esp -= 4; M32(esp) = 0xF56444u; SPILL(); f_F5D520(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0xE4u)), &f);
    if (f.zf) goto L_F56464;
    goto L_F5644F;
L_F5644F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x3Cu);
    esp -= 4; M32(esp) = 0xF56464u; SPILL(); f_F5DB60(c); RELOAD();
L_F56464:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x112u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebx + 0x74u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    if (f.zf) goto L_F56493;
    goto L_F5647B;
L_F5647B:
    { uint32_t v_ = 0x112u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF56486u; SPILL(); f_F5F8C0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE44u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF56493u; SPILL(); f_F51AD0(c); RELOAD();
L_F56493:
    esp -= 4; M32(esp) = 0xF56498u; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x28u, &f);
    if (f.zf) goto L_F564B7;
    goto L_F564A9;
L_F564A9:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF564B7u; SPILL(); f_F51AD0(c); RELOAD();
L_F564B7:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF564BFu; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF564C8u; SPILL(); f_F52DC0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x29u, &f);
    if (f.zf) goto L_F564DB;
    goto L_F564CD;
L_F564CD:
    { uint32_t v_ = 0x29u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF564DBu; SPILL(); f_F51AD0(c); RELOAD();
L_F564DB:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF564E3u; SPILL(); f_F5FB20(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4 + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(edx + ecx*4)), (uint32_t)0x1000001u, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_F56534;
    goto L_F56507;
L_F56507:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + ecx*4)) & (uint32_t)0x8000000u), &f);
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    if (f.zf) goto L_F56534;
    goto L_F5651F;
L_F5651F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F56534;
    goto L_F56527;
L_F56527:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF56531u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F56534:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), edi, &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M8((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint8_t)((uint8_t)0x1Eu);
    M8((uint32_t)(ebp + 0xFFFFFFE5u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x1u);
    M16((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF56556u; SPILL(); f_F5DB60(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi + 0x64u)), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x1Cu);
    esp -= 4; M32(esp) = 0xF56571u; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F5658D;
    goto L_F56584;
L_F56584:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5658Du; SPILL(); f_F58940(c); RELOAD();
L_F5658D:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F5659B;
    goto L_F56591;
L_F56591:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5659Bu; SPILL(); f_F588F0(c); RELOAD();
L_F5659B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(eax + 0xBCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xBCu)), ecx, &f)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx + 0xC8u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0xC8u)), ecx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F565C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F565C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF565D4u; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x74u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    TS32((uint32_t)(ebx + 0x74u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)(ecx));
    (void)sub32(eax, (uint32_t)0x28u, &f);
    if (f.zf) goto L_F56607;
    goto L_F565F9;
L_F565F9:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF56607u; SPILL(); f_F51AD0(c); RELOAD();
L_F56607:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF5660Fu; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x11Bu, &f);
    if (!f.zf) goto L_F56620;
    goto L_F56618;
L_F56618:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5661Eu; SPILL(); f_F55970(c); RELOAD();
    goto L_F56634;
L_F56620:
    (void)sub32(eax, (uint32_t)0x3Bu, &f);
    if (f.zf) goto L_F56647;
    goto L_F56625;
L_F56625:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5662Cu; SPILL(); f_F52DC0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF56634u; SPILL(); f_F5D480(c); RELOAD();
L_F56634:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x3Bu, &f);
    if (f.zf) goto L_F56647;
    goto L_F56639;
L_F56639:
    { uint32_t v_ = 0x3Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF56647u; SPILL(); f_F51AD0(c); RELOAD();
L_F56647:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF5664Fu; SPILL(); f_F5FB20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    TS8((uint32_t)(edx + 0xE8u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x3Bu, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    if (f.zf) goto L_F566BC;
    goto L_F56671;
L_F56671:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF56678u; SPILL(); f_F52DC0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)((uint8_t)0x1Eu);
    esp -= 4; M32(esp) = 0xF56684u; SPILL(); f_F5D480(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M8((uint32_t)(ebp + 0xFFFFFFE9u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF5669Fu; SPILL(); f_F5DB60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x3Bu, &f);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    if (f.zf) goto L_F566BC;
    goto L_F566AE;
L_F566AE:
    { uint32_t v_ = 0x3Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF566BCu; SPILL(); f_F51AD0(c); RELOAD();
L_F566BC:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF566C4u; SPILL(); f_F5FB20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    TS8((uint32_t)(edx + 0xE8u), (uint8_t)((uint8_t)0x0u));
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x29u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    if (f.zf) goto L_F56700;
    goto L_F566DE;
L_F566DE:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF566E5u; SPILL(); f_F52DC0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF566EDu; SPILL(); f_F5D480(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x29u, &f);
    if (f.zf) goto L_F56700;
    goto L_F566F2;
L_F566F2:
    { uint32_t v_ = 0x29u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF56700u; SPILL(); f_F51AD0(c); RELOAD();
L_F56700:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF56708u; SPILL(); f_F5FB20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    TS8((uint32_t)(edx + 0xE8u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0x8u)), &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F567B7;
    goto L_F56734;
L_F56734:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
L_F56744:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), edi, &f);
    if ((!f.cf && !f.zf)) goto L_F56788;
    goto L_F56755;
L_F56755:
    esi = (uint32_t)((uint32_t)(edi + edi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F56761;
    goto L_F5675C;
L_F5675C:
    esi = (uint32_t)((uint32_t)0x4u);
L_F56761:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5677Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_F56788:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)((uint32_t)(ecx + edi*8));
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F5679D;
    goto L_F56793;
L_F56793:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_F5679D:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_F56744;
    goto L_F567A6;
L_F567A6:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F567B7;
    goto L_F567AD;
L_F567AD:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
L_F567B0:
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_F567B0;
    goto L_F567B4;
L_F567B4:
    TS32((uint32_t)(eax + 0x64u), (uint32_t)(ecx));
L_F567B7:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0xC0u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F56809;
    goto L_F567D4;
L_F567D4:
    edi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F567E0;
    goto L_F567DB;
L_F567DB:
    edi = (uint32_t)((uint32_t)0x4u);
L_F567E0:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF567FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(edi));
L_F56809:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F56829;
    goto L_F56823;
L_F56823:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
L_F56829:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)sub32(TL32((uint32_t)(esi + 0xCCu)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F56870;
    goto L_F5683A;
L_F5683A:
    edi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F56846;
    goto L_F56841;
L_F56841:
    edi = (uint32_t)((uint32_t)0x4u);
L_F56846:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF56864u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)(edi));
L_F56870:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F56890;
    goto L_F5688A;
L_F5688A:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
L_F56890:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF56899u; SPILL(); f_F51F80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F568C0;
    goto L_F568AA;
L_F568AA:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_F568B0:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF568B8u; SPILL(); f_F5DB60(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    if (!f.zf) goto L_F568B0;
    goto L_F568C0;
L_F568C0:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi + 0x64u)), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1Cu);
    esp -= 4; M32(esp) = 0xF568DBu; SPILL(); f_F5DB60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F568F1;
    goto L_F568E2;
L_F568E2:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x60u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + edx*8), (uint32_t)(eax));
L_F568F1:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xE4u)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), ecx, &f);
    if (f.zf) goto L_F56927;
    goto L_F56902;
L_F56902:
    esp -= 4; M32(esp) = 0xF56907u; SPILL(); f_F5D520(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0xE4u)), &f);
    if (f.zf) goto L_F56927;
    goto L_F56912;
L_F56912:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x3Cu);
    esp -= 4; M32(esp) = 0xF56927u; SPILL(); f_F5DB60(c); RELOAD();
L_F56927:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebx + 0x74u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0x8u)), &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F56988;
    goto L_F56949;
L_F56949:
    edx = (uint32_t)(ecx);
    goto L_F56950;
L_F56950:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x34u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    TS8((uint32_t)(esi + ecx*8 + 0x5u), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    TS32((uint32_t)(edi + ecx*8), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    TS8((uint32_t)(esi + ecx*8 + 0x6u), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    edx = (uint32_t)(dec32(edx, &f));
    TS8((uint32_t)(esi + ecx*8 + 0x7u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F56950;
    goto L_F56985;
L_F56985:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F56988:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F569C6;
    goto L_F5698C;
L_F5698C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
L_F56990:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x28u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    TS8((uint32_t)(edi + ecx*8 + 0x5u), (uint8_t)((uint8_t)0x0u));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(dec32(edx, &f));
    TS32((uint32_t)(edi + ecx*8), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    TS8((uint32_t)(edx + ecx*8 + 0x6u), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    esi = (uint32_t)(dec32(esi, &f));
    TS8((uint32_t)(edx + ecx*8 + 0x7u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F56990;
    goto L_F569C6;
L_F569C6:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(eax + 0xBCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xBCu)), ecx, &f)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx + 0xC8u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0xC8u)), ecx, &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F569F3;
    goto L_F569E1;
L_F569E1:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF569F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F569F3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


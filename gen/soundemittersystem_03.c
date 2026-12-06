#include "funcs_soundemittersystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2604370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2604370:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x10u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_260437E;
    goto L_260437A;
L_260437A:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2604381;
L_260437E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
L_2604381:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_26043B6;
    goto L_2604388;
L_2604388:
    goto L_2604390;
L_2604390:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2604399u; SPILL(); f_260D0A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_26043B3;
    goto L_260439D;
L_260439D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    TS8((uint32_t)(eax + ecx), (uint8_t)((uint8_t)0x9u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26043B3u; SPILL(); f_260D0F0(c); RELOAD();
L_26043B3:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_2604390;
    goto L_26043B6;
L_26043B6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_26043C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26043C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_26043EB;
    goto L_26043CC;
L_26043CC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26043EB;
    goto L_26043D3;
L_26043D3:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(eax + ecx + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_26043EB;
    goto L_26043E4;
L_26043E4:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26043EBu; SPILL(); f_2604370(c); RELOAD();
L_26043EB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26043F4u; SPILL(); f_260D0A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2604410;
    goto L_26043F8;
L_26043F8:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2604410u; SPILL(); f_260D0F0(c); RELOAD();
L_2604410:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2604420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2604420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x2624048u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (!f.zf) goto L_2604481;
    goto L_2604430;
L_2604430:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    if (f.zf) goto L_2604461;
    goto L_260443F;
L_260443F:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x260444Au; SPILL(); f_260CCE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2604461;
    goto L_2604453;
L_2604453:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x260445Eu; SPILL(); f_260F290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2604461:
    (void)sub32(TL32((uint32_t)(0x2624048u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2604481;
    goto L_260446A;
L_260446A:
    { uint32_t v_ = 0x261B924u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B108u)); esp -= 4; M32(esp) = 0x2604475u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2604481:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2604490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2604490:
    (void)sub32(TL32((uint32_t)(0x2624048u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_26044BC;
    goto L_260449C;
L_260449C:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_26044B2;
    goto L_26044A2;
L_26044A2:
    esp -= 4; M32(esp) = 0x26044A7u; SPILL(); f_260F460(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_26044B2;
    goto L_26044AD;
L_26044AD:
    esp -= 4; M32(esp) = 0x26044B2u; SPILL(); f_260CDA0(c); RELOAD();
L_26044B2:
    TS32((uint32_t)(0x2624048u), (uint32_t)((uint32_t)0x0u));
L_26044BC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_26044C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26044C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0xB8u));
    ecx = (uint32_t)((uint32_t)(edi + 0x38u));
    { uint32_t t_ = TL32((uint32_t)(0x261B114u)); esp -= 4; M32(esp) = 0x26044DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x26044E9u; SPILL(); f_260C5A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x38u));
    { uint32_t t_ = TL32((uint32_t)(0x261B118u)); esp -= 4; M32(esp) = 0x26044F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFEu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_260450C;
    goto L_2604500;
L_2604500:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_260450C:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD6u));
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x260451Au; SPILL(); f_2609000(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(((uint16_t)edi));
    esp -= 4; M32(esp) = 0x2604530u; SPILL(); f_2603720(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD6u));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x260453Au; SPILL(); f_2608BC0(c); RELOAD();
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2604500;
    goto L_260453F;
L_260453F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2604550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2604550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_26045BA;
    goto L_260455E;
L_260455E:
    { uint32_t v_ = 0x261B7F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261B7A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261B794u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B0E8u)); esp -= 4; M32(esp) = 0x2604578u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_26045BA;
    goto L_2604580;
L_2604580:
    { uint32_t t_ = TL32((uint32_t)(0x261B0ECu)); esp -= 4; M32(esp) = 0x2604586u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_26045A6;
    goto L_260458A;
L_260458A:
    { uint32_t v_ = 0x261B7F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261B7A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B0F0u)); esp -= 4; M32(esp) = 0x260459Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_26045A7;
    goto L_26045A6;
L_26045A6:
    SPILL(); rt_int3(c, 0x26045A6u);
L_26045A7:
    { uint32_t v_ = 0x94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261B7A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B0F4u)); esp -= 4; M32(esp) = 0x26045B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_26045BA:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26045C5u; SPILL(); f_2602E40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_26045E0;
    goto L_26045D5;
L_26045D5:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26045E0u; SPILL(); f_2602EF0(c); RELOAD();
L_26045E0:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2604607;
    goto L_26045F2;
L_26045F2:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2604604u; SPILL(); f_26092B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2604607:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2604614;
    goto L_2604610;
L_2604610:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_2604614:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2604620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2604620:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2604653;
    goto L_2604630;
L_2604630:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_260464C;
    goto L_2604636;
L_2604636:
    ecx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2604646u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_260464C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2604653:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_260467F;
    goto L_260465E;
L_260465E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2604678;
    goto L_2604662;
L_2604662:
    ecx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2604672u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2604678:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_260467F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2604690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2604690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_260477D;
    goto L_26046A9;
L_26046A9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_26046B0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x26046C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2604710;
    goto L_26046CD;
L_26046CD:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F68u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_26046F1;
    goto L_26046D6;
L_26046D6:
    TS32((uint32_t)(0x2621F68u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F68u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_26046F1:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2604706;
    goto L_26046FB;
L_26046FB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2604765;
L_2604706:
    eax = (uint32_t)((uint32_t)0x2621F60u);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2604765;
L_2604710:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2604720u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2604773;
    goto L_2604727;
L_2604727:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F68u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_260474B;
    goto L_2604730;
L_2604730:
    TS32((uint32_t)(0x2621F68u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F68u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_260474B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_260475C;
    goto L_2604755;
L_2604755:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2604761;
L_260475C:
    eax = (uint32_t)((uint32_t)0x2621F60u);
L_2604761:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2604765:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_26046B0;
    goto L_2604773;
L_2604773:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_260477D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2604790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2604790:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_26047C3;
    goto L_26047A0;
L_26047A0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26047BC;
    goto L_26047A6;
L_26047A6:
    ecx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x26047B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_26047BC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_26047C3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_26047EF;
    goto L_26047CE;
L_26047CE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26047E8;
    goto L_26047D2;
L_26047D2:
    ecx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x26047E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_26047E8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_26047EF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2604800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2604800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_260481F;
    goto L_2604814;
L_2604814:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x260481Fu; SPILL(); f_2602EF0(c); RELOAD();
L_260481F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2604849;
    goto L_2604834;
L_2604834:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2604846u; SPILL(); f_26092B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2604849:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2604859;
    goto L_2604852;
L_2604852:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_2604859:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2604870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2604870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_260488F;
    goto L_2604884;
L_2604884:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x260488Fu; SPILL(); f_2603080(c); RELOAD();
L_260488F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_26048BB;
    goto L_26048A4;
L_26048A4:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26048B8u; SPILL(); f_26092B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_26048BB:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*8));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26048D1;
    goto L_26048C4;
L_26048C4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_26048D1:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_26048E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26048E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_260498A;
    goto L_26048F9;
L_26048F9:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2604982;
    goto L_2604910;
L_2604910:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2604911:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2604952;
    goto L_2604918;
L_2604918:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2604952;
    goto L_260491D;
L_260491D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_2604952;
    goto L_2604922;
L_2604922:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x260492Du; SPILL(); f_26037D0(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2604952;
    goto L_2604937;
L_2604937:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_2604952:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2604981;
    goto L_260495B;
L_260495B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_260496E;
    goto L_2604966;
L_2604966:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2604973;
    goto L_260496E;
L_260496E:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_2604973:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2604911;
    goto L_2604981;
L_2604981:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2604982:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_260498A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2604990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2604990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x10u)));
    (void)sub8(((uint8_t)ebx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_2604A4E;
    goto L_26049A3;
L_26049A3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_26049A4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(((uint8_t)ebx));
    esi = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x26049BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_26049F7;
    goto L_26049C5;
L_26049C5:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F70u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_26049DF;
    goto L_26049CE;
L_26049CE:
    TS32((uint32_t)(0x2621F70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F70u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2621F6Cu), (uint32_t)((uint32_t)0x1FFFFFFu));
L_26049DF:
    (void)sub8(((uint8_t)ebx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_26049EE;
    goto L_26049E4;
L_26049E4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2604A3C;
L_26049EE:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    goto L_2604A3C;
L_26049F7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2604A07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2604A45;
    goto L_2604A0E;
L_2604A0E:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F70u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604A28;
    goto L_2604A17;
L_2604A17:
    TS32((uint32_t)(0x2621F70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F70u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2621F6Cu), (uint32_t)((uint32_t)0x1FFFFFFu));
L_2604A28:
    (void)sub8(((uint8_t)ebx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_2604A34;
    goto L_2604A2D;
L_2604A2D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2604A39;
L_2604A34:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
L_2604A39:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
L_2604A3C:
    (void)sub8(((uint8_t)ebx), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_26049A4;
    goto L_2604A45;
L_2604A45:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2604A4E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2604A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2604A60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x13u)));
    edx = (uint32_t)((uint32_t)0xFFu);
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if (f.zf) goto L_2604B28;
    goto L_2604A73;
L_2604A73:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_2604B22;
    goto L_2604A86;
L_2604A86:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx));
L_2604A90:
    edi = (uint32_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2604AFE;
    goto L_2604A97;
L_2604A97:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2604AFE;
    goto L_2604A9C;
L_2604A9C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_2604AFE;
    goto L_2604AA0;
L_2604AA0:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F70u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2604AB8;
    goto L_2604AA8;
L_2604AA8:
    TS32((uint32_t)(0x2621F70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F70u)) | ebx), &f)));
    TS32((uint32_t)(0x2621F6Cu), (uint32_t)((uint32_t)0x1FFFFFFu));
L_2604AB8:
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_2604ACC;
    goto L_2604ABC;
L_2604ABC:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    ecx = (uint32_t)((uint32_t)(ebx + ecx*4));
    ebx = (uint32_t)((uint32_t)0x1u);
    goto L_2604AD1;
L_2604ACC:
    ecx = (uint32_t)((uint32_t)0x2621F6Cu);
L_2604AD1:
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2604AFE;
    goto L_2604ADA;
L_2604ADA:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x12u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS8((uint32_t)(edx + ecx + 0x1u), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x12u), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)((uint32_t)0xFFu);
    ebx = (uint32_t)((uint32_t)0x1u);
L_2604AFE:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x13u)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if (f.zf) goto L_2604B20;
    goto L_2604B05;
L_2604B05:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)ebx), &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2604B16;
    goto L_2604B0E;
L_2604B0E:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    if ((f.sf != f.of)) goto L_2604B18;
    goto L_2604B16;
L_2604B16:
    eax = (uint32_t)(edx);
L_2604B18:
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (!f.zf) goto L_2604A90;
    goto L_2604B20;
L_2604B20:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2604B22:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)((uint16_t)0xFFu));
L_2604B28:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2604B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2604B30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F70u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (!f.zf) goto L_2604B51;
    goto L_2604B40;
L_2604B40:
    TS32((uint32_t)(0x2621F70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F70u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2621F6Cu), (uint32_t)((uint32_t)0x1FFFFFFu));
L_2604B51:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_2604B66;
    goto L_2604B58;
L_2604B58:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    goto L_2604B6B;
L_2604B66:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
L_2604B6B:
    (void)sub8(TL8((uint32_t)(eax + 0x1u)), (uint8_t)0xFFu, &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_2604BEF;
    goto L_2604B73;
L_2604B73:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2604B7Cu; SPILL(); f_26039E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x2621F70u)));
L_2604B82:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604B9A;
    goto L_2604B87;
L_2604B87:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2621F6Cu), (uint32_t)((uint32_t)0x1FFFFFFu));
L_2604B9A:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_2604BAC;
    goto L_2604B9E;
L_2604B9E:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
    goto L_2604BB1;
L_2604BAC:
    ecx = (uint32_t)((uint32_t)0x2621F6Cu);
L_2604BB1:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_2604C4B;
    goto L_2604BBA;
L_2604BBA:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604BD2;
    goto L_2604BBF;
L_2604BBF:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2621F6Cu), (uint32_t)((uint32_t)0x1FFFFFFu));
L_2604BD2:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_2604BE6;
    goto L_2604BD6;
L_2604BD6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    goto L_2604B82;
L_2604BE6:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    goto L_2604B82;
L_2604BEF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2604BF9u; SPILL(); f_2603BB0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x2604C03u; SPILL(); f_2603C10(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2604C48;
    goto L_2604C07;
L_2604C07:
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)(((uint8_t)ebx));
    (void)sub8(((uint8_t)ebx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_2604C48;
    goto L_2604C0F;
L_2604C0F:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F70u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604C29;
    goto L_2604C18;
L_2604C18:
    TS32((uint32_t)(0x2621F70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F70u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2621F6Cu), (uint32_t)((uint32_t)0x1FFFFFFu));
L_2604C29:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edx*4 + 0x2u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2604C44u; SPILL(); f_2603C10(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2604C07;
    goto L_2604C48;
L_2604C48:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2604C4B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2604C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2604C60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_260522E;
    goto L_2604C73;
L_2604C73:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2604C83;
L_2604C80:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2604C83:
    eax = (uint32_t)(TL32((uint32_t)(0x2621F68u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604CBA;
    goto L_2604C8C;
L_2604C8C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ecx)));
L_2604CBA:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2604CCF;
    goto L_2604CC4;
L_2604CC4:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2604CD4;
L_2604CCF:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2604CD4:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604D0A;
    goto L_2604CDC;
L_2604CDC:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)edi)));
L_2604D0A:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if (f.zf) goto L_2604D1C;
    goto L_2604D14;
L_2604D14:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2604D21;
L_2604D1C:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2604D21:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_260522C;
    goto L_2604D2C;
L_2604D2C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604D5B;
    goto L_2604D30;
L_2604D30:
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ecx)));
L_2604D5B:
    ecx = (uint32_t)(edi);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2604D6D;
    goto L_2604D62;
L_2604D62:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2604D72;
L_2604D6D:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2604D72:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604D96;
    goto L_2604D7A;
L_2604D7A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2604D96:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2604DAA;
    goto L_2604DA0;
L_2604DA0:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2604DAF;
L_2604DAA:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2604DAF:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604DD3;
    goto L_2604DB7;
L_2604DB7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2604DD3:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2604DE4;
    goto L_2604DDA;
L_2604DDA:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2604DE9;
L_2604DE4:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2604DE9:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604E1A;
    goto L_2604DF1;
L_2604DF1:
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)edx)));
L_2604E1A:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2604E2C;
    goto L_2604E24;
L_2604E24:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2604E31;
L_2604E2C:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2604E31:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_2605018;
    goto L_2604E3A;
L_2604E3A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604E5A;
    goto L_2604E3E;
L_2604E3E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2604E5A:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2604E6B;
    goto L_2604E61;
L_2604E61:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2604E70;
L_2604E6B:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2604E70:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604EA6;
    goto L_2604E78;
L_2604E78:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ecx)));
L_2604EA6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2604EBA;
    goto L_2604EB0;
L_2604EB0:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2604EBF;
L_2604EBA:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2604EBF:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_26050A1;
    goto L_2604ECA;
L_2604ECA:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604EEA;
    goto L_2604ECE;
L_2604ECE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2604EEA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2604F02;
    goto L_2604EF7;
L_2604EF7:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2604F07;
L_2604F02:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2604F07:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604F39;
    goto L_2604F0F;
L_2604F0F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)eax)));
L_2604F39:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2604F4D;
    goto L_2604F43;
L_2604F43:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2604F52;
L_2604F4D:
    eax = (uint32_t)((uint32_t)0x2621F60u);
L_2604F52:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2604FEA;
    goto L_2604F5C;
L_2604F5C:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2604F69u; SPILL(); f_2603DC0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2621F68u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604F91;
    goto L_2604F74;
L_2604F74:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2604F91:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2604FA5;
    goto L_2604F9B;
L_2604F9B:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2604FAA;
L_2604FA5:
    eax = (uint32_t)((uint32_t)0x2621F60u);
L_2604FAA:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604FD0;
    goto L_2604FB3;
L_2604FB3:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2604FD0:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2604FE1;
    goto L_2604FD7;
L_2604FD7:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2604FE6;
L_2604FE1:
    eax = (uint32_t)((uint32_t)0x2621F60u);
L_2604FE6:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_2604FEA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2605013u; SPILL(); f_2603EB0(c); RELOAD();
    goto L_260521E;
L_2605018:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605038;
    goto L_260501C;
L_260501C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2605038:
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2605047;
    goto L_260503D;
L_260503D:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_260504C;
L_2605047:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_260504C:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605081;
    goto L_2605053;
L_2605053:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ecx)));
L_2605081:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2605095;
    goto L_260508B;
L_260508B:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_260509A;
L_2605095:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_260509A:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_26050D6;
    goto L_26050A1;
L_26050A1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    goto L_260521E;
L_26050D6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_26050F6;
    goto L_26050DA;
L_26050DA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_26050F6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_260510E;
    goto L_2605103;
L_2605103:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605113;
L_260510E:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605113:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605145;
    goto L_260511B;
L_260511B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)eax)));
L_2605145:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2605159;
    goto L_260514F;
L_260514F:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_260515E;
L_2605159:
    eax = (uint32_t)((uint32_t)0x2621F60u);
L_260515E:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_26051F5;
    goto L_2605167;
L_2605167:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2605174u; SPILL(); f_2603EB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2621F68u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_260519C;
    goto L_260517F;
L_260517F:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_260519C:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_26051B0;
    goto L_26051A6;
L_26051A6:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_26051B5;
L_26051B0:
    eax = (uint32_t)((uint32_t)0x2621F60u);
L_26051B5:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_26051DB;
    goto L_26051BE;
L_26051BE:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_26051DB:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_26051EC;
    goto L_26051E2;
L_26051E2:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_26051F1;
L_26051EC:
    eax = (uint32_t)((uint32_t)0x2621F60u);
L_26051F1:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_26051F5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x260521Eu; SPILL(); f_2603DC0(c); RELOAD();
L_260521E:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_2604C80;
    goto L_260522C;
L_260522C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_260522E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2605250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2605250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2605CD7;
    goto L_2605265;
L_2605265:
    eax = (uint32_t)(TL32((uint32_t)(0x2621F68u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2605270;
L_2605270:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605290;
    goto L_2605274;
L_2605274:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2605290:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_26052A5;
    goto L_260529A;
L_260529A:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_26052AA;
L_26052A5:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_26052AA:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_2605CD6;
    goto L_26052B5;
L_26052B5:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_26052D5;
    goto L_26052B9;
L_26052B9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_26052D5:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_26052EA;
    goto L_26052DF;
L_26052DF:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_26052EF;
L_26052EA:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_26052EF:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605316;
    goto L_26052FA;
L_26052FA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2605316:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2605328;
    goto L_260531D;
L_260531D:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_260532D;
L_2605328:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_260532D:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_260580E;
    goto L_2605336;
L_2605336:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605356;
    goto L_260533A;
L_260533A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2605356:
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2605366;
    goto L_260535B;
L_260535B:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_260536B;
L_2605366:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_260536B:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_26053A1;
    goto L_2605373;
L_2605373:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ecx)));
L_26053A1:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_26053B5;
    goto L_26053AB;
L_26053AB:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_26053BA;
L_26053B5:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_26053BA:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_260546C;
    goto L_26053C5;
L_26053C5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26053EBu; SPILL(); f_2603DC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2621F68u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605410;
    goto L_26053F4;
L_26053F4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2605410:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2605425;
    goto L_260541A;
L_260541A:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_260542A;
L_2605425:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_260542A:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605451;
    goto L_2605435;
L_2605435:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2605451:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2605463;
    goto L_2605458;
L_2605458:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605468;
L_2605463:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605468:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
L_260546C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_260549E;
    goto L_2605470;
L_2605470:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ecx)));
L_260549E:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_26054B3;
    goto L_26054A8;
L_26054A8:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_26054B8;
L_26054B3:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_26054B8:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_26054ED;
    goto L_26054BF;
L_26054BF:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ebx)));
L_26054ED:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_26054FF;
    goto L_26054F7;
L_26054F7:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605504;
L_26054FF:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605504:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_26055C7;
    goto L_260550F;
L_260550F:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_260553E;
    goto L_2605513;
L_2605513:
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ecx)));
L_260553E:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2605550;
    goto L_2605545;
L_2605545:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605555;
L_2605550:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605555:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605586;
    goto L_260555D;
L_260555D:
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ebx)));
L_2605586:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2605598;
    goto L_2605590;
L_2605590:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_260559D;
L_2605598:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_260559D:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_26055C7;
    goto L_26055A4;
L_26055A4:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_26055BF;
    goto L_26055AB;
L_26055AB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(0x2621F68u)));
L_26055BF:
    ebx = (uint32_t)(((uint16_t)edi));
    goto L_2605CC9;
L_26055C7:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_26055F9;
    goto L_26055CB;
L_26055CB:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ecx)));
L_26055F9:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_260560E;
    goto L_2605603;
L_2605603:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605613;
L_260560E:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605613:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605649;
    goto L_260561B;
L_260561B:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ebx)));
L_2605649:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_260565B;
    goto L_2605653;
L_2605653:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605660;
L_260565B:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605660:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_260574C;
    goto L_260566B;
L_260566B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_260568B;
    goto L_260566F;
L_260566F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_260568B:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_260569D;
    goto L_2605692;
L_2605692:
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_26056A2;
L_260569D:
    eax = (uint32_t)((uint32_t)0x2621F60u);
L_26056A2:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26056CBu; SPILL(); f_2603EB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2621F68u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_26056F0;
    goto L_26056D4;
L_26056D4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_26056F0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2605705;
    goto L_26056FA;
L_26056FA:
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_260570A;
L_2605705:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_260570A:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605731;
    goto L_2605715;
L_2605715:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2605731:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2605743;
    goto L_2605738;
L_2605738:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605748;
L_2605743:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605748:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
L_260574C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_260576C;
    goto L_2605750;
L_2605750:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_260576C:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_260577E;
    goto L_2605773;
L_2605773:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605783;
L_260577E:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605783:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x6u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(ebx + eax + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + ecx*8 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F68u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_26057D8;
    goto L_26057AF;
L_26057AF:
    TS32((uint32_t)(0x2621F68u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F68u)) | ebx), &f)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ecx)));
L_26057D8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_26057E9;
    goto L_26057E2;
L_26057E2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_26057EE;
L_26057E9:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_26057EE:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2605809u; SPILL(); f_2603DC0(c); RELOAD();
    goto L_2605CC0;
L_260580E:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_260582E;
    goto L_2605812;
L_2605812:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_260582E:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2605840;
    goto L_2605835;
L_2605835:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605845;
L_2605840:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605845:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_260587A;
    goto L_260584C;
L_260584C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ecx)));
L_260587A:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_260588E;
    goto L_2605884;
L_2605884:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605893;
L_260588E:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605893:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2605944;
    goto L_260589E;
L_260589E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26058C4u; SPILL(); f_2603EB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2621F68u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_26058E9;
    goto L_26058CD;
L_26058CD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_26058E9:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_26058FE;
    goto L_26058F3;
L_26058F3:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605903;
L_26058FE:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605903:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_260592A;
    goto L_260590E;
L_260590E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_260592A:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_260593C;
    goto L_2605931;
L_2605931:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605941;
L_260593C:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605941:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
L_2605944:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605976;
    goto L_2605948;
L_2605948:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ecx)));
L_2605976:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_260598B;
    goto L_2605980;
L_2605980:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605990;
L_260598B:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605990:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_26059C6;
    goto L_2605998;
L_2605998:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ebx)));
L_26059C6:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_26059D8;
    goto L_26059D0;
L_26059D0:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_26059DD;
L_26059D8:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_26059DD:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_2605A80;
    goto L_26059E8;
L_26059E8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605A17;
    goto L_26059EC;
L_26059EC:
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ecx)));
L_2605A17:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2605A29;
    goto L_2605A1E;
L_2605A1E:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605A2E;
L_2605A29:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605A2E:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605A5E;
    goto L_2605A35;
L_2605A35:
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ebx)));
L_2605A5E:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2605A70;
    goto L_2605A68;
L_2605A68:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605A75;
L_2605A70:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605A75:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (f.zf) goto L_26055A4;
    goto L_2605A80;
L_2605A80:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605AB2;
    goto L_2605A84;
L_2605A84:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ecx)));
L_2605AB2:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2605AC7;
    goto L_2605ABC;
L_2605ABC:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605ACC;
L_2605AC7:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605ACC:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605B01;
    goto L_2605AD3;
L_2605AD3:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ebx)));
L_2605B01:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2605B13;
    goto L_2605B0B;
L_2605B0B:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605B18;
L_2605B13:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605B18:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_2605C04;
    goto L_2605B23;
L_2605B23:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605B43;
    goto L_2605B27;
L_2605B27:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2605B43:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2605B55;
    goto L_2605B4A;
L_2605B4A:
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605B5A;
L_2605B55:
    eax = (uint32_t)((uint32_t)0x2621F60u);
L_2605B5A:
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2605B84u; SPILL(); f_2603DC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2621F68u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605BA9;
    goto L_2605B8D;
L_2605B8D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2605BA9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2605BBE;
    goto L_2605BB3;
L_2605BB3:
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605BC3;
L_2605BBE:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605BC3:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605BEA;
    goto L_2605BCE;
L_2605BCE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2605BEA:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2605BFC;
    goto L_2605BF1;
L_2605BF1:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605C01;
L_2605BFC:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605C01:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
L_2605C04:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2605C24;
    goto L_2605C08;
L_2605C08:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(eax));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2605C24:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2605C36;
    goto L_2605C2B;
L_2605C2B:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2605C3B;
L_2605C36:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605C3B:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x6u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(ebx + eax + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + ecx*8 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F68u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2605C90;
    goto L_2605C67;
L_2605C67:
    TS32((uint32_t)(0x2621F68u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F68u)) | ebx), &f)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2621F64u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x2621F66u), (uint16_t)(((uint16_t)ecx)));
L_2605C90:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2605CA1;
    goto L_2605C9A;
L_2605C9A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_2605CA6;
L_2605CA1:
    ecx = (uint32_t)((uint32_t)0x2621F60u);
L_2605CA6:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2605CC0u; SPILL(); f_2603EB0(c); RELOAD();
L_2605CC0:
    eax = (uint32_t)(TL32((uint32_t)(0x2621F68u)));
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
L_2605CC9:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_2605270;
    goto L_2605CD6;
L_2605CD6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2605CD7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


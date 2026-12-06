#include "funcs_studiorender.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2106470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2106470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x200u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21066D3;
    goto L_21064A8;
L_21064A8:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x38u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_21064C1;
    goto L_21064B1;
L_21064B1:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
L_21064B8:
    M8((uint32_t)(ebp + 0xFFFFFE12u)) = (uint8_t)((uint8_t)0x0u);
    goto L_21064E5;
L_21064C1:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_21064B8;
    goto L_21064C7;
L_21064C7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(TL32((uint32_t)(edx + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_21064B8;
    goto L_21064D0;
L_21064D0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x17Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFE12u)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21064E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_21064E5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x25u)) & (uint8_t)0x20u), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_21064FA;
    goto L_21064F0;
L_21064F0:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2106506;
L_21064FA:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x7BCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_2106506:
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210650Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210651Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x2Au)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    M32((uint32_t)(ebp + 0xFFFFFE04u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2106539u; SPILL(); f_21028D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x210655Bu; SPILL(); f_2103B50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x9Cu)), (uint32_t)0x1u, &f);
    M8((uint32_t)(ebp + 0xFFFFFE13u)) = (uint8_t)((uint8_t)0x1u);
    if ((!f.zf && f.sf == f.of)) goto L_210659C;
    goto L_2106571;
L_2106571:
    (void)sub32(TL32((uint32_t)(eax + 0x104u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_210658C;
    goto L_210657B;
L_210657B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x210658Au; SPILL(); f_2104E40(c); RELOAD();
    goto L_21065E2;
L_210658C:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x210659Au; SPILL(); f_2104D60(c); RELOAD();
    goto L_21065E2;
L_210659C:
    (void)sub32(TL32((uint32_t)(eax + 0x104u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_21065C2;
    goto L_21065A5;
L_21065A5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE08u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x21065C0u; SPILL(); f_2105200(c); RELOAD();
    goto L_21065D8;
L_21065C2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE08u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x21065D8u; SPILL(); f_2104FA0(c); RELOAD();
L_21065D8:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_21065E2;
    goto L_21065DC;
L_21065DC:
    M8((uint32_t)(ebp + 0xFFFFFE13u)) = (uint8_t)(((uint8_t)eax));
L_21065E2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x21065F1u; SPILL(); f_2105820(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFED0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210664F;
    goto L_21065FA;
L_21065FA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_210663F;
    goto L_2106608;
L_2106608:
    { jt_ = TL32((uint32_t)(eax*4 + 0x21066E8u)); goto L_dispatch; }
L_210660F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_2106642;
L_2106622:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2106642;
L_2106626:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_2106642;
L_210662F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_2106642;
L_2106638:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    goto L_2106642;
L_210663F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_2106642:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    esp -= 4; M32(esp) = 0x210664Fu; SPILL(); f_21027B0(c); RELOAD();
L_210664F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210666Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE13u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(esi);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    if (f.zf) goto L_21066AD;
    goto L_21066A3;
L_21066A3:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21066ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_21066B2;
L_21066AD:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21066B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_21066B2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE12u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_21066C8;
    goto L_21066BB;
L_21066BB:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x17Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21066C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_21066C8:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x21066D3u; SPILL(); f_2102870(c); RELOAD();
L_21066D3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x21066E0u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2106470u: goto L_2106470; case 0x21064A8u: goto L_21064A8; case 0x21064B1u: goto L_21064B1; case 0x21064B8u: goto L_21064B8; case 0x21064C1u: goto L_21064C1; case 0x21064C7u: goto L_21064C7; case 0x21064D0u: goto L_21064D0; case 0x21064E5u: goto L_21064E5; case 0x21064F0u: goto L_21064F0; case 0x21064FAu: goto L_21064FA; case 0x2106506u: goto L_2106506; case 0x2106571u: goto L_2106571; case 0x210657Bu: goto L_210657B; case 0x210658Cu: goto L_210658C; case 0x210659Cu: goto L_210659C; case 0x21065A5u: goto L_21065A5; case 0x21065C2u: goto L_21065C2; case 0x21065D8u: goto L_21065D8; case 0x21065DCu: goto L_21065DC; case 0x21065E2u: goto L_21065E2; case 0x21065FAu: goto L_21065FA; case 0x2106608u: goto L_2106608; case 0x210660Fu: goto L_210660F; case 0x2106622u: goto L_2106622; case 0x2106626u: goto L_2106626; case 0x210662Fu: goto L_210662F; case 0x2106638u: goto L_2106638; case 0x210663Fu: goto L_210663F; case 0x2106642u: goto L_2106642; case 0x210664Fu: goto L_210664F; case 0x21066A3u: goto L_21066A3; case 0x21066ADu: goto L_21066AD; case 0x21066B2u: goto L_21066B2; case 0x21066BBu: goto L_21066BB; case 0x21066C8u: goto L_21066C8; case 0x21066D3u: goto L_21066D3; default: SPILL(); rt_call(c, jt_); return; }
}

void f_21066E7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21066E7:
    { jt_ = TL32((uint32_t)(edi)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x21066E7u: goto L_21066E7; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2106700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2106700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2106801;
    goto L_210672B;
L_210672B:
    ecx = (uint32_t)(TL32((uint32_t)(0x2547FC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x180u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210673Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_210674B;
    goto L_2106742;
L_2106742:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210674Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210674B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2106754u; SPILL(); f_2103700(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edi + 0xB0u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(eax + 0x9Cu)), (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    if ((!f.zf && f.sf == f.of)) goto L_2106813;
    goto L_2106770;
L_2106770:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210677Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2106789u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2106799u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2106799:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
L_210679C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL16((uint32_t)(ebx + edx)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_21067EE;
    goto L_21067B3;
L_21067B3:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    goto L_21067C0;
L_21067C0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)(uint32_t)0x54u; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x21067DCu; SPILL(); f_2106470(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + ebx + 0x52u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_21067C0;
    goto L_21067EE;
L_21067EE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21067F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2106800u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2106801:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210680Du; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2106813:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebx*8));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x38u)) & (uint8_t)0x4u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    if (f.zf) goto L_21068C9;
    goto L_2106838;
L_2106838:
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_21068C9;
    goto L_2106842;
L_2106842:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xDCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2106852u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210685Bu; SPILL(); f_216B9F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1A4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2106870u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x9Cu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2106799;
    goto L_2106884;
L_2106884:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ebx);
L_2106887:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ebx*4)));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_21068B1;
    goto L_2106897;
L_2106897:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA0u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1A4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21068B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_21068B1:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x30u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(ecx + 0x9Cu)), &f);
    if ((f.sf != f.of)) goto L_2106887;
    goto L_21068C4;
L_21068C4:
    goto L_2106799;
L_21068C9:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21068D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21068E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21068EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_210679C;
}

void f_21068F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21068F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21069B5;
    goto L_2106909;
L_2106909:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2547FC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x180u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2106920u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_210692F;
    goto L_2106926;
L_2106926:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210692Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210692F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2106938u; SPILL(); f_2103700(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2106943u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2106950u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + edx)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_210699B;
    goto L_210696A;
L_210696A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2106970:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x54u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2106989u; SPILL(); f_2106470(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + esi + 0x52u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2106970;
    goto L_210699B;
L_210699B:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21069ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21069B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_21069B5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_21069C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21069C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)ebx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2106A44;
    goto L_21069CF;
L_21069CF:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_2106A44;
    goto L_21069D4;
L_21069D4:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(ecx + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_2106A44;
    goto L_21069DA;
L_21069DA:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub16(TL16((uint32_t)(eax + 0x50u)), ((uint16_t)ebx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2106A43;
    goto L_21069ED;
L_21069ED:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x50u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x52u)));
    if (f.zf) goto L_2106A10;
    goto L_2106A00;
L_2106A00:
    ebx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)(uint32_t)0x54u; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS16((uint32_t)(ebx + esi + 0x52u), (uint16_t)(((uint16_t)edx)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    goto L_2106A14;
L_2106A10:
    TS16((uint32_t)(ecx + 0xCu), (uint16_t)(((uint16_t)edx)));
L_2106A14:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (f.zf) goto L_2106A2D;
    goto L_2106A1E;
L_2106A1E:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(((uint16_t)edx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x54u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS16((uint32_t)(edx + esi + 0x50u), (uint16_t)(((uint16_t)edi)));
    goto L_2106A31;
L_2106A2D:
    TS16((uint32_t)(ecx + 0xEu), (uint16_t)(((uint16_t)edi)));
L_2106A31:
    TS16((uint32_t)(eax + 0x52u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(eax + 0x50u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(add16(TL16((uint32_t)(ecx + 0x12u)), ((uint16_t)eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2106A43:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2106A44:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2106AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2106AC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)ebx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2106B44;
    goto L_2106ACF;
L_2106ACF:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_2106B44;
    goto L_2106AD4;
L_2106AD4:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(ecx + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_2106B44;
    goto L_2106ADA;
L_2106ADA:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub16(TL16((uint32_t)(eax + 0x3Cu)), ((uint16_t)ebx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2106B43;
    goto L_2106AED;
L_2106AED:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x3Cu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x3Eu)));
    if (f.zf) goto L_2106B10;
    goto L_2106B00;
L_2106B00:
    ebx = (uint32_t)(edi);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x6u, &f));
    TS16((uint32_t)(ebx + esi + 0x3Eu), (uint16_t)(((uint16_t)edx)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    goto L_2106B14;
L_2106B10:
    TS16((uint32_t)(ecx + 0xCu), (uint16_t)(((uint16_t)edx)));
L_2106B14:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (f.zf) goto L_2106B2D;
    goto L_2106B1E;
L_2106B1E:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x6u, &f));
    TS16((uint32_t)(edx + esi + 0x3Cu), (uint16_t)(((uint16_t)edi)));
    goto L_2106B31;
L_2106B2D:
    TS16((uint32_t)(ecx + 0xEu), (uint16_t)(((uint16_t)edi)));
L_2106B31:
    TS16((uint32_t)(eax + 0x3Eu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(eax + 0x3Cu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(add16(TL16((uint32_t)(ecx + 0x12u)), ((uint16_t)eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2106B43:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2106B44:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2106B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2106B50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2106BD6;
    goto L_2106B5F;
L_2106B5F:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_2106BD6;
    goto L_2106B64;
L_2106B64:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(ecx + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_2106BD6;
    goto L_2106B6A;
L_2106B6A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub16(TL16((uint32_t)(esi + eax*8 + 0x14u)), ((uint16_t)edi), &f);
    eax = (uint32_t)((uint32_t)(esi + eax*8));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2106BD5;
    goto L_2106B7F;
L_2106B7F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x16u)));
    if (f.zf) goto L_2106BA2;
    goto L_2106B92;
L_2106B92:
    edi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(edi + edi*2));
    TS16((uint32_t)(esi + edi*8 + 0x16u), (uint16_t)(((uint16_t)edx)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    goto L_2106BA6;
L_2106BA2:
    TS16((uint32_t)(ecx + 0xCu), (uint16_t)(((uint16_t)edx)));
L_2106BA6:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (f.zf) goto L_2106BBF;
    goto L_2106BB0;
L_2106BB0:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    TS16((uint32_t)(esi + edx*8 + 0x14u), (uint16_t)(((uint16_t)ebx)));
    goto L_2106BC3;
L_2106BBF:
    TS16((uint32_t)(ecx + 0xEu), (uint16_t)(((uint16_t)ebx)));
L_2106BC3:
    TS16((uint32_t)(eax + 0x16u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(eax + 0x14u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(add16(TL16((uint32_t)(ecx + 0x12u)), ((uint16_t)eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2106BD5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2106BD6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2106BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2106BE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2106C66;
    goto L_2106BEF;
L_2106BEF:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_2106C66;
    goto L_2106BF4;
L_2106BF4:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(ecx + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_2106C66;
    goto L_2106BFA;
L_2106BFA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub16(TL16((uint32_t)(esi + eax*4 + 0x8u)), ((uint16_t)edi), &f);
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2106C65;
    goto L_2106C0F;
L_2106C0F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    edx = (uint32_t)(TL16((uint32_t)(eax + 0xAu)));
    if (f.zf) goto L_2106C32;
    goto L_2106C22;
L_2106C22:
    edi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(edi + edi*2));
    TS16((uint32_t)(esi + edi*4 + 0xAu), (uint16_t)(((uint16_t)edx)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    goto L_2106C36;
L_2106C32:
    TS16((uint32_t)(ecx + 0xCu), (uint16_t)(((uint16_t)edx)));
L_2106C36:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (f.zf) goto L_2106C4F;
    goto L_2106C40;
L_2106C40:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    TS16((uint32_t)(esi + edx*4 + 0x8u), (uint16_t)(((uint16_t)ebx)));
    goto L_2106C53;
L_2106C4F:
    TS16((uint32_t)(ecx + 0xEu), (uint16_t)(((uint16_t)ebx)));
L_2106C53:
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(eax + 0x8u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(add16(TL16((uint32_t)(ecx + 0x12u)), ((uint16_t)eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2106C65:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2106C66:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2106C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2106C70:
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
    if (!f.zf) goto L_2106DD7;
    goto L_2106C88;
L_2106C88:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)((uint32_t)(edi + 0x20u));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2106CAC;
    goto L_2106C92;
L_2106C92:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_2106CAC;
    goto L_2106C99;
L_2106C99:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_2106CAC;
    goto L_2106C9E;
L_2106C9E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2106CAAu; SPILL(); f_2104900(c); RELOAD();
    goto L_2106CD5;
L_2106CAC:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2106CBA;
    goto L_2106CB2;
L_2106CB2:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_2106CC4;
L_2106CBA:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_2106CC4:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
L_2106CD5:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2106CEB;
    goto L_2106CDE;
L_2106CDE:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_2106CEB;
    goto L_2106CE2;
L_2106CE2:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_2106D7A;
    goto L_2106CEB;
L_2106CEB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2106CF4u; SPILL(); f_2103A30(c); RELOAD();
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2106D17;
    goto L_2106CFD;
L_2106CFD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_2106D17;
    goto L_2106D04;
L_2106D04:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_2106D17;
    goto L_2106D09;
L_2106D09:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2106D15u; SPILL(); f_2104900(c); RELOAD();
    goto L_2106D40;
L_2106D17:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2106D25;
    goto L_2106D1D;
L_2106D1D:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_2106D2F;
L_2106D25:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_2106D2F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
L_2106D40:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2106D52;
    goto L_2106D49;
L_2106D49:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_2106D52;
    goto L_2106D4D;
L_2106D4D:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_2106D7A;
    goto L_2106D52;
L_2106D52:
    (void)sub32(TL32((uint32_t)(0x218E334u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_2106D6F;
    goto L_2106D5B;
L_2106D5B:
    TS32((uint32_t)(0x218E334u), (uint32_t)(inc32(TL32((uint32_t)(0x218E334u)), &f)));
    { uint32_t v_ = 0x217E2F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E104u)); esp -= 4; M32(esp) = 0x2106D6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2106D6F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2106D7A:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)((uint32_t)(ecx + edx*8 + 0x8u));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_2106DAE;
    goto L_2106D86;
L_2106D86:
    (void)sub32(TL32((uint32_t)(0x218E330u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_2106D6F;
    goto L_2106D8F;
L_2106D8F:
    TS32((uint32_t)(0x218E330u), (uint32_t)(inc32(TL32((uint32_t)(0x218E330u)), &f)));
    { uint32_t v_ = 0x217E2C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E104u)); esp -= 4; M32(esp) = 0x2106DA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2106DAE:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2106DC5;
    goto L_2106DB9;
L_2106DB9:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_2106DC5;
    goto L_2106DC0;
L_2106DC0:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_2106DCC;
    goto L_2106DC5;
L_2106DC5:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    goto L_2106DDD;
L_2106DCC:
    esi = (uint32_t)(add32(esi, esi, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    eax = (uint32_t)((uint32_t)(eax + esi*8 + 0x8u));
    goto L_2106DDD;
L_2106DD7:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
L_2106DDD:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2106DF1;
    goto L_2106DE2;
L_2106DE2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2106DF1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2106E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2106E00:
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
    if (!f.zf) goto L_2106F67;
    goto L_2106E18;
L_2106E18:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)((uint32_t)(edi + 0x20u));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2106E3C;
    goto L_2106E22;
L_2106E22:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_2106E3C;
    goto L_2106E29;
L_2106E29:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_2106E3C;
    goto L_2106E2E;
L_2106E2E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2106E3Au; SPILL(); f_2104980(c); RELOAD();
    goto L_2106E65;
L_2106E3C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2106E4A;
    goto L_2106E42;
L_2106E42:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_2106E54;
L_2106E4A:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_2106E54:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
L_2106E65:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2106E7B;
    goto L_2106E6E;
L_2106E6E:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_2106E7B;
    goto L_2106E72;
L_2106E72:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_2106F0A;
    goto L_2106E7B;
L_2106E7B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2106E84u; SPILL(); f_2103AC0(c); RELOAD();
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2106EA7;
    goto L_2106E8D;
L_2106E8D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_2106EA7;
    goto L_2106E94;
L_2106E94:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_2106EA7;
    goto L_2106E99;
L_2106E99:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2106EA5u; SPILL(); f_2104980(c); RELOAD();
    goto L_2106ED0;
L_2106EA7:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2106EB5;
    goto L_2106EAD;
L_2106EAD:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_2106EBF;
L_2106EB5:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_2106EBF:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
L_2106ED0:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2106EE2;
    goto L_2106ED9;
L_2106ED9:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_2106EE2;
    goto L_2106EDD;
L_2106EDD:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_2106F0A;
    goto L_2106EE2;
L_2106EE2:
    (void)sub32(TL32((uint32_t)(0x218E33Cu)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_2106EFF;
    goto L_2106EEB;
L_2106EEB:
    TS32((uint32_t)(0x218E33Cu), (uint32_t)(inc32(TL32((uint32_t)(0x218E33Cu)), &f)));
    { uint32_t v_ = 0x217E2F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E104u)); esp -= 4; M32(esp) = 0x2106EFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2106EFF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2106F0A:
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    edx = (uint32_t)((uint32_t)(ecx + edx*4 + 0x8u));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_2106F3D;
    goto L_2106F15;
L_2106F15:
    (void)sub32(TL32((uint32_t)(0x218E338u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_2106EFF;
    goto L_2106F1E;
L_2106F1E:
    TS32((uint32_t)(0x218E338u), (uint32_t)(inc32(TL32((uint32_t)(0x218E338u)), &f)));
    { uint32_t v_ = 0x217E2C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E104u)); esp -= 4; M32(esp) = 0x2106F2Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2106F3D:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2106F54;
    goto L_2106F48;
L_2106F48:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_2106F54;
    goto L_2106F4F;
L_2106F4F:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_2106F5B;
    goto L_2106F54;
L_2106F54:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    goto L_2106F6D;
L_2106F5B:
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(eax + ecx*4 + 0x8u));
    goto L_2106F6D;
L_2106F67:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(edx));
L_2106F6D:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2106F81;
    goto L_2106F72;
L_2106F72:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2106F81:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2106F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2106F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2106FA1u; SPILL(); f_21069C0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + ebx + 0x52u), (uint16_t)(((uint16_t)ecx)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2106FCD;
    goto L_2106FBC;
L_2106FBC:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    edx = (uint32_t)(ecx);
    TS16((uint32_t)(eax + ebx + 0x50u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edi)));
    goto L_2106FE2;
L_2106FCD:
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL16((uint32_t)(ecx + ebx + 0x50u)));
    TS16((uint32_t)(eax + ebx + 0x50u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(ecx + ebx + 0x50u), (uint16_t)(((uint16_t)edi)));
L_2106FE2:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2106FFB;
    goto L_2106FEC;
L_2106FEC:
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2106FFB:
    ecx = (uint32_t)(((uint16_t)edx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS16((uint32_t)(ecx + ebx + 0x52u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2107020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2107020:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x2Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x24u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x26u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x28u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x2Au), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x2Cu), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x4Au), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_2107090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2107090;
L_2106A50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2106A83;
    goto L_2106A60;
L_2106A60:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2106A7C;
    goto L_2106A66;
L_2106A66:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2106A76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2106A7C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2106A83:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2106AAF;
    goto L_2106A8E;
L_2106A8E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2106AA8;
    goto L_2106A92;
L_2106A92:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2106AA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2106AA8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2106AAF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2107090:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x34u));
    esp -= 4; M32(esp) = 0x210709Cu; SPILL(); f_21041E0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx + 0x3Cu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_21070C7;
    goto L_21070A2;
L_21070A2:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21070C0;
    goto L_21070A9;
L_21070A9:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21070B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)((uint32_t)0x0u));
L_21070C0:
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)((uint32_t)0x0u));
L_21070C7:
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0x21070CFu; SPILL(); f_2104170(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_21070FA;
    goto L_21070D5;
L_21070D5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21070F3;
    goto L_21070DC;
L_21070DC:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21070ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
L_21070F3:
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
L_21070FA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2106A50;
}

void f_2107110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2107110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2107121u; SPILL(); f_2106AC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + ebx + 0x3Eu), (uint16_t)(((uint16_t)ecx)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_210714D;
    goto L_210713C;
L_210713C:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    edx = (uint32_t)(ecx);
    TS16((uint32_t)(eax + ebx + 0x3Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edi)));
    goto L_2107162;
L_210714D:
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    edx = (uint32_t)(TL16((uint32_t)(ecx + ebx + 0x3Cu)));
    TS16((uint32_t)(eax + ebx + 0x3Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(ecx + ebx + 0x3Cu), (uint16_t)(((uint16_t)edi)));
L_2107162:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_210717B;
    goto L_210716C;
L_210716C:
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_210717B:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    TS16((uint32_t)(ecx + ebx + 0x3Eu), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_21071A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21071A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x21071B1u; SPILL(); f_2106B50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x16u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_21071DE;
    goto L_21071CE;
L_21071CE:
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    eax = (uint32_t)(ebx);
    TS16((uint32_t)(ecx + 0x14u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edi)));
    goto L_21071F3;
L_21071DE:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ebx = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x14u)));
    TS16((uint32_t)(ecx + 0x14u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebx + 0x14u), (uint16_t)(((uint16_t)edi)));
L_21071F3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_210720C;
    goto L_21071FD;
L_21071FD:
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_210720C:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(edx + eax*8 + 0x16u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2107230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2107230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2107241u; SPILL(); f_2106BE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0xAu), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_210726E;
    goto L_210725E;
L_210725E:
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    eax = (uint32_t)(ebx);
    TS16((uint32_t)(ecx + 0x8u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edi)));
    goto L_2107283;
L_210726E:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ebx = (uint32_t)((uint32_t)(edx + eax*4));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x8u)));
    TS16((uint32_t)(ecx + 0x8u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebx + 0x8u), (uint16_t)(((uint16_t)edi)));
L_2107283:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_210729C;
    goto L_210728D;
L_210728D:
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_210729C:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(edx + eax*4 + 0xAu), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_21072C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21072C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2107318;
    goto L_21072CE;
L_21072CE:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21072D8u; SPILL(); f_2103FB0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2107318;
    goto L_21072DC;
L_21072DC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, esi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2107318;
    goto L_21072E8;
L_21072E8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21072F4;
    goto L_21072EC;
L_21072EC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    goto L_21072FA;
L_21072F4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
L_21072FA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2107309;
    goto L_2107301;
L_2107301:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_210730F;
L_2107309:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
L_210730F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x18u)), &f)));
L_2107318:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_210732A;
    goto L_2107322;
L_2107322:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    goto L_2107330;
L_210732A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
L_2107330:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2107343;
    goto L_2107337;
L_2107337:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2107343:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2107350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2107350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (f.zf) goto L_21073C9;
    goto L_210735E;
L_210735E:
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.sf) goto L_21073AC;
    goto L_210736F;
L_210736F:
    esi = (uint32_t)((uint32_t)(eax + edi + 0x4u));
L_2107373:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x210737Du; SPILL(); f_2104250(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_21073A6;
    goto L_2107383;
L_2107383:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210739F;
    goto L_2107389;
L_2107389:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2107399u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_210739F:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_21073A6:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.sf) goto L_2107373;
    goto L_21073A9;
L_21073A9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_21073AC:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_21073BF;
    goto L_21073B3;
L_21073B3:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21073B9u; SPILL(); f_2101C90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_21073BF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_21073C9:
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x21073D1u; SPILL(); f_2104250(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_21073FC;
    goto L_21073D7;
L_21073D7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21073F5;
    goto L_21073DE;
L_21073DE:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21073EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_21073F5:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_21073FC:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_210740B;
    goto L_2107402;
L_2107402:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2107408u; SPILL(); f_2101C90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_210740B:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2107420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2107420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2107478;
    goto L_210742E;
L_210742E:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2107438u; SPILL(); f_2104030(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2107478;
    goto L_210743C;
L_210743C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, esi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2107478;
    goto L_2107448;
L_2107448:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2107454;
    goto L_210744C;
L_210744C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    goto L_210745A;
L_2107454:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
L_210745A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2107469;
    goto L_2107461;
L_2107461:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    goto L_210746F;
L_2107469:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
L_210746F:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x18u)), &f)));
L_2107478:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_210748A;
    goto L_2107482;
L_2107482:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    goto L_2107490;
L_210748A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(esi));
L_2107490:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_21074A3;
    goto L_2107497;
L_2107497:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_21074A3:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_21074B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21074B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x383E00u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2107538;
    goto L_21074C4;
L_21074C4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_21074C6:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(esi)), edx, &f);
    if (!f.zf) goto L_2107530;
    goto L_21074D5;
L_21074D5:
    edi = (uint32_t)((uint32_t)(ecx + 0x383DF4u));
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x21074E7u; SPILL(); f_2103FB0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2107521;
    goto L_21074EB;
L_21074EB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, esi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2107521;
    goto L_21074F7;
L_21074F7:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2107500;
    goto L_21074FB;
L_21074FB:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    goto L_2107503;
L_2107500:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
L_2107503:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2107512;
    goto L_210750A;
L_210750A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_2107518;
L_2107512:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
L_2107518:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x18u)), &f)));
L_2107521:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(esi));
L_2107530:
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_21074C6;
    goto L_2107536;
L_2107536:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2107538:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2107540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2107540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x383E00u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_21075C3;
    goto L_2107555;
L_2107555:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x4u)), &f);
    if (f.zf) goto L_2107568;
    goto L_210755F;
L_210755F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2107555;
    goto L_2107566;
L_2107566:
    goto L_21075C3;
L_2107568:
    edi = (uint32_t)((uint32_t)(ecx + 0x383DF4u));
    ecx = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x210757Au; SPILL(); f_2103FB0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_21075BA;
    goto L_210757E;
L_210757E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, esi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_21075BA;
    goto L_210758A;
L_210758A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2107596;
    goto L_210758E;
L_210758E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    goto L_210759C;
L_2107596:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_210759C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21075AB;
    goto L_21075A3;
L_21075A3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_21075B1;
L_21075AB:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
L_21075B1:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x18u)), &f)));
L_21075BA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(esi));
L_21075C3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    (void)sub16(TL16((uint32_t)(ecx + eax + 0x16u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_210785B;
    goto L_21075DB;
L_21075DB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(edi, TL32((uint32_t)(ecx)), &f);
    if ((f.sf != f.of)) goto L_210785B;
    goto L_21075EC;
L_21075EC:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
L_21075F5:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2107846;
    goto L_2107607;
L_2107607:
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(esi);
    (void)sub16(((uint16_t)esi), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2107846;
    goto L_210761C;
L_210761C:
    goto L_2107623;
L_2107620:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2107623:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xAu)));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    if (f.zf) goto L_210782C;
    goto L_2107645;
L_2107645:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)sub16(((uint16_t)esi), M16((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_210782C;
    goto L_2107653;
L_2107653:
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x54u; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(edx + 0x8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    if (f.zf) goto L_21077F8;
    goto L_2107668;
L_2107668:
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x24u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)((uint32_t)(edi + 0x18u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_21076CC;
    goto L_2107689;
L_2107689:
    TS32((uint32_t)(0x218E340u), (uint32_t)(sub32(TL32((uint32_t)(0x218E340u)), ecx, &f)));
L_2107690:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(((uint16_t)ebx));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(TL16((uint32_t)(eax + edi + 0x3Eu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x21076A8u; SPILL(); f_2106AC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS16((uint32_t)(edx + edi + 0x3Eu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2107690;
    goto L_21076C6;
L_21076C6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_21076CC:
    (void)sub16(TL16((uint32_t)(esi + 0x12u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_210771B;
    goto L_21076D3;
L_21076D3:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x21076DAu; SPILL(); f_2104170(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2107703;
    goto L_21076E0;
L_21076E0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21076FC;
    goto L_21076E6;
L_21076E6:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21076F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_21076FC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2107703:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0xFFFF0000u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
L_210771B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2107743;
    goto L_2107729;
L_2107729:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2107743;
    goto L_210772D;
L_210772D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + esi*2));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210773Du; SPILL(); f_216BEF0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2107743:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(sub32(TL32((uint32_t)(edi + 0x10u)), esi, &f)));
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2107786;
    goto L_210774C;
L_210774C:
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2107780;
    goto L_2107759;
L_2107759:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2107779;
    goto L_2107760;
L_2107760:
    eax = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210776Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2107779:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_2107780:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
L_2107786:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x34u));
    esp -= 4; M32(esp) = 0x2107793u; SPILL(); f_2106B50(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x44u)));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    TS16((uint32_t)(eax + edx*8 + 0x16u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0x44u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(TL16((uint32_t)(edi + 0x46u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_21077F8;
    goto L_21077AF;
L_21077AF:
    ecx = (uint32_t)((uint32_t)(edi + 0x34u));
    esp -= 4; M32(esp) = 0x21077B7u; SPILL(); f_21041E0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x3Cu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_21077E2;
    goto L_21077BD;
L_21077BD:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21077DB;
    goto L_21077C4;
L_21077C4:
    edx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21077D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x34u), (uint32_t)((uint32_t)0x0u));
L_21077DB:
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x0u));
L_21077E2:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edi + 0x44u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0xFFFF0000u));
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)(ecx));
L_21077F8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2107804u; SPILL(); f_2106BE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS16((uint32_t)(ecx + esi + 0xAu), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x10u)));
    TS16((uint32_t)(eax + 0x10u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_2107832;
L_210782C:
    eax = (uint32_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_2107832:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2107620;
    goto L_2107840;
L_2107840:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_2107846:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(dec32(edi, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)sub32(edi, TL32((uint32_t)(ecx)), &f);
    if ((f.sf == f.of)) goto L_21075F5;
    goto L_210785A;
L_210785A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_210785B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2107870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2107870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edi = (uint32_t)((uint32_t)(edi + eax*4));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0xAu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x20u)), &f);
    if (f.zf) goto L_210791B;
    goto L_2107895;
L_2107895:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + 0xAu), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0x21078A9u; SPILL(); f_2104450(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_21078BD;
    goto L_21078B9;
L_21078B9:
    ebx = (uint32_t)(ecx);
    goto L_21078CF;
L_21078BD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0x21078CBu; SPILL(); f_2107110(c); RELOAD();
    ebx = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
L_21078CF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(0x218E340u), (uint32_t)(inc32(TL32((uint32_t)(0x218E340u)), &f)));
    eax = (uint32_t)(((uint16_t)ebx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x18u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21078F3u; SPILL(); f_2103C10(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x46u)));
    TS16((uint32_t)(edi + 0x8u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0x46u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x46u)), &f)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(esi + 0x44u)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_210790E;
    goto L_210790A;
L_210790A:
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)ebx)));
L_210790E:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_210791B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2107930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2107930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x44u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2107A52;
    goto L_210795E;
L_210795E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    fpush(c, MF64((uint32_t)(0x217E298u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
L_210796C:
    edx = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x6u, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x32u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_21079BC;
    goto L_2107983;
L_2107983:
    edi = (uint32_t)(TL16((uint32_t)(edx + 0x34u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_21079BC;
    goto L_210798C;
L_210798C:
    esi = (uint32_t)(TL16((uint32_t)(edx + 0x36u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_21079BC;
    goto L_2107995;
L_2107995:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x94u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0xECu)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + ebx + 0xCu)), &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x74u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x4Cu)), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    if (!f.zf) goto L_2107A35;
    goto L_21079BC;
L_21079BC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ecx));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ecx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ecx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    if ((!f.cf && !f.zf)) goto L_2107A35;
    goto L_21079E7;
L_21079E7:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFECu)));
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((!f.cf && !f.zf)) goto L_2107A35;
    goto L_21079F0;
L_21079F0:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((!f.cf && !f.zf)) goto L_2107A35;
    goto L_21079F9;
L_21079F9:
    fpush(c, (double)MF32((uint32_t)(edx + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = ST(0) - (double)MF32((uint32_t)(ecx + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ecx + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ecx + 0x14u));
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    if ((!f.cf && !f.zf)) goto L_2107A35;
    goto L_2107A23;
L_2107A23:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFECu)));
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((!f.cf && !f.zf)) goto L_2107A35;
    goto L_2107A2C;
L_2107A2C:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_2107AAE;
    goto L_2107A35;
L_2107A35:
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x3Eu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_210796C;
    goto L_2107A4A;
L_2107A4A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0); fpop(c);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2107A52:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2107A5Bu; SPILL(); f_2104450(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2107A85;
    goto L_2107A68;
L_2107A68:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2107A71u; SPILL(); f_2107110(c); RELOAD();
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi)), &f));
    if (f.zf) goto L_2107A83;
    goto L_2107A7A;
L_2107A7A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2107A83u; SPILL(); f_2102490(c); RELOAD();
L_2107A83:
    eax = (uint32_t)(esi);
L_2107A85:
    TS32((uint32_t)(0x218E340u), (uint32_t)(inc32(TL32((uint32_t)(0x218E340u)), &f)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebx + 0x44u)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2107A9A;
    goto L_2107A96;
L_2107A96:
    TS16((uint32_t)(ebx + 0x44u), (uint16_t)(((uint16_t)eax)));
L_2107A9A:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x46u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(ebx + 0x46u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2107AAE:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2107AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2107AC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2107B4B;
    goto L_2107AE4;
L_2107AE4:
    goto L_2107AF0;
L_2107AF0:
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x3Cu)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + ecx*4 + 0x4u)));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_2107B2A;
    goto L_2107B08;
L_2107B08:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)(TL16((uint32_t)(ebx + edx*4 + 0x7Cu)));
    eax = (uint32_t)((uint32_t)(ebx + edx*4));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x74u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2107B28u; SPILL(); f_2107870(c); RELOAD();
    goto L_2107B41;
L_2107B2A:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)((uint32_t)(ebx + ecx*4 + 0x44u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2107B41u; SPILL(); f_2107930(c); RELOAD();
L_2107B41:
    M16((uint32_t)(ebp + esi*2 + 0xFFFFFFECu)) = (uint16_t)(((uint16_t)eax));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(ebx)), &f);
    if ((f.sf != f.of)) goto L_2107AF0;
    goto L_2107B4B;
L_2107B4B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x1u);
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2107C82;
    goto L_2107B5E;
L_2107B5E:
    edi = (uint32_t)(edi);
L_2107B60:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2107B81;
    goto L_2107B73;
L_2107B73:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2107B81u; SPILL(); f_2103840(c); RELOAD();
L_2107B81:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2107BA7;
    goto L_2107B94;
L_2107B94:
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2107BA4u; SPILL(); f_216BEF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2107BA7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + edi*2));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2107BB8;
    goto L_2107BB1;
L_2107BB1:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFECu)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
L_2107BB8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2107BD9;
    goto L_2107BCB;
L_2107BCB:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2107BD9u; SPILL(); f_2103840(c); RELOAD();
L_2107BD9:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2107BFF;
    goto L_2107BEC;
L_2107BEC:
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2107BFCu; SPILL(); f_216BEF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2107BFF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + edi*2));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2107C14;
    goto L_2107C09;
L_2107C09:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + edx*2 + 0xFFFFFFECu)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_2107C14:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2107C35;
    goto L_2107C27;
L_2107C27:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2107C35u; SPILL(); f_2103840(c); RELOAD();
L_2107C35:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2107C5B;
    goto L_2107C48;
L_2107C48:
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2107C58u; SPILL(); f_216BEF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2107C5B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + edi*2));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2107C70;
    goto L_2107C65;
L_2107C65:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + edx*2 + 0xFFFFFFEEu)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_2107C70:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_2107B60;
    goto L_2107C82;
L_2107C82:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2107C8Fu; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2107CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2107CA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x448u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2107CDDu; SPILL(); f_2103C10(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2107CF4u; SPILL(); f_2103C10(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC74u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2107D0Bu; SPILL(); f_2103C10(c); RELOAD();
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBB8u));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)((uint32_t)0x2u);
    M8((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x2107D5Fu; SPILL(); f_21030F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBB8u)), (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_2107D80;
    goto L_2107D6B;
L_2107D6B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2107D7Au; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
L_2107D80:
    fpush(c, 1.0);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBB8u));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2107D95u; SPILL(); f_21030F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBB8u)), (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2107D6B;
    goto L_2107DA1;
L_2107DA1:
    fpush(c, 0.0);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2107DB0u; SPILL(); f_21030F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBB8u)), (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2107D6B;
    goto L_2107DBC;
L_2107DBC:
    fpush(c, 1.0);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2107DCBu; SPILL(); f_21030F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBB8u)), (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2107D6B;
    goto L_2107DD7;
L_2107DD7:
    (void)sub8(TL8((uint32_t)(edi + 0x48u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2107DE8;
    goto L_2107DDD;
L_2107DDD:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2107DE8u; SPILL(); f_2107AC0(c); RELOAD();
L_2107DE8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2107DF7u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
}

void f_2107E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2107E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    edx = (uint32_t)((uint32_t)(eax + edx*4));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)((uint32_t)(ebx + ebx*2));
    edx = (uint32_t)((uint32_t)(eax + edx*4));
    eax = (uint32_t)((uint32_t)(eax + ecx*4));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xBu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xBu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)edx)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xBu)));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)ecx)), &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_21080E0;
    goto L_2107E67;
L_2107E67:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | TL8((uint32_t)(edx + 0xBu))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)ecx)), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_21080E0;
    goto L_2107E77;
L_2107E77:
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(logic32(0, &f));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_2107E97;
    goto L_2107E90;
L_2107E90:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_2107EA1;
L_2107E97:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2107EA4;
    goto L_2107E9C;
L_2107E9C:
    eax = (uint32_t)((uint32_t)0x4u);
L_2107EA1:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
L_2107EA4:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2107EB3;
    goto L_2107EAE;
L_2107EAE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    goto L_2107EBB;
L_2107EB3:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2107EBE;
    goto L_2107EB8;
L_2107EB8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
L_2107EBB:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
L_2107EBE:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(logic32(0, &f));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_2107ED9;
    goto L_2107ED2;
L_2107ED2:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_2107EE3;
L_2107ED9:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2107EE6;
    goto L_2107EDE;
L_2107EDE:
    ecx = (uint32_t)((uint32_t)0x4u);
L_2107EE3:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_2107EE6:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2107EF5;
    goto L_2107EF0;
L_2107EF0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
    goto L_2107EFD;
L_2107EF5:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2107F00;
    goto L_2107EFA;
L_2107EFA:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x8u), &f));
L_2107EFD:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_2107F00:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(logic32(0, &f));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_2107F18;
    goto L_2107F11;
L_2107F11:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_2107F22;
L_2107F18:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2107F22;
    goto L_2107F1D;
L_2107F1D:
    eax = (uint32_t)((uint32_t)0x4u);
L_2107F22:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2107F31;
    goto L_2107F2C;
L_2107F2C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    goto L_2107F39;
L_2107F31:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2107F39;
    goto L_2107F36;
L_2107F36:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
L_2107F39:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & edx), &f);
    if (!f.zf) goto L_21080E0;
    goto L_2107F4B;
L_2107F4B:
    (void)sub8(TL8((uint32_t)(edi + 0x48u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2107F5F;
    goto L_2107F51;
L_2107F51:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2107F9F;
    goto L_2107F55;
L_2107F55:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2107F9F;
    goto L_2107F5B;
L_2107F5B:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2107F9F;
    goto L_2107F5F;
L_2107F5F:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2107F6C;
    goto L_2107F63;
L_2107F63:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), ecx, &f);
    if (!f.zf) goto L_2107F6C;
    goto L_2107F68;
L_2107F68:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2107F9F;
    goto L_2107F6C;
L_2107F6C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2107F8Du; SPILL(); f_2107CA0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi + 0x48u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_21080E0;
    goto L_2107F97;
L_2107F97:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_21080E0;
    goto L_2107F9F;
L_2107F9F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2107FACu; SPILL(); f_2107870(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2107FC2u; SPILL(); f_2107870(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2107FD8u; SPILL(); f_2107870(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2107FFC;
    goto L_2107FEE;
L_2107FEE:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2107FFCu; SPILL(); f_2103840(c); RELOAD();
L_2107FFC:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2108023;
    goto L_210800F;
L_210800F:
    edx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*2));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2108020u; SPILL(); f_216BEF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2108023:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)(eax + ebx*2));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2108034;
    goto L_210802D;
L_210802D:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)ecx)));
L_2108034:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2108052;
    goto L_2108044;
L_2108044:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2108052u; SPILL(); f_2103840(c); RELOAD();
L_2108052:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2108079;
    goto L_2108065;
L_2108065:
    edx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*2));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2108076u; SPILL(); f_216BEF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2108079:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)(eax + ebx*2));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_210808A;
    goto L_2108083;
L_2108083:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)ecx)));
L_210808A:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_21080A8;
    goto L_210809A;
L_210809A:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x21080A8u; SPILL(); f_2103840(c); RELOAD();
L_21080A8:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x10u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_21080CF;
    goto L_21080BB;
L_21080BB:
    edx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi*2));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21080CCu; SPILL(); f_216BEF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_21080CF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + esi*2));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21080E0;
    goto L_21080D9;
L_21080D9:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_21080E0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x21080EDu; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_2108100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2108100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_21081F2;
    goto L_2108126;
L_2108126:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(ecx)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_21081F2;
    goto L_2108142;
L_2108142:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    goto L_2108152;
L_2108150:
    esi = (uint32_t)(logic32(0, &f));
L_2108152:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ecx + 0x1Cu)), esi, &f);
    if (f.zf) goto L_21081DD;
    goto L_2108166;
L_2108166:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_21081DD;
    goto L_210816E;
L_210816E:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
L_2108171:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x12u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_21081CA;
    goto L_210817D;
L_210817D:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_21081CA;
    goto L_2108183;
L_2108183:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    edx = (uint32_t)(TL16((uint32_t)(ecx + eax*2 + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(ecx + eax*2 + 0x2u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL16((uint32_t)(eax + edi*2)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x21081BDu; SPILL(); f_2107E00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    (void)sub32(esi, TL32((uint32_t)(ebx)), &f);
    if ((f.sf != f.of)) goto L_2108183;
    goto L_21081C7;
L_21081C7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_21081CA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1Bu, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_2108171;
    goto L_21081DA;
L_21081DA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_21081DD:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x28u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if ((f.sf != f.of)) goto L_2108150;
    goto L_21081F0;
L_21081F0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_21081F2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2108200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2108200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xB4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edx + 0x48u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2108315;
    goto L_2108220;
L_2108220:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    goto L_210822A;
L_2108228:
    ecx = (uint32_t)(edi);
L_210822A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xB4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xB8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(add32(edi, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2108263u; SPILL(); f_2166120(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_2108271;
    goto L_2108269;
L_2108269:
    TS32((uint32_t)(edi + 0x6Cu), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x70u), (uint32_t)(edx));
    goto L_21082A1;
L_2108271:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x56534449u, &f);
    if (!f.zf) goto L_2108284;
    goto L_2108279;
L_2108279:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_2108284;
    goto L_2108280;
L_2108280:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_2108286;
L_2108284:
    ecx = (uint32_t)(logic32(0, &f));
L_2108286:
    TS32((uint32_t)(edi + 0x6Cu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x56534449u, &f);
    if (!f.zf) goto L_210829C;
    goto L_2108291;
L_2108291:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_210829C;
    goto L_2108298;
L_2108298:
    eax = (uint32_t)(add32(eax, ecx, &f));
    goto L_210829E;
L_210829C:
    eax = (uint32_t)(logic32(0, &f));
L_210829E:
    TS32((uint32_t)(edi + 0x70u), (uint32_t)(eax));
L_21082A1:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + ebx + 0x6Cu));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_21082ED;
    goto L_21082BC;
L_21082BC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21082CDu; SPILL(); f_2166120(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21082E4;
    goto L_21082D1;
L_21082D1:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x56434449u, &f);
    if (!f.zf) goto L_21082E4;
    goto L_21082D9;
L_21082D9:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_21082E4;
    goto L_21082E0;
L_21082E0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    goto L_21082E6;
L_21082E4:
    eax = (uint32_t)(logic32(0, &f));
L_21082E6:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2108320;
    goto L_21082ED;
L_21082ED:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x21082F8u; SPILL(); f_2108100(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x20u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x74u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x48u)), &f);
    if ((f.sf != f.of)) goto L_2108228;
    goto L_2108315;
L_2108315:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2108320:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2108330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2108330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_210836A;
    goto L_2108348;
L_2108348:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    goto L_2108350;
L_2108350:
    edx = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x54u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(edx + esi)), ebx, &f);
    if (f.zf) goto L_2108388;
    goto L_210835B;
L_210835B:
    eax = (uint32_t)(TL16((uint32_t)(edx + esi + 0x52u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2108350;
    goto L_210836A;
L_210836A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2108377u; SPILL(); f_21042C0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2108391;
    goto L_2108384;
L_2108384:
    esi = (uint32_t)(eax);
    goto L_210839F;
L_2108388:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2108391:
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi)), &f));
    if (f.zf) goto L_210839F;
    goto L_210839A;
L_210839A:
    esp -= 4; M32(esp) = 0x210839Fu; SPILL(); f_2107020(c); RELOAD();
L_210839F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_21083B8;
    goto L_21083AF;
L_21083AF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x21083B8u; SPILL(); f_2106F90(c); RELOAD();
L_21083B8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)esi)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + edx), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_21083E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21083E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(ecx);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2108906;
    goto L_2108402;
L_2108402:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), ebx, &f);
    if (f.zf) goto L_2108906;
    goto L_210840D;
L_210840D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x48u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7FF00u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xA0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x210843Cu; SPILL(); f_2102020(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x210844Eu; SPILL(); f_2103210(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2108466;
    goto L_2108452;
L_2108452:
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(ebx));
    goto L_2108906;
L_2108466:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEBu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E398u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210847Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEBu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_21084BC;
    goto L_210847F;
L_210847F:
    ecx = (uint32_t)(TL32((uint32_t)(0x2547FC8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = 0x217E388u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2108499u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2547FC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x11Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21084A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21084B0u; SPILL(); f_2102180(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_21084BA;
    goto L_21084B7;
L_21084B7:
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(ebx);
L_21084BA:
    ebx = (uint32_t)(logic32(0, &f));
L_21084BC:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x217E384u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_21084DA;
    goto L_21084D3;
L_21084D3:
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    goto L_21084DF;
L_21084DA:
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
L_21084DF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M8((uint32_t)(ebp + 0xFFFFFFD5u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x9Cu)), (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    if ((!f.zf && f.sf == f.of)) goto L_2108506;
    goto L_21084FA;
L_21084FA:
    M8((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(TL32((uint32_t)(eax + 0x104u)), ebx, &f);
    if (f.zf) goto L_210850A;
    goto L_2108506;
L_2108506:
    M8((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint8_t)((uint8_t)0x0u);
L_210850A:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x30u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_210851F;
    goto L_210851A;
L_210851A:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_2108528;
L_210851F:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf == f.of)) goto L_2108528;
    goto L_2108526;
L_2108526:
    ebx = (uint32_t)(ecx);
L_2108528:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x210853Du; SPILL(); f_21034E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.sf != f.of)) goto L_2108564;
    goto L_2108547;
L_2108547:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E338u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E104u)); esp -= 4; M32(esp) = 0x210855Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_21088F5;
L_2108564:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(eax*4 + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x2108576u; SPILL(); f_216EA00(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x210858Bu; SPILL(); f_2103540(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + ebx*2));
    eax = (uint32_t)((uint32_t)(eax*4 + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x210859Fu; SPILL(); f_216EA00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x21085B2u; SPILL(); f_2104A00(c); RELOAD();
    fpush(c, (double)(int32_t)M32((uint32_t)(esi + 0x383E0Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx + 0x4u));
    ST(0) = ST(0) * MF64((uint32_t)(0x217E330u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if (f.cf) goto L_210860B;
    goto L_21085E8;
L_21085E8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x383E00u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2108608u; SPILL(); f_2107540(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_210860B:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x12u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2108633;
    goto L_2108617;
L_2108617:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(TL16((uint32_t)(ecx + eax*4 + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2108633u; SPILL(); f_2107540(c); RELOAD();
L_2108633:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if ((f.sf != f.of)) goto L_21086B4;
    goto L_210863F;
L_210863F:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_210864A;
L_2108647:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_210864A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x210865Bu; SPILL(); f_2108330(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)(uint32_t)0x54u; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(esi + 0x8u)), &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x800u, &f);
    if ((f.zf || f.sf != f.of)) goto L_21086A3;
    goto L_210866D;
L_210866D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_2108670:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL16((uint32_t)(edx + eax + 0x10u)));
    eax = (uint32_t)((uint32_t)(edx + eax + 0x4u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)(TL16((uint32_t)(edx + ecx*4 + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x210869Au; SPILL(); f_2107540(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x800u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2108670;
    goto L_21086A3;
L_21086A3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x20u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if ((f.sf == f.of)) goto L_2108647;
    goto L_21086B4;
L_21086B4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edx)), &f);
    if ((f.sf != f.of)) goto L_21088F5;
    goto L_21086C8;
L_21086C8:
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx));
L_21086E0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x21086F1u; SPILL(); f_2108330(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edx)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x8u)), &f));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edx + 0xE8u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_210878E;
    goto L_210873D;
L_210873D:
    goto L_2108743;
L_2108740:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2108743:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x210875Eu; SPILL(); f_2101FD0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x210876Fu; SPILL(); f_2108200(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2108788;
    goto L_2108773;
L_2108773:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xE8u)), &f);
    if ((f.sf != f.of)) goto L_2108740;
    goto L_2108788;
L_2108788:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_210878E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0xE8u)), &f);
    if (!f.zf) goto L_21088A2;
    goto L_21087A0;
L_21087A0:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFD2u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_21088A2;
    goto L_21087AB;
L_21087AB:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x34u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x21087C7u; SPILL(); f_21045E0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_21087DB;
    goto L_21087D7;
L_21087D7:
    eax = (uint32_t)(ecx);
    goto L_21087ED;
L_21087DB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21087E9u; SPILL(); f_21071A0(c); RELOAD();
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFECu)));
L_21087ED:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFD2u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + ebx + 0x4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2108832u; SPILL(); f_2104770(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2108846;
    goto L_2108842;
L_2108842:
    eax = (uint32_t)(ecx);
    goto L_2108858;
L_2108846:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2108854u; SPILL(); f_2107230(c); RELOAD();
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2108858:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ebx + 0x4u)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(eax + ecx), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + ebx + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ebx + 0x4u)));
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x383DF2u)));
    TS16((uint32_t)(ecx + eax + 0x4u), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + ebx + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx + eax + 0x6u), (uint16_t)(((uint16_t)ecx)));
L_21088A2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edx)), &f);
    if ((f.sf == f.of)) goto L_21086E0;
    goto L_21088BA;
L_21088BA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_21088F5;
    goto L_21088C0;
L_21088C0:
    ecx = (uint32_t)((uint32_t)(esi + 0x383DF4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21088CDu; SPILL(); f_2106C70(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_21088E1;
    goto L_21088D3;
L_21088D3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x383DF4u));
    esp -= 4; M32(esp) = 0x21088E1u; SPILL(); f_21072C0(c); RELOAD();
L_21088E1:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x383DF2u)));
    TS16((uint32_t)(ebx + 0x4u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0x383DF2u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x383DF2u)), &f)));
L_21088F5:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)(eax));
L_2108906:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2108916u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 48; SPILL(); return;
}

void f_2108A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2108A60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2108C90;
    goto L_2108A7B;
L_2108A7B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2108A81u; SPILL(); f_21074B0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2108BE3;
    goto L_2108A8D;
L_2108A8D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
L_2108A90:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + eax)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2108BCD;
    goto L_2108AAB;
L_2108AAB:
    ebx = (uint32_t)((uint32_t)(edi + 0x8u));
    goto L_2108AB3;
L_2108AB0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2108AB3:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x54u; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL16((uint32_t)(eax + edi + 0x52u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + edi + 0x2Au)));
    TS32((uint32_t)(0x218E340u), (uint32_t)(sub32(TL32((uint32_t)(0x218E340u)), eax, &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x2108AD6u; SPILL(); f_21069C0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(add32(esi, edi, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x34u));
    esp -= 4; M32(esp) = 0x2108AE2u; SPILL(); f_21041E0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x3Cu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2108B0D;
    goto L_2108AE8;
L_2108AE8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2108B06;
    goto L_2108AEF;
L_2108AEF:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2108AFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x0u));
L_2108B06:
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x0u));
L_2108B0D:
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    esp -= 4; M32(esp) = 0x2108B15u; SPILL(); f_2104170(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2108B40;
    goto L_2108B1B;
L_2108B1B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2108B39;
    goto L_2108B22;
L_2108B22:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2108B32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
L_2108B39:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
L_2108B40:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2108B72;
    goto L_2108B4D;
L_2108B4D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2108B6B;
    goto L_2108B54;
L_2108B54:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2108B64u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2108B6B:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_2108B72:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2108BA0;
    goto L_2108B7E;
L_2108B7E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2108B99;
    goto L_2108B82;
L_2108B82:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2108B92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2108B99:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_2108BA0:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0x10u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS16((uint32_t)(esi + 0x52u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(ebx + 0x10u), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2108AB0;
    goto L_2108BC7;
L_2108BC7:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2108BCD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x20u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2108A90;
    goto L_2108BE1;
L_2108BE1:
    ebx = (uint32_t)(logic32(0, &f));
L_2108BE3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2108BF1;
    goto L_2108BEA;
L_2108BEA:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2108BF1u; SPILL(); f_2107350(c); RELOAD();
L_2108BF1:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    ebx = (uint32_t)((uint32_t)(edi + 0x50u));
    { uint32_t t_ = TL32((uint32_t)(0x217E034u)); esp -= 4; M32(esp) = 0x2108BFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_2108C16;
    goto L_2108C05;
L_2108C05:
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(ebx);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2108C1B;
    goto L_2108C13;
L_2108C13:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2108C16:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    goto L_2108C2B;
L_2108C1B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x217E10Cu)); esp -= 4; M32(esp) = 0x2108C28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2108C2B:
    eax = (uint32_t)((uint32_t)(edi + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x24u));
    esp -= 4; M32(esp) = 0x2108C38u; SPILL(); f_2104030(c); RELOAD();
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2108C7B;
    goto L_2108C3F;
L_2108C3F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, esi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2108C7B;
    goto L_2108C4B;
L_2108C4B:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2108C57;
    goto L_2108C4F;
L_2108C4F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    goto L_2108C5D;
L_2108C57:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(eax));
L_2108C5D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2108C6C;
    goto L_2108C64;
L_2108C64:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    goto L_2108C72;
L_2108C6C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
L_2108C72:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(add32(TL32((uint32_t)(edi + 0x3Cu)), edx, &f)));
L_2108C7B:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x4u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    if (!f.zf) goto L_2108C90;
    goto L_2108C8C;
L_2108C8C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
L_2108C90:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2108CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2108CA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x54u)), &f));
    TS32((uint32_t)(ecx + 0xB4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0xB8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x60u)), &f));
    TS32((uint32_t)(ecx + 0xBCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x6Cu)), &f));
    TS32((uint32_t)(ecx + 0xC4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x70u)), &f));
    TS32((uint32_t)(ecx + 0xC8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x74u)), &f));
    TS32((uint32_t)(ecx + 0xCCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x78u)), &f));
    TS32((uint32_t)(ecx + 0xD0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x7Cu)), &f));
    TS32((uint32_t)(ecx + 0xD4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x80u)), &f));
    TS32((uint32_t)(ecx + 0xD8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x84u)), &f));
    TS32((uint32_t)(ecx + 0xDCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x88u)), &f));
    TS32((uint32_t)(ecx + 0xE0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x64u)), &f));
    TS32((uint32_t)(ecx + 0xC0u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2108D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2108D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(esi + 0x64u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2108DB7;
    goto L_2108D78;
L_2108D78:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0xBCu));
    goto L_2108D84;
L_2108D81:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2108D84:
    eax = (uint32_t)((uint32_t)(ebx + esi));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x68u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2108D91u; SPILL(); f_2111450(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + esi));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x68u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x2108DA1u; SPILL(); f_2111850(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x70u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xACu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x64u)), &f);
    if ((f.sf != f.of)) goto L_2108D81;
    goto L_2108DB6;
L_2108DB6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2108DB7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2108DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2108DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xFu)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2109008;
    goto L_2108DD4;
L_2108DD4:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2108DEF;
    goto L_2108DD7;
L_2108DD7:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2108DEA;
    goto L_2108DDA;
L_2108DDA:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2108DEA:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2108DEF:
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xDu)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xCu)));
    esi = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xEu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    c->xmm[3].u[0] = M32((uint32_t)(edx + edi)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, edi, &f));
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ecx));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(esi)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x14u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x1Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x20u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x24u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x24u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x28u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x2Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[3].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2109008:
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xDu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    c->xmm[3].u[0] = M32((uint32_t)(ecx + esi)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    ecx = (uint32_t)(add32(ecx, esi, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    c->xmm[2].u[0] = M32((uint32_t)(edx + esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    edx = (uint32_t)(add32(edx, esi, &f));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x1Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x20u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x24u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x24u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x28u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x2Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[2].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2109180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2109180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xFu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2109279;
    goto L_2109197;
L_2109197:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_21091BF;
    goto L_210919A;
L_210919A:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_21092F6;
    goto L_21091A1;
L_21091A1:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + eax*2));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xCu)), &f));
    ecx = (uint32_t)((uint32_t)0xCu);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_21091BF:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xDu)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xEu)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[5].u[0] = M32((uint32_t)(eax)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[0], 16);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2109279:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xDu)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    c->xmm[6].u[0] = M32((uint32_t)(eax)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[4], 16);
L_21092F6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2109300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2109300:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xFu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_21093F3;
    goto L_2109317;
L_2109317:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2109336;
    goto L_210931A;
L_210931A:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_210932F;
    goto L_210931D;
L_210931D:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_210932F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2109336:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xDu)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xEu)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[5].u[0] = M32((uint32_t)(eax)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_21093F3:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xDu)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    c->xmm[6].u[0] = M32((uint32_t)(eax)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[4], 16);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2109480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2109480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_21094D4;
    goto L_210949D;
L_210949D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217E3F8u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E3ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x218E488u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x720u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21094CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_21094D4:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3F8u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x2109502u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(edi + 0x820u));
    esp -= 4; M32(esp) = 0x210950Du; SPILL(); f_21013B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_210953F;
    goto L_2109511;
L_2109511:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x210951Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_210968A;
    goto L_2109525;
L_2109525:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2109536u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_210953F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x34u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x820u));
    esp -= 4; M32(esp) = 0x210955Au; SPILL(); f_21013F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_2109666;
    goto L_2109570;
L_2109570:
    esi = (uint32_t)(eax);
L_2109572:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA8u)));
    fpush(c, (double)MF32((uint32_t)(eax + edx*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2109589u; SPILL(); f_2111B70(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xACu)));
    fpush(c, (double)MF32((uint32_t)(edx + ecx*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x21095A3u; SPILL(); f_2111B70(c); RELOAD();
    MF32((uint32_t)(ebp + 0xCu)) = (float)ST(0);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2109693;
    goto L_21095B1;
L_21095B1:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA8u)));
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + eax*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x21095C8u; SPILL(); f_2111B70(c); RELOAD();
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xACu)));
    fpush(c, (double)MF32((uint32_t)(eax + edx*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x21095E3u; SPILL(); f_2111B70(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_21095EB:
    fpush(c, MF64((uint32_t)(0x217E3C8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21096B4;
    goto L_21095FC;
L_21095FC:
    fpush(c, MF64((uint32_t)(0x217E298u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21096B2;
    goto L_210960A;
L_210960A:
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21096B8;
    goto L_2109614;
L_2109614:
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    { double a_ = ST(0), b_ = ST(5); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21096B2;
    goto L_210961E;
L_210961E:
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21096C0;
    goto L_2109628;
L_2109628:
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    { double a_ = ST(0), b_ = ST(4); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21096B2;
    goto L_2109632;
L_2109632:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(2) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_21096C8;
    goto L_210963E;
L_210963E:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_21096CA;
    goto L_2109648;
L_2109648:
    ST(0) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2109650:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_2109572;
    goto L_2109663;
L_2109663:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_2109666:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x2109672u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_210968A;
    goto L_2109676;
L_2109676:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x210968Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210968A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2109693:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u)));
    goto L_21095EB;
L_21096B2:
    ST(2) = ST(0); fpop(c);
L_21096B4:
    ST(1) = ST(0); fpop(c);
    goto L_21096CC;
L_21096B8:
    ST(2) = ST(0); fpop(c);
    ST(4) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    goto L_21096CC;
L_21096C0:
    ST(2) = ST(0); fpop(c);
    ST(3) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    goto L_21096CC;
L_21096C8:
    ST(2) = ST(0); fpop(c);
L_21096CA:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_21096CC:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    (void)sub8(TL8((uint32_t)(esi + 0x20u)), (uint8_t)0x0u, &f);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_2109705;
    goto L_21096EA;
L_21096EA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, esi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x820u));
    esp -= 4; M32(esp) = 0x2109700u; SPILL(); f_21113D0(c); RELOAD();
    goto L_2109650;
L_2109705:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x820u));
    esp -= 4; M32(esp) = 0x210971Bu; SPILL(); f_2111410(c); RELOAD();
    goto L_2109650;
}

void f_2109720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2109720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x9Cu)), (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    if (!f.zf) goto L_2109770;
    goto L_2109744;
L_2109744:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2109752u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2109762u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2109770u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2109770:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2109788;
    goto L_210977A;
L_210977A:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2109791;
L_2109788:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_2109791:
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2109795u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x21097A0u; SPILL(); f_2162200(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_210987D;
    goto L_21097B4;
L_21097B4:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
    goto L_21097C0;
L_21097C0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xB0u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x14u)), &f));
    (void)sub32(TL32((uint32_t)(edx + 0x9Cu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_210982F;
    goto L_21097D8;
L_21097D8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21097EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x13u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_210982C;
    goto L_21097F1;
L_21097F1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x17u)));
    eax = (uint32_t)((uint32_t)(ecx + edi*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_210982C;
    goto L_21097FF;
L_21097FF:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1A4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0xA0u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2109823u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x13u)), &f);
    if ((f.sf != f.of)) goto L_21097F1;
    goto L_210982C;
L_210982C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_210982F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x12u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f));
    edx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(neg32(edx, &f));
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x6u), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210984Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2109860u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edx, &f));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x1Bu, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_21097C0;
    goto L_210987D;
L_210987D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210988Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_21098A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21098A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2109952;
    goto L_21098B1;
L_21098B1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_21098C0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, (double)MF32((uint32_t)(ecx + eax*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x21098D7u; SPILL(); f_2111B70(c); RELOAD();
    MF32((uint32_t)(ebx + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xACu)));
    fpush(c, (double)MF32((uint32_t)(eax + edx*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x21098F1u; SPILL(); f_2111B70(c); RELOAD();
    MF32((uint32_t)(ebp + 0x10u)) = (float)ST(0);
    MF32((uint32_t)(ebx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2109932;
    goto L_21098FE;
L_21098FE:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA8u)));
    fpush(c, (double)MF32((uint32_t)(ecx + eax*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2109913u; SPILL(); f_2111B70(c); RELOAD();
    MF32((uint32_t)(ebx)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xACu)));
    fpush(c, (double)MF32((uint32_t)(eax + edx*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x210992Du; SPILL(); f_2111B70(c); RELOAD();
    MF32((uint32_t)(ebx + 0x4u)) = (float)ST(0); fpop(c);
    goto L_2109941;
L_2109932:
    fpush(c, (double)MF32((uint32_t)(ebx + 0xFFFFFFF8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF32((uint32_t)(ebx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ebx + 0x4u)) = c->xmm[0].u[0];
L_2109941:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3Cu, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_21098C0;
    goto L_2109950;
L_2109950:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2109952:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2109960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2109960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2109A6A;
    goto L_210996F;
L_210996F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = 0x218E3B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E438u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2109985u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2109998;
    goto L_2109989;
L_2109989:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2109998u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2109998:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = 0x218E3BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E430u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21099AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21099C4;
    goto L_21099B2;
L_21099B2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21099C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_21099C4:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x218E3C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E428u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21099DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21099EE;
    goto L_21099E2;
L_21099E2:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21099EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_21099EE:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    { uint32_t v_ = 0x218E3C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E420u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2109A04u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2109A17;
    goto L_2109A08;
L_2109A08:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2109A17u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2109A17:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    { uint32_t v_ = 0x218E3C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E418u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2109A2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2109A40;
    goto L_2109A34;
L_2109A34:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2109A40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2109A40:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    { uint32_t v_ = 0x218E3CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E410u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2109A56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2109A69;
    goto L_2109A5A;
L_2109A5A:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2109A69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2109A69:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2109A6A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2109A70(CPU *c) {
    /* L4D2 local SIMD cache: audited guest-call boundaries. */
#ifdef __clang__
#pragma clang fp contract(off) exceptions(strict)
#endif
    Xmm xmm_cache_0 = c->xmm[0];
    Xmm xmm_cache_1 = c->xmm[1];
    Xmm xmm_cache_2 = c->xmm[2];
    Xmm xmm_cache_3 = c->xmm[3];
    Xmm xmm_cache_4 = c->xmm[4];
    Xmm xmm_cache_5 = c->xmm[5];
    Xmm xmm_cache_6 = c->xmm[6];
    Xmm xmm_cache_7 = c->xmm[7];
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2109A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = xmm_cache_2; xmm_cache_2.q[0] ^= s_.q[0]; xmm_cache_2.q[1] ^= s_.q[1]; }
    xmm_cache_3.u[0] = M32((uint32_t)(ebp + 0x8u)); xmm_cache_3.u[1] = xmm_cache_3.u[2] = xmm_cache_3.u[3] = 0;
    { float a_ = xmm_cache_2.f[0], b_ = xmm_cache_3.f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    xmm_cache_1.u[0] = M32((uint32_t)(0x217E20Cu)); xmm_cache_1.u[1] = xmm_cache_1.u[2] = xmm_cache_1.u[3] = 0;
    xmm_cache_4.u[0] = M32((uint32_t)(0x217E208u)); xmm_cache_4.u[1] = xmm_cache_4.u[2] = xmm_cache_4.u[3] = 0;
    if ((f.cf || f.zf)) goto L_2109A9B;
    goto L_2109A96;
L_2109A96:
    xmm_cache_6 = xmm_cache_4;
    goto L_2109A9E;
L_2109A9B:
    xmm_cache_6 = xmm_cache_1;
L_2109A9E:
    xmm_cache_0.u[0] = M32((uint32_t)(ebp + 0xCu)); xmm_cache_0.u[1] = xmm_cache_0.u[2] = xmm_cache_0.u[3] = 0;
    { float a_ = xmm_cache_2.f[0], b_ = xmm_cache_0.f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2109AAD;
    goto L_2109AA8;
L_2109AA8:
    xmm_cache_5 = xmm_cache_4;
    goto L_2109AB0;
L_2109AAD:
    xmm_cache_5 = xmm_cache_1;
L_2109AB0:
    xmm_cache_7.u[0] = M32((uint32_t)(ebp + 0x10u)); xmm_cache_7.u[1] = xmm_cache_7.u[2] = xmm_cache_7.u[3] = 0;
    { float a_ = xmm_cache_2.f[0], b_ = xmm_cache_7.f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_2109ABD;
    goto L_2109ABA;
L_2109ABA:
    xmm_cache_4 = xmm_cache_1;
L_2109ABD:
    xmm_cache_2 = xmm_cache_6;
    xmm_cache_2.f[0] = xmm_cache_2.f[0] * xmm_cache_3.f[0];
    xmm_cache_3 = xmm_cache_5;
    xmm_cache_3.f[0] = xmm_cache_3.f[0] * xmm_cache_0.f[0];
    xmm_cache_0 = xmm_cache_4;
    xmm_cache_0.f[0] = xmm_cache_0.f[0] * xmm_cache_7.f[0];
    xmm_cache_7 = xmm_cache_3;
    xmm_cache_7.f[0] = xmm_cache_7.f[0] + xmm_cache_2.f[0];
    xmm_cache_7.f[0] = xmm_cache_7.f[0] + xmm_cache_0.f[0];
    xmm_cache_0 = xmm_cache_1;
    xmm_cache_0.f[0] = xmm_cache_0.f[0] / xmm_cache_7.f[0];
    xmm_cache_7 = xmm_cache_0;
    xmm_cache_7.f[0] = xmm_cache_7.f[0] * xmm_cache_2.f[0];
    xmm_cache_7.f[0] = xmm_cache_7.f[0] * MF32((uint32_t)(0x217E3BCu));
    xmm_cache_7.f[0] = xmm_cache_7.f[0] * xmm_cache_6.f[0];
    xmm_cache_2 = xmm_cache_1;
    xmm_cache_2.f[0] = xmm_cache_2.f[0] - xmm_cache_6.f[0];
    M32((uint32_t)(ebp + 0x8u)) = xmm_cache_2.u[0];
    xmm_cache_2.u[0] = M32((uint32_t)(0x217E32Cu)); xmm_cache_2.u[1] = xmm_cache_2.u[2] = xmm_cache_2.u[3] = 0;
    xmm_cache_6.u[0] = M32((uint32_t)(ebp + 0x8u)); xmm_cache_6.u[1] = xmm_cache_6.u[2] = xmm_cache_6.u[3] = 0;
    xmm_cache_6.f[0] = xmm_cache_6.f[0] * xmm_cache_2.f[0];
    xmm_cache_7.f[0] = xmm_cache_7.f[0] - xmm_cache_6.f[0];
    xmm_cache_7.f[0] = xmm_cache_7.f[0] + MF32((uint32_t)(0x217E278u));
    xmm_cache_0.f[0] = xmm_cache_0.f[0] * xmm_cache_3.f[0];
    xmm_cache_0.f[0] = xmm_cache_0.f[0] * MF32((uint32_t)(0x217E3BCu));
    xmm_cache_6 = xmm_cache_1;
    xmm_cache_0.f[0] = xmm_cache_0.f[0] * xmm_cache_5.f[0];
    xmm_cache_1.f[0] = xmm_cache_1.f[0] - xmm_cache_5.f[0];
    xmm_cache_1.f[0] = xmm_cache_1.f[0] * xmm_cache_2.f[0];
    xmm_cache_0.f[0] = xmm_cache_0.f[0] - xmm_cache_1.f[0];
    xmm_cache_0.f[0] = xmm_cache_0.f[0] + MF32((uint32_t)(0x217E278u));
    xmm_cache_0.f[0] = xmm_cache_0.f[0] + MF32((uint32_t)(0x217E290u));
    xmm_cache_7.f[0] = xmm_cache_7.f[0] * xmm_cache_4.f[0];
    xmm_cache_6.f[0] = xmm_cache_6.f[0] - xmm_cache_4.f[0];
    xmm_cache_6.f[0] = xmm_cache_6.f[0] * xmm_cache_2.f[0];
    xmm_cache_7.f[0] = xmm_cache_7.f[0] - xmm_cache_6.f[0];
    xmm_cache_7.f[0] = xmm_cache_7.f[0] + MF32((uint32_t)(0x217E290u));
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(xmm_cache_0.f[0])));
    ecx = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(xmm_cache_7.f[0])));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; c->xmm[0] = xmm_cache_0; c->xmm[1] = xmm_cache_1; c->xmm[2] = xmm_cache_2; c->xmm[3] = xmm_cache_3; c->xmm[4] = xmm_cache_4; c->xmm[5] = xmm_cache_5; c->xmm[6] = xmm_cache_6; c->xmm[7] = xmm_cache_7; SPILL(); return;
}

void f_2109B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2109B80:
    TS32((uint32_t)(ecx + 0xB4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xB4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xB4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xB0u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2109B9A;
    goto L_2109B94;
L_2109B94:
    TS32((uint32_t)(ecx + 0xB0u), (uint32_t)(eax));
L_2109B9A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ecx + 0xB8u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xB8u)), eax, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(ecx + 0xBCu), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xBCu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    TS32((uint32_t)(ecx + 0xC0u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xC0u)), eax, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    TS32((uint32_t)(ecx + 0xC4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xC4u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    TS32((uint32_t)(ecx + 0xC8u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xC8u)), eax, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    TS32((uint32_t)(ecx + 0xCCu), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xCCu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    TS32((uint32_t)(ecx + 0xD0u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xD0u)), eax, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    TS32((uint32_t)(ecx + 0xD4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xD4u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    TS32((uint32_t)(ecx + 0xD8u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xD8u)), eax, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    TS32((uint32_t)(ecx + 0xDCu), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xDCu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    TS32((uint32_t)(ecx + 0xE0u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xE0u)), eax, &f)));
    esp += 4; SPILL(); return;
}

void f_2109C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2109C00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    if ((f.sf == f.of)) goto L_2109C1D;
    goto L_2109C11;
L_2109C11:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2109C1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_2109C1D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0xB4u), (uint32_t)(esi));
    TS8((uint32_t)(ebx + 0xBCu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2109C46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0xD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0xD4u), (uint32_t)(edi));
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    TS32((uint32_t)(ebx + 0xD0u), (uint32_t)(eax));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(ebx + 0xF0u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x9Cu)));
    TS32((uint32_t)(ebx + 0xDCu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xA4u)));
    TS32((uint32_t)(ebx + 0xC0u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB0u)));
    TS32((uint32_t)(ebx + 0xCCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xE0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x198u), (uint32_t)(esi));
    ecx = (uint32_t)((uint32_t)0x29u);
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebx + 0xF4u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ebx + 0x1A4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x1A0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x144u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x2u), &f));
    TS32((uint32_t)(ebx + 0x144u), (uint32_t)(ecx));
    TS8((uint32_t)(ebx + 0x19Cu), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)((uint32_t)(ebx + 0xF4u));
    TS32((uint32_t)(ebx + 0xE0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x2109CE3u; SPILL(); f_2102730(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2109CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2109CF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E3B4u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)((uint32_t)0xFFu);
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((!f.cf && !f.zf)) goto L_2109D25;
    goto L_2109D22;
L_2109D22:
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(eax);
L_2109D25:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x24u)));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0x20u)), (uint8_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xB0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + eax*2));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    esp -= 4; M32(esp) = 0x2109D53u; SPILL(); f_2166120(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2109DA9;
    goto L_2109D57;
L_2109D57:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x2109D62u; SPILL(); f_2102420(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + esi + 0x6Cu));
    eax = (uint32_t)((uint32_t)(esi + 0x30u));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2109DA9;
    goto L_2109D73;
L_2109D73:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2109DA9;
    goto L_2109D77;
L_2109D77:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x820u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xA0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi*4 + 0x218B198u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2109DA6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_2109DA9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
}

void f_2109DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2109DC0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x168u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFEFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xB0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2109E15u; SPILL(); f_2166120(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210A704;
    goto L_2109E1D;
L_2109E1D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    esp -= 4; M32(esp) = 0x2109E2Bu; SPILL(); f_2102420(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + edi + 0x6Cu));
    eax = (uint32_t)((uint32_t)(edi + 0x30u));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_210A704;
    goto L_2109E40;
L_2109E40:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210A704;
    goto L_2109E48;
L_2109E48:
    (void)sub8(TL8((uint32_t)(ebx + 0x28u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2109E58;
    goto L_2109E4E;
L_2109E4E:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_210A704;
    goto L_2109E58;
L_2109E58:
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFDCu)));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(edi + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi)), &f));
    (void)sub8(TL8((uint32_t)(ebx + 0x28u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFF28u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_2109E9C;
    goto L_2109E88;
L_2109E88:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFECu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)(eax));
L_2109E9C:
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_210A704;
    goto L_2109EAD;
L_2109EAD:
    goto L_2109EB6;
L_2109EB0:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF28u)));
L_2109EB6:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    edi = (uint32_t)((uint32_t)(eax + eax*2));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    (void)sub8(TL8((uint32_t)(ebx + 0x28u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFB8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFEF4u), (uint32_t)(edi));
    if (f.zf) goto L_2109F16;
    goto L_2109EDA;
L_2109EDA:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFF7Cu)), &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = c->xmm[0].u[0];
L_2109F16:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xA0u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2109F2Au; SPILL(); f_2108DC0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x383DE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210A152;
    goto L_2109F3E;
L_2109F3E:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + edx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edx + 0x383DD4u)), &f);
    if (!f.zf) goto L_210A152;
    goto L_2109F55;
L_2109F55:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x383DE4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB8u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + edi*4 + 0x2u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub8(TL8((uint32_t)(ebx + 0x28u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(edx + ecx*8 + 0x824u));
    edx = (uint32_t)((uint32_t)(edi + 0x10u));
    if (f.zf) goto L_210A172;
    goto L_2109F7C;
L_2109F7C:
    ecx = (uint32_t)((uint32_t)(edi + 0x20u));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210A175;
    goto L_2109F8A;
L_2109F8A:
    c->xmm[5].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(edi)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[1].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[7] = c->xmm[5];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[7].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xCu));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[6].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = c->xmm[5].u[0];
    c->xmm[6] = c->xmm[3];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[6].f[0];
    c->xmm[5] = c->xmm[4];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF88u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[5] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx));
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    c->xmm[6] = c->xmm[3];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF84u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6] = c->xmm[4];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF94u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[2].u[0];
    c->xmm[2] = c->xmm[3];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF90u));
    c->xmm[6] = c->xmm[4];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEECu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6] = c->xmm[5];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF88u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[1].u[0];
    c->xmm[6] = c->xmm[3];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[6].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6] = c->xmm[4];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF84u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    c->xmm[6] = c->xmm[5];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF94u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ecx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[7].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = c->xmm[3].u[0];
    goto L_210A29F;
L_210A152:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEF4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    (void)sub8(TL8((uint32_t)(ebx + 0x28u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210A172;
    goto L_210A164;
L_210A164:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED8u));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(ecx));
    goto L_2109F8A;
L_210A172:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)));
L_210A175:
    c->xmm[6].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(edi)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[2].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[7] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[0] = c->xmm[6];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->xmm[2].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[7].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF5Cu));
    c->xmm[7] = c->xmm[3];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[5].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[5] = c->xmm[4];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF9Cu));
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF80u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = c->xmm[2].u[0];
    c->xmm[2] = c->xmm[3];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF5Cu));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[6] = c->xmm[4];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF90u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    c->xmm[6] = c->xmm[5];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF9Cu));
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF80u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[1].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = c->xmm[3].u[0];
L_210A29F:
    (void)sub8(TL8((uint32_t)(ebx + 0x24u)), (uint8_t)0x0u, &f);
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x2Cu));
    c->xmm[3].u[0] = M32((uint32_t)(0x217E3B0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[2].u[0];
    if (f.zf) goto L_210A408;
    goto L_210A2BB;
L_210A2BB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x217E444u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFF30u)));
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = c->xmm[3].u[0];
    edx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFF10u)));
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFEE8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFF00u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1B4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)((uint32_t)(esi + 0xF4u));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x210A327u; SPILL(); f_2109B80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x217E32Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFA0u));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x217E444u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFA4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFA8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x217E3B0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFEF0u)));
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFF00u)));
    edx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFF3Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFF00u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0xF4u));
    esp -= 4; M32(esp) = 0x210A3EEu; SPILL(); f_2109B80(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x217E3B0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)));
L_210A408:
    (void)sub8(TL8((uint32_t)(ebx + 0x28u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210A6F4;
    goto L_210A412;
L_210A412:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210A6F4;
    goto L_210A41A;
L_210A41A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x217E444u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = c->xmm[3].u[0];
    edx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFF18u)));
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFF20u)));
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFF14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFF00u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1B4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(esi + 0xF4u));
    esp -= 4; M32(esp) = 0x210A485u; SPILL(); f_2109B80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x217E32Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFA0u));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEC0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x217E3B0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFA4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFA8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEC4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFEF8u)));
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x217E444u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = c->xmm[0].u[0];
    edx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFF0Cu)));
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFF04u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFF00u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1B4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)((uint32_t)(esi + 0xF4u));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x210A54Cu; SPILL(); f_2109B80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x217E444u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x217E3B0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFF34u)));
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF08u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFF08u)));
    edx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFF38u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFF00u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0xF4u));
    esp -= 4; M32(esp) = 0x210A5CFu; SPILL(); f_2109B80(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF40u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF48u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF60u));
    c->xmm[5] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF40u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF60u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(0x217E32Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = c->xmm[1].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = c->xmm[2].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFA0u));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x217E3B0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFA4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFA8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEBCu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x217E444u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEB8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = c->xmm[0].u[0];
    edx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFF1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFF2Cu)));
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFF24u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFF00u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1B4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(esi + 0xF4u));
    esp -= 4; M32(esp) = 0x210A6F4u; SPILL(); f_2109B80(c); RELOAD();
L_210A6F4:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_2109EB0;
    goto L_210A704;
L_210A704:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210A710u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
}

void f_210A720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210A720:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xB8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(esi + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0xFFFFFFDCu)), &f));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    ecx = (uint32_t)((uint32_t)(edx + edx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi)), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    edx = (uint32_t)(logic32(0, &f));
L_210A7A3:
    eax = (uint32_t)(TL16((uint32_t)(esi + edx*2)));
    TS32((uint32_t)(ebp + edx*4 + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_210A7A3;
    goto L_210A7BF;
L_210A7BF:
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_210A9A0;
    goto L_210A7D0;
L_210A7D0:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    goto L_210A7E6;
L_210A7E0:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_210A7E6:
    eax = (uint32_t)((uint32_t)(edx + 0x2u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)));
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFECu));
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x210A81Bu; SPILL(); f_2109300(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x14u));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x14u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x10u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x28u));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1ACu)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x2u, &f)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(eax + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1ACu)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_210A7E0;
    goto L_210A99E;
L_210A99E:
    edi = (uint32_t)(edx);
L_210A9A0:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(edi + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x1A8u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1A8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0x1A4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210A9C1u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_210A9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210A9D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xB8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(edi + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0xFFFFFFDCu)), &f));
    ecx = (uint32_t)((uint32_t)0x21B2120u);
    esi = (uint32_t)((uint32_t)(edx + edx*2));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x210AA50u; SPILL(); f_2114C80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_210AA60:
    eax = (uint32_t)(TL16((uint32_t)(edx + ecx*2)));
    TS32((uint32_t)(ebp + ecx*4 + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_210AA60;
    goto L_210AA7C;
L_210AA7C:
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_210AC58;
    goto L_210AA8D;
L_210AA8D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    goto L_210AAA3;
L_210AAA0:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_210AAA3:
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFECu));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x210AAD7u; SPILL(); f_2109300(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x14u));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x14u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x10u));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x28u));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1ACu)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(eax + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1ACu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x2u, &f)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_210AAA0;
    goto L_210AC58;
L_210AC58:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(eax + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1A8u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1A8u)));
    TS32((uint32_t)(eax + 0x1A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210AC7Cu; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_210AC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210AC90:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xB8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(edi + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0xFFFFFFDCu)), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    esi = (uint32_t)((uint32_t)(edx + edx*2));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x21B2120u);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x210AD18u; SPILL(); f_2112220(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x21B2120u);
    esp -= 4; M32(esp) = 0x210AD22u; SPILL(); f_2114C80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    ecx = (uint32_t)(logic32(0, &f));
L_210AD30:
    eax = (uint32_t)(TL16((uint32_t)(edx + ecx*2)));
    TS32((uint32_t)(ebp + ecx*4 + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_210AD30;
    goto L_210AD4C;
L_210AD4C:
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_210AF28;
    goto L_210AD5D;
L_210AD5D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    goto L_210AD73;
L_210AD70:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_210AD73:
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFECu));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x210ADA7u; SPILL(); f_2109300(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x14u));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x14u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x10u));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x28u));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1ACu)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(eax + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1ACu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x2u, &f)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_210AD70;
    goto L_210AF28;
L_210AF28:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(eax + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1A8u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1A8u)));
    TS32((uint32_t)(eax + 0x1A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210AF4Cu; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_210AF60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210AF60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xB8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(esi + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0xFFFFFFDCu)), &f));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    ecx = (uint32_t)((uint32_t)(edx + edx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi)), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_210AFF0:
    eax = (uint32_t)(TL16((uint32_t)(esi + edx*2)));
    TS32((uint32_t)(ebp + edx*4 + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_210AFF0;
    goto L_210B00C;
L_210B00C:
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_210B232;
    goto L_210B01D;
L_210B01D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    goto L_210B036;
L_210B030:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
L_210B036:
    eax = (uint32_t)((uint32_t)(edx + 0x2u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)));
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFECu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(esi));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x210B06Eu; SPILL(); f_2109300(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210B0B0;
    goto L_210B07E;
L_210B07E:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + edx*4)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx + 0x3835B4u)), &f);
    if (!f.zf) goto L_210B0B0;
    goto L_210B091;
L_210B091:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + edx*4 + 0x2u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0x4u));
    edx = (uint32_t)((uint32_t)(ecx + 0x10u));
    goto L_210B0B6;
L_210B0B0:
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    edx = (uint32_t)((uint32_t)(esi + 0x1Cu));
L_210B0B6:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1ACu)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x2u, &f)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(eax + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1ACu)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_210B030;
    goto L_210B230;
L_210B230:
    edi = (uint32_t)(edx);
L_210B232:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(edi + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x1A8u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1A8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0x1A4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210B253u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_210B260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210B260:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xB8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(edi + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0xFFFFFFDCu)), &f));
    ecx = (uint32_t)((uint32_t)0x21B2120u);
    esi = (uint32_t)((uint32_t)(edx + edx*2));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x210B2E6u; SPILL(); f_2114C80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    ecx = (uint32_t)(logic32(0, &f));
L_210B2F3:
    eax = (uint32_t)(TL16((uint32_t)(edx + ecx*2)));
    TS32((uint32_t)(ebp + ecx*4 + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_210B2F3;
    goto L_210B30F;
L_210B30F:
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_210B52E;
    goto L_210B320;
L_210B320:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    goto L_210B333;
L_210B330:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_210B333:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)));
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFECu));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(esi));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x210B36Cu; SPILL(); f_2109300(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x3835C4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210B3AE;
    goto L_210B37C;
L_210B37C:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + edx*4)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx + 0x3835B4u)), &f);
    if (!f.zf) goto L_210B3AE;
    goto L_210B38F;
L_210B38F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + edx*4 + 0x2u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0x4u));
    edx = (uint32_t)((uint32_t)(ecx + 0x10u));
    goto L_210B3B4;
L_210B3AE:
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    edx = (uint32_t)((uint32_t)(esi + 0x1Cu));
L_210B3B4:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1ACu)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x2u, &f)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(eax + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1ACu)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_210B330;
    goto L_210B52E;
L_210B52E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(eax + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1A8u)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1A8u)));
    TS32((uint32_t)(eax + 0x1A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210B552u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_210B560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210B560:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xB8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(edi + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0xFFFFFFDCu)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    esi = (uint32_t)((uint32_t)(edx + edx*2));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x21B2120u);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x210B5EEu; SPILL(); f_2112220(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x21B2120u);
    esp -= 4; M32(esp) = 0x210B5F8u; SPILL(); f_2114C80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    ecx = (uint32_t)(logic32(0, &f));
L_210B605:
    eax = (uint32_t)(TL16((uint32_t)(edx + ecx*2)));
    TS32((uint32_t)(ebp + ecx*4 + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_210B605;
    goto L_210B621;
L_210B621:
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_210B83E;
    goto L_210B632;
L_210B632:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    goto L_210B643;
L_210B640:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_210B643:
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)));
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFECu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(esi));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x210B67Cu; SPILL(); f_2109300(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210B6BE;
    goto L_210B68C;
L_210B68C:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + edx*4)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx + 0x3835B4u)), &f);
    if (!f.zf) goto L_210B6BE;
    goto L_210B69F;
L_210B69F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + edx*4 + 0x2u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0x4u));
    edx = (uint32_t)((uint32_t)(ecx + 0x10u));
    goto L_210B6C4;
L_210B6BE:
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    edx = (uint32_t)((uint32_t)(esi + 0x1Cu));
L_210B6C4:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1ACu)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x2u, &f)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(eax + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1ACu)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_210B640;
    goto L_210B83E;
L_210B83E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(eax + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1A8u)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1A8u)));
    TS32((uint32_t)(eax + 0x1A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210B862u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


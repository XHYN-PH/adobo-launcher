#include "funcs_materialsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1B8C242(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8C242:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(0x1C2CC38u)), eax, &f);
    if (f.zf) goto L_1B8C268;
    goto L_1B8C25A;
L_1B8C25A:
    { uint32_t v_ = TL32((uint32_t)(0x1C2E064u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99100u)); esp -= 4; M32(esp) = 0x1B8C266u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B8C26D;
L_1B8C268:
    eax = (uint32_t)((uint32_t)0x1B93775u);
L_1B8C26D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)((uint32_t)0xA6u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8C420;
    goto L_1B8C27E;
L_1B8C27E:
    if (f.zf) goto L_1B8C40D;
    goto L_1B8C284;
L_1B8C284:
    (void)sub32(ecx, (uint32_t)0x19u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8C3A5;
    goto L_1B8C28D;
L_1B8C28D:
    if (f.zf) goto L_1B8C399;
    goto L_1B8C293;
L_1B8C293:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    if (f.zf) goto L_1B8C38A;
    goto L_1B8C29E;
L_1B8C29E:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1B8C381;
    goto L_1B8C2A5;
L_1B8C2A5:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5u, &f));
    if (f.zf) goto L_1B8C372;
    goto L_1B8C2AE;
L_1B8C2AE:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1B8C351;
    goto L_1B8C2B5;
L_1B8C2B5:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5u, &f));
    if (f.zf) goto L_1B8C341;
    goto L_1B8C2BE;
L_1B8C2BE:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1B8C30F;
    goto L_1B8C2C1;
L_1B8C2C1:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x9u, &f));
    if (!f.zf) goto L_1B8C4D6;
    goto L_1B8C2CA;
L_1B8C2CA:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3u);
L_1B8C2D1:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE89B4u);
L_1B8C2D8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(esi)));
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B8C2F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B8C4D1;
    goto L_1B8C2FF;
L_1B8C2FF:
    esp -= 4; M32(esp) = 0x1B8C304u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_1B8C4D1;
L_1B8C30F:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE89B0u);
L_1B8C316:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x4u);
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B8C33Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1B8C4D1;
L_1B8C341:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE89B0u);
    goto L_1B8C2D8;
L_1B8C351:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE89A8u);
L_1B8C358:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_1B8C35E:
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    goto L_1B8C4B1;
L_1B8C372:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE89A8u);
    goto L_1B8C2D8;
L_1B8C381:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE89A4u);
    goto L_1B8C358;
L_1B8C38A:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE89A4u);
    goto L_1B8C2D8;
L_1B8C399:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE89B4u);
    goto L_1B8C316;
L_1B8C3A5:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1Au, &f));
    if (f.zf) goto L_1B8C401;
    goto L_1B8C3AA;
L_1B8C3AA:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1B8C3F5;
    goto L_1B8C3AD;
L_1B8C3AD:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1B8C3E9;
    goto L_1B8C3B0;
L_1B8C3B0:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1B8C3D3;
    goto L_1B8C3B3;
L_1B8C3B3:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1Du, &f));
    if (f.zf) goto L_1B8C3CA;
    goto L_1B8C3B8;
L_1B8C3B8:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1B8C4D6;
    goto L_1B8C3C1;
L_1B8C3C1:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE899Cu);
    goto L_1B8C358;
L_1B8C3CA:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE8994u);
    goto L_1B8C358;
L_1B8C3D3:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE89B4u);
L_1B8C3DA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
    goto L_1B8C35E;
L_1B8C3E9:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE89B4u);
    goto L_1B8C358;
L_1B8C3F5:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x2u);
    goto L_1B8C2D1;
L_1B8C401:
    fpush(c, 1.0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    goto L_1B8C4D6;
L_1B8C40D:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE898Cu);
    goto L_1B8C2D8;
L_1B8C420:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFC18u, &f));
    (void)sub32(ecx, (uint32_t)0xCu, &f);
    if ((!f.cf && !f.zf)) goto L_1B8C4D6;
    goto L_1B8C42F;
L_1B8C42F:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B8C4DAu)); goto L_dispatch; }
L_1B8C436:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE89A4u);
    goto L_1B8C3DA;
L_1B8C43F:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE89A8u);
    goto L_1B8C3DA;
L_1B8C448:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE89B0u);
    goto L_1B8C3DA;
L_1B8C451:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE8984u);
    goto L_1B8C3DA;
L_1B8C45A:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE897Cu);
    goto L_1B8C3DA;
L_1B8C466:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE8974u);
    goto L_1B8C3DA;
L_1B8C472:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE896Cu);
    goto L_1B8C3DA;
L_1B8C47E:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE8968u);
    goto L_1B8C497;
L_1B8C487:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE8964u);
    goto L_1B8C497;
L_1B8C490:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1BE8960u);
L_1B8C497:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(ebp + 0xFFFFFFF8u));
    MF64((uint32_t)(esi)) = ST(0);
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
L_1B8C4B1:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B8C4C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B8C4D1;
    goto L_1B8C4C6;
L_1B8C4C6:
    esp -= 4; M32(esp) = 0x1B8C4CBu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x21u));
L_1B8C4D1:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
L_1B8C4D6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B8C242u: goto L_1B8C242; case 0x1B8C25Au: goto L_1B8C25A; case 0x1B8C268u: goto L_1B8C268; case 0x1B8C26Du: goto L_1B8C26D; case 0x1B8C27Eu: goto L_1B8C27E; case 0x1B8C284u: goto L_1B8C284; case 0x1B8C28Du: goto L_1B8C28D; case 0x1B8C293u: goto L_1B8C293; case 0x1B8C29Eu: goto L_1B8C29E; case 0x1B8C2A5u: goto L_1B8C2A5; case 0x1B8C2AEu: goto L_1B8C2AE; case 0x1B8C2B5u: goto L_1B8C2B5; case 0x1B8C2BEu: goto L_1B8C2BE; case 0x1B8C2C1u: goto L_1B8C2C1; case 0x1B8C2CAu: goto L_1B8C2CA; case 0x1B8C2D1u: goto L_1B8C2D1; case 0x1B8C2D8u: goto L_1B8C2D8; case 0x1B8C2FFu: goto L_1B8C2FF; case 0x1B8C30Fu: goto L_1B8C30F; case 0x1B8C316u: goto L_1B8C316; case 0x1B8C341u: goto L_1B8C341; case 0x1B8C351u: goto L_1B8C351; case 0x1B8C358u: goto L_1B8C358; case 0x1B8C35Eu: goto L_1B8C35E; case 0x1B8C372u: goto L_1B8C372; case 0x1B8C381u: goto L_1B8C381; case 0x1B8C38Au: goto L_1B8C38A; case 0x1B8C399u: goto L_1B8C399; case 0x1B8C3A5u: goto L_1B8C3A5; case 0x1B8C3AAu: goto L_1B8C3AA; case 0x1B8C3ADu: goto L_1B8C3AD; case 0x1B8C3B0u: goto L_1B8C3B0; case 0x1B8C3B3u: goto L_1B8C3B3; case 0x1B8C3B8u: goto L_1B8C3B8; case 0x1B8C3C1u: goto L_1B8C3C1; case 0x1B8C3CAu: goto L_1B8C3CA; case 0x1B8C3D3u: goto L_1B8C3D3; case 0x1B8C3DAu: goto L_1B8C3DA; case 0x1B8C3E9u: goto L_1B8C3E9; case 0x1B8C3F5u: goto L_1B8C3F5; case 0x1B8C401u: goto L_1B8C401; case 0x1B8C40Du: goto L_1B8C40D; case 0x1B8C420u: goto L_1B8C420; case 0x1B8C42Fu: goto L_1B8C42F; case 0x1B8C436u: goto L_1B8C436; case 0x1B8C43Fu: goto L_1B8C43F; case 0x1B8C448u: goto L_1B8C448; case 0x1B8C451u: goto L_1B8C451; case 0x1B8C45Au: goto L_1B8C45A; case 0x1B8C466u: goto L_1B8C466; case 0x1B8C472u: goto L_1B8C472; case 0x1B8C47Eu: goto L_1B8C47E; case 0x1B8C487u: goto L_1B8C487; case 0x1B8C490u: goto L_1B8C490; case 0x1B8C497u: goto L_1B8C497; case 0x1B8C4B1u: goto L_1B8C4B1; case 0x1B8C4C6u: goto L_1B8C4C6; case 0x1B8C4D1u: goto L_1B8C4D1; case 0x1B8C4D6u: goto L_1B8C4D6; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B8C5E6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8C5E6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8C5F6u; SPILL(); f_1B93438(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x82u), &f);
    if (!f.zf) goto L_1B8C618;
    goto L_1B8C601;
L_1B8C601:
    esp -= 4; M32(esp) = 0x1B8C606u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1B8C60C:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B8C747;
L_1B8C618:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1B8C629;
    goto L_1B8C61C;
L_1B8C61C:
    esp -= 4; M32(esp) = 0x1B8C621u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_1B8C60C;
L_1B8C629:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B8C646;
    goto L_1B8C630;
L_1B8C630:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1B8C6C2;
    goto L_1B8C63B;
L_1B8C63B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_1B8C646:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & (uint32_t)0x10Cu), &f);
    if (!f.zf) goto L_1B8C68B;
    goto L_1B8C65F;
L_1B8C65F:
    esp -= 4; M32(esp) = 0x1B8C664u; SPILL(); f_1B9104F(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_1B8C677;
    goto L_1B8C66B;
L_1B8C66B:
    esp -= 4; M32(esp) = 0x1B8C670u; SPILL(); f_1B9104F(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_1B8C684;
    goto L_1B8C677;
L_1B8C677:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8C67Fu; SPILL(); f_1B94804(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B8C68B;
    goto L_1B8C684;
L_1B8C684:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8C68Au; SPILL(); f_1B947BB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8C68B:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x108u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1B8C719;
    goto L_1B8C699;
L_1B8C699:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8C6CD;
    goto L_1B8C6B0;
L_1B8C6B0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8C6BAu; SPILL(); f_1B946E7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1B8C70F;
L_1B8C6C2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B8C746;
L_1B8C6CD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B8C6F0;
    goto L_1B8C6D5;
L_1B8C6D5:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1B8C6F0;
    goto L_1B8C6DA;
L_1B8C6DA:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx*4 + 0x1C2DF60u)), &f));
    goto L_1B8C6F5;
L_1B8C6F0:
    eax = (uint32_t)((uint32_t)0x1BFB240u);
L_1B8C6F5:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1B8C70F;
    goto L_1B8C6FB;
L_1B8C6FB:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8C705u; SPILL(); f_1B93F00(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B8C734;
    goto L_1B8C70F;
L_1B8C70F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    goto L_1B8C72F;
L_1B8C719:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8C729u; SPILL(); f_1B946E7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_1B8C72F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edi, &f);
    if (f.zf) goto L_1B8C73D;
    goto L_1B8C734;
L_1B8C734:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B8C745;
L_1B8C73D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
L_1B8C745:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B8C746:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B8C747:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B8C74A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8C74A:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0xCu)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1B8C756;
    goto L_1B8C750;
L_1B8C750:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8C77A;
    goto L_1B8C756;
L_1B8C756:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (f.sf) goto L_1B8C766;
    goto L_1B8C75B;
L_1B8C75B:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ecx), (uint32_t)(inc32(TL32((uint32_t)(ecx)), &f)));
    eax = (uint32_t)(((uint8_t)eax));
    goto L_1B8C772;
L_1B8C766:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8C770u; SPILL(); f_1B8C5E6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8C772:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B8C77A;
    goto L_1B8C777;
L_1B8C777:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | eax), &f)));
    esp += 4; SPILL(); return;
L_1B8C77A:
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    esp += 4; SPILL(); return;
}

void f_1B8C77D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8C77D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (f.zf) goto L_1B8C79E;
    goto L_1B8C791;
L_1B8C791:
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B8C79E;
    goto L_1B8C797;
L_1B8C797:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), eax, &f)));
    goto L_1B8C7DC;
L_1B8C79E:
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8C7D7;
    goto L_1B8C7A7;
L_1B8C7A7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B8C7B6u; SPILL(); f_1B8C74A(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B8C7CC;
    goto L_1B8C7BE;
L_1B8C7BE:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Au, &f);
    if (!f.zf) goto L_1B8C7D2;
    goto L_1B8C7C3;
L_1B8C7C3:
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    esp -= 4; M32(esp) = 0x1B8C7CCu; SPILL(); f_1B8C74A(c); RELOAD();
L_1B8C7CC:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8C7A7;
    goto L_1B8C7D2;
L_1B8C7D2:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B8C7DC;
    goto L_1B8C7D7;
L_1B8C7D7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1B8C7DC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B8C7DF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8C7DF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x280u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    M32((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B8C846u; SPILL(); f_1B838D6(c); RELOAD();
    esp -= 4; M32(esp) = 0x1B8C84Bu; SPILL(); f_1B892F1(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFD94u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B8C880;
    goto L_1B8C855;
L_1B8C855:
    esp -= 4; M32(esp) = 0x1B8C85Au; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B8C865u; SPILL(); f_1B84DC9(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDB0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B8C878;
    goto L_1B8C86E;
L_1B8C86E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B8C878:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B8D3B7;
L_1B8C880:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_1B8C8E4;
    goto L_1B8C886;
L_1B8C886:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8C88Cu; SPILL(); f_1B93438(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)((uint32_t)0x1BFB240u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B8C8B2;
    goto L_1B8C897;
L_1B8C897:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1B8C8B2;
    goto L_1B8C89C;
L_1B8C89C:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi*4 + 0x1C2DF60u)), &f));
    goto L_1B8C8B4;
L_1B8C8B2:
    ecx = (uint32_t)(edx);
L_1B8C8B4:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (!f.zf) goto L_1B8C855;
    goto L_1B8C8BA;
L_1B8C8BA:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B8C8D8;
    goto L_1B8C8BF;
L_1B8C8BF:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1B8C8D8;
    goto L_1B8C8C4;
L_1B8C8C4:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0x1C2DF60u)), &f));
    goto L_1B8C8DA;
L_1B8C8D8:
    eax = (uint32_t)(edx);
L_1B8C8DA:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x80u), &f);
    if (!f.zf) goto L_1B8C855;
    goto L_1B8C8E4;
L_1B8C8E4:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, ecx, &f);
    if (f.zf) goto L_1B8C855;
    goto L_1B8C8EE;
L_1B8C8EE:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFDEFu)) = (uint8_t)(((uint8_t)edx));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1B8D39E;
    goto L_1B8C910;
L_1B8C910:
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_1B8D39E;
    goto L_1B8C925;
L_1B8C925:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_1B8C93B;
    goto L_1B8C92C;
L_1B8C92C:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x1BE89B0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_1B8C93D;
L_1B8C93B:
    eax = (uint32_t)(logic32(0, &f));
L_1B8C93D:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + eax*8 + 0x1BE89D0u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1B8D379;
    goto L_1B8C959;
L_1B8C959:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B8D3C7u)); goto L_dispatch; }
L_1B8C960:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFD88u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(esi);
    goto L_1B8D379;
L_1B8C990:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_1B8C9E2;
    goto L_1B8C998;
L_1B8C998:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_1B8C9D3;
    goto L_1B8C99D;
L_1B8C99D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_1B8C9C7;
    goto L_1B8C9A2;
L_1B8C9A2:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B8C9BB;
    goto L_1B8C9A6;
L_1B8C9A6:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1B8D379;
    goto L_1B8C9AF;
L_1B8C9AF:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x8u), &f));
    goto L_1B8D379;
L_1B8C9BB:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f));
    goto L_1B8D379;
L_1B8C9C7:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1u), &f));
    goto L_1B8D379;
L_1B8C9D3:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x80u), &f));
    goto L_1B8D379;
L_1B8C9E2:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x2u), &f));
    goto L_1B8D379;
L_1B8C9EE:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1B8CA1F;
    goto L_1B8C9F3;
L_1B8C9F3:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if ((f.sf == f.of)) goto L_1B8D379;
    goto L_1B8CA0D;
L_1B8CA0D:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(neg32(M32((uint32_t)(ebp + 0xFFFFFDC8u)), &f));
    goto L_1B8D379;
L_1B8CA1F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(eax);
    goto L_1B8D379;
L_1B8CA3A:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(esi);
    goto L_1B8D379;
L_1B8CA45:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1B8CA70;
    goto L_1B8CA4A;
L_1B8CA4A:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if ((f.sf == f.of)) goto L_1B8D379;
    goto L_1B8CA64;
L_1B8CA64:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B8D379;
L_1B8CA70:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    goto L_1B8D379;
L_1B8CA8B:
    (void)sub8(((uint8_t)edx), (uint8_t)0x49u, &f);
    if (f.zf) goto L_1B8CAE5;
    goto L_1B8CA90;
L_1B8CA90:
    (void)sub8(((uint8_t)edx), (uint8_t)0x68u, &f);
    if (f.zf) goto L_1B8CAD9;
    goto L_1B8CA95;
L_1B8CA95:
    (void)sub8(((uint8_t)edx), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_1B8CAB2;
    goto L_1B8CA9A;
L_1B8CA9A:
    (void)sub8(((uint8_t)edx), (uint8_t)0x77u, &f);
    if (!f.zf) goto L_1B8D379;
    goto L_1B8CAA3;
L_1B8CAA3:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f));
    goto L_1B8D379;
L_1B8CAB2:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x6Cu, &f);
    if (!f.zf) goto L_1B8CACD;
    goto L_1B8CAB7;
L_1B8CAB7:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    goto L_1B8D379;
L_1B8CACD:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x10u), &f));
    goto L_1B8D379;
L_1B8CAD9:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x20u), &f));
    goto L_1B8D379;
L_1B8CAE5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_1B8CB09;
    goto L_1B8CAEB;
L_1B8CAEB:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_1B8CB09;
    goto L_1B8CAF1;
L_1B8CAF1:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    goto L_1B8D379;
L_1B8CB09:
    (void)sub8(((uint8_t)eax), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_1B8CB2B;
    goto L_1B8CB0D;
L_1B8CB0D:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_1B8CB2B;
    goto L_1B8CB13;
L_1B8CB13:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFF7FFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    goto L_1B8D379;
L_1B8CB2B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x64u, &f);
    if (f.zf) goto L_1B8D379;
    goto L_1B8CB33;
L_1B8CB33:
    (void)sub8(((uint8_t)eax), (uint8_t)0x69u, &f);
    if (f.zf) goto L_1B8D379;
    goto L_1B8CB3B;
L_1B8CB3B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_1B8D379;
    goto L_1B8CB43;
L_1B8CB43:
    (void)sub8(((uint8_t)eax), (uint8_t)0x75u, &f);
    if (f.zf) goto L_1B8D379;
    goto L_1B8CB4B;
L_1B8CB4B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_1B8D379;
    goto L_1B8CB53;
L_1B8CB53:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_1B8D379;
    goto L_1B8CB5B;
L_1B8CB5B:
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = (uint32_t)(esi);
L_1B8CB61:
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)) & esi), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8CB77u; SPILL(); f_1B90149(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1B8CBA5;
    goto L_1B8CB83;
L_1B8CB83:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1B8CB94u; SPILL(); f_1B8C74A(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B8C855;
    goto L_1B8CBA5;
L_1B8CBA5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1B8CBB6u; SPILL(); f_1B8C74A(c); RELOAD();
    goto L_1B8D379;
L_1B8CBBB:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8CD7D;
    goto L_1B8CBC7;
L_1B8CBC7:
    if (f.zf) goto L_1B8CE25;
    goto L_1B8CBCD;
L_1B8CBCD:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8CC90;
    goto L_1B8CBD6;
L_1B8CBD6:
    if (f.zf) goto L_1B8CC24;
    goto L_1B8CBD8;
L_1B8CBD8:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_1B8CBED;
    goto L_1B8CBDD;
L_1B8CBDD:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B8CC05;
    goto L_1B8CBE1;
L_1B8CBE1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B8CBED;
    goto L_1B8CBE5;
L_1B8CBE5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1B8D198;
    goto L_1B8CBED;
L_1B8CBED:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD88u)) = (uint32_t)((uint32_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFDEFu)) = (uint8_t)(((uint8_t)edx));
    goto L_1B8CE5B;
L_1B8CC05:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1B8CCB3;
    goto L_1B8CC15;
L_1B8CC15:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f));
    goto L_1B8CCB3;
L_1B8CC24:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1B8CC3A;
    goto L_1B8CC30;
L_1B8CC30:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f));
L_1B8CC3A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B8CC4A;
    goto L_1B8CC45;
L_1B8CC45:
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_1B8CC4A:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(edi);
    if (f.zf) goto L_1B8D16A;
    goto L_1B8CC6C;
L_1B8CC6C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B8CC7B;
    goto L_1B8CC70;
L_1B8CC70:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFB23Cu)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
L_1B8CC7B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1B8D15C;
L_1B8CC90:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_1B8CFBB;
    goto L_1B8CC99;
L_1B8CC99:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B8CD1C;
    goto L_1B8CC9D;
L_1B8CC9D:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1B8CE5B;
    goto L_1B8CCA5;
L_1B8CCA5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1B8D198;
    goto L_1B8CCAD;
L_1B8CCAD:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1B8CCB3:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    if (f.zf) goto L_1B8CCF8;
    goto L_1B8CCC8;
L_1B8CCC8:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8CCE5u; SPILL(); f_1B949AF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8CD0B;
    goto L_1B8CCEC;
L_1B8CCEC:
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)((uint32_t)0x1u);
    goto L_1B8CD0B;
L_1B8CCF8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xFFFFFFFCu)));
    M8((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0x1u);
L_1B8CD0B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    goto L_1B8D198;
L_1B8CD1C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8CD66;
    goto L_1B8CD2B;
L_1B8CD2B:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B8CD66;
    goto L_1B8CD32;
L_1B8CD32:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1B8CD5B;
    goto L_1B8CD47;
L_1B8CD47:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1B8D192;
L_1B8CD5B:
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)) & esi), &f));
    goto L_1B8D192;
L_1B8CD66:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFB238u)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1B8CD72:
    esp -= 4; M32(esp) = 0x1B8CD77u; SPILL(); f_1B8AA20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1B8D192;
L_1B8CD7D:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8CFC3;
    goto L_1B8CD86;
L_1B8CD86:
    if (f.zf) goto L_1B8CFB1;
    goto L_1B8CD8C;
L_1B8CD8C:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_1B8D198;
    goto L_1B8CD95;
L_1B8CD95:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8CE55;
    goto L_1B8CD9E;
L_1B8CD9E:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_1B8CE1F;
    goto L_1B8CDA3;
L_1B8CDA3:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_1B8CDD6;
    goto L_1B8CDA8;
L_1B8CDA8:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_1B8D198;
    goto L_1B8CDB1;
L_1B8CDB1:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0x8u);
    if (f.zf) goto L_1B8CE36;
    goto L_1B8CDCA;
L_1B8CDCA:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x200u), &f));
    goto L_1B8CE36;
L_1B8CDD6:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x1B8CDEBu; SPILL(); f_1B87035(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8C855;
    goto L_1B8CDF3;
L_1B8CDF3:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1B8CE08;
    goto L_1B8CDFC;
L_1B8CDFC:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_1B8CE10;
L_1B8CE08:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1B8CE10:
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)((uint32_t)0x1u);
    goto L_1B8D35D;
L_1B8CE1F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1B8CE25:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f));
L_1B8CE2C:
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0xAu);
L_1B8CE36:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_1B8D028;
    goto L_1B8CE48;
L_1B8CE48:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_1B8D061;
L_1B8CE55:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1B8CE5B:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    eax = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), esi, &f);
    if ((f.sf == f.of)) goto L_1B8CE8D;
    goto L_1B8CE81;
L_1B8CE81:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x6u);
    goto L_1B8CEF7;
L_1B8CE8D:
    if (!f.zf) goto L_1B8CEA0;
    goto L_1B8CE8F;
L_1B8CE8F:
    (void)sub8(((uint8_t)edx), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1B8CEF7;
    goto L_1B8CE94;
L_1B8CE94:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1B8CEF7;
L_1B8CEA0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8CEAE;
    goto L_1B8CEA8;
L_1B8CEA8:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
L_1B8CEAE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8CEF7;
    goto L_1B8CEBA;
L_1B8CEBA:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8CECCu; SPILL(); f_1B38940(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8CEED;
    goto L_1B8CEDD;
L_1B8CEDD:
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(esi);
    ebx = (uint32_t)(eax);
    goto L_1B8CEF7;
L_1B8CEED:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0xA3u);
L_1B8CEF7:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x1B99100u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD80u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFD84u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDE8u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDA0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD80u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1BFA908u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B8CF44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B8CF46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_1B8CF74;
    goto L_1B8CF57;
L_1B8CF57:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B8CF74;
    goto L_1B8CF60;
L_1B8CF60:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1BFA914u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B8CF70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B8CF72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8CF74:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDEFu)), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1B8CF95;
    goto L_1B8CF7D;
L_1B8CF7D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B8CF95;
    goto L_1B8CF81;
L_1B8CF81:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1BFA910u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B8CF91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B8CF93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8CF95:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_1B8CFAB;
    goto L_1B8CF9A;
L_1B8CF9A:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ebx);
L_1B8CFAB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1B8CD72;
L_1B8CFB1:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x8u);
L_1B8CFBB:
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = (uint32_t)(ecx);
    goto L_1B8CFED;
L_1B8CFC3:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_1B8CC3A;
    goto L_1B8CFCC;
L_1B8CFCC:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B8CE2C;
    goto L_1B8CFD4;
L_1B8CFD4:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1B8D198;
    goto L_1B8CFDD;
L_1B8CFDD:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = (uint32_t)((uint32_t)0x27u);
L_1B8CFED:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0x10u);
    if (f.zf) goto L_1B8CE36;
    goto L_1B8D004;
L_1B8D004:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDB4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x51u, &f));
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x30u);
    M8((uint32_t)(ebp + 0xFFFFFDD5u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)((uint32_t)0x2u);
    goto L_1B8CE36;
L_1B8D028:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_1B8CE48;
    goto L_1B8D034;
L_1B8D034:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1B8D054;
    goto L_1B8D03C;
L_1B8D03C:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1B8D04D;
    goto L_1B8D047;
L_1B8D047:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_1B8D051;
L_1B8D04D:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_1B8D051:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_1B8D067;
L_1B8D054:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1B8D05F;
    goto L_1B8D05C;
L_1B8D05C:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_1B8D061;
L_1B8D05F:
    edx = (uint32_t)(logic32(0, &f));
L_1B8D061:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
L_1B8D067:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1B8D086;
    goto L_1B8D06C;
L_1B8D06C:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8D086;
    goto L_1B8D070;
L_1B8D070:
    if ((f.sf != f.of)) goto L_1B8D076;
    goto L_1B8D072;
L_1B8D072:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_1B8D086;
    goto L_1B8D076;
L_1B8D076:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, esi, &f));
    edx = (uint32_t)(neg32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f));
L_1B8D086:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_1B8D098;
    goto L_1B8D096;
L_1B8D096:
    edi = (uint32_t)(logic32(0, &f));
L_1B8D098:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), esi, &f);
    if ((f.sf == f.of)) goto L_1B8D0AC;
    goto L_1B8D0A0;
L_1B8D0A0:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1B8D0C6;
L_1B8D0AC:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFFFFF7u), &f));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8D0C6;
    goto L_1B8D0C0;
L_1B8D0C0:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
L_1B8D0C6:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_1B8D0D2;
    goto L_1B8D0CC;
L_1B8D0CC:
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDCCu)) & esi), &f));
L_1B8D0D2:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
L_1B8D0D5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8D0EB;
    goto L_1B8D0E5;
L_1B8D0E5:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_1B8D118;
    goto L_1B8D0EB;
L_1B8D0EB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D0FBu; SPILL(); f_1B936E0(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8D113;
    goto L_1B8D10D;
L_1B8D10D:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFDB4u)), &f));
L_1B8D113:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_1B8D0D5;
L_1B8D118:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x200u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(esi);
    if (f.zf) goto L_1B8D198;
    goto L_1B8D136;
L_1B8D136:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8D141;
    goto L_1B8D13A;
L_1B8D13A:
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_1B8D198;
    goto L_1B8D141;
L_1B8D141:
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1B8D192;
L_1B8D153:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)esi), &f);
    if (f.zf) goto L_1B8D160;
    goto L_1B8D159;
L_1B8D159:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_1B8D15C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B8D153;
    goto L_1B8D160;
L_1B8D160:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    goto L_1B8D192;
L_1B8D16A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B8D179;
    goto L_1B8D16E;
L_1B8D16E:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFB238u)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
L_1B8D179:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    goto L_1B8D188;
L_1B8D181:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B8D18C;
    goto L_1B8D187;
L_1B8D187:
    eax = (uint32_t)(inc32(eax, &f));
L_1B8D188:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B8D181;
    goto L_1B8D18C;
L_1B8D18C:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
L_1B8D192:
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(eax);
L_1B8D198:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B8D35D;
    goto L_1B8D1A5;
L_1B8D1A5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1B8D1E5;
    goto L_1B8D1B0;
L_1B8D1B0:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x100u), &f);
    if (f.zf) goto L_1B8D1C1;
    goto L_1B8D1B8;
L_1B8D1B8:
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x2Du);
    goto L_1B8D1DB;
L_1B8D1C1:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B8D1CF;
    goto L_1B8D1C6;
L_1B8D1C6:
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x2Bu);
    goto L_1B8D1DB;
L_1B8D1CF:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B8D1E5;
    goto L_1B8D1D4;
L_1B8D1D4:
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x20u);
L_1B8D1DB:
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)((uint32_t)0x1u);
L_1B8D1E5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDD8u)), &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDCCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_1B8D227;
    goto L_1B8D202;
L_1B8D202:
    edi = (uint32_t)(eax);
    goto L_1B8D223;
L_1B8D206:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1B8D21Au; SPILL(); f_1B8C74A(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B8D227;
    goto L_1B8D223;
L_1B8D223:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8D206;
    goto L_1B8D227;
L_1B8D227:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDCCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1B8D24Bu; SPILL(); f_1B8C77D(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1B8D284;
    goto L_1B8D256;
L_1B8D256:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1B8D284;
    goto L_1B8D25F;
L_1B8D25F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    goto L_1B8D280;
L_1B8D267:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1B8D277u; SPILL(); f_1B8C74A(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B8D284;
    goto L_1B8D280;
L_1B8D280:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8D267;
    goto L_1B8D284;
L_1B8D284:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDC4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    if (f.zf) goto L_1B8D308;
    goto L_1B8D293;
L_1B8D293:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8D308;
    goto L_1B8D297;
L_1B8D297:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = (uint32_t)(eax);
L_1B8D2A3:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD98u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0x1B8D2C2u; SPILL(); f_1B949AF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B8D2FF;
    goto L_1B8D2C9;
L_1B8D2C9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD90u)), eax, &f);
    if (f.zf) goto L_1B8D2FF;
    goto L_1B8D2D1;
L_1B8D2D1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD90u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1B8D2F2u; SPILL(); f_1B8C77D(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD98u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1B8D2A3;
    goto L_1B8D2FD;
L_1B8D2FD:
    goto L_1B8D322;
L_1B8D2FF:
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B8D322;
L_1B8D308:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1B8D320u; SPILL(); f_1B8C77D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8D322:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1B8D35D;
    goto L_1B8D32B;
L_1B8D32B:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1B8D35D;
    goto L_1B8D334;
L_1B8D334:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    goto L_1B8D359;
L_1B8D33C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1B8D350u; SPILL(); f_1B8C74A(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B8D35D;
    goto L_1B8D359;
L_1B8D359:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8D33C;
    goto L_1B8D35D;
L_1B8D35D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDB8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8D379;
    goto L_1B8D366;
L_1B8D366:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D371u; SPILL(); f_1B388F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB8u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8D379:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M8((uint32_t)(ebp + 0xFFFFFDEFu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B8D39E;
    goto L_1B8D38B;
L_1B8D38B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD8Cu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    goto L_1B8C910;
L_1B8D39E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDB0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B8D3B1;
    goto L_1B8D3A7;
L_1B8D3A7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B8D3B1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
L_1B8D3B7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B8D3C4u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B8C7DFu: goto L_1B8C7DF; case 0x1B8C855u: goto L_1B8C855; case 0x1B8C86Eu: goto L_1B8C86E; case 0x1B8C878u: goto L_1B8C878; case 0x1B8C880u: goto L_1B8C880; case 0x1B8C886u: goto L_1B8C886; case 0x1B8C897u: goto L_1B8C897; case 0x1B8C89Cu: goto L_1B8C89C; case 0x1B8C8B2u: goto L_1B8C8B2; case 0x1B8C8B4u: goto L_1B8C8B4; case 0x1B8C8BAu: goto L_1B8C8BA; case 0x1B8C8BFu: goto L_1B8C8BF; case 0x1B8C8C4u: goto L_1B8C8C4; case 0x1B8C8D8u: goto L_1B8C8D8; case 0x1B8C8DAu: goto L_1B8C8DA; case 0x1B8C8E4u: goto L_1B8C8E4; case 0x1B8C8EEu: goto L_1B8C8EE; case 0x1B8C910u: goto L_1B8C910; case 0x1B8C925u: goto L_1B8C925; case 0x1B8C92Cu: goto L_1B8C92C; case 0x1B8C93Bu: goto L_1B8C93B; case 0x1B8C93Du: goto L_1B8C93D; case 0x1B8C959u: goto L_1B8C959; case 0x1B8C960u: goto L_1B8C960; case 0x1B8C990u: goto L_1B8C990; case 0x1B8C998u: goto L_1B8C998; case 0x1B8C99Du: goto L_1B8C99D; case 0x1B8C9A2u: goto L_1B8C9A2; case 0x1B8C9A6u: goto L_1B8C9A6; case 0x1B8C9AFu: goto L_1B8C9AF; case 0x1B8C9BBu: goto L_1B8C9BB; case 0x1B8C9C7u: goto L_1B8C9C7; case 0x1B8C9D3u: goto L_1B8C9D3; case 0x1B8C9E2u: goto L_1B8C9E2; case 0x1B8C9EEu: goto L_1B8C9EE; case 0x1B8C9F3u: goto L_1B8C9F3; case 0x1B8CA0Du: goto L_1B8CA0D; case 0x1B8CA1Fu: goto L_1B8CA1F; case 0x1B8CA3Au: goto L_1B8CA3A; case 0x1B8CA45u: goto L_1B8CA45; case 0x1B8CA4Au: goto L_1B8CA4A; case 0x1B8CA64u: goto L_1B8CA64; case 0x1B8CA70u: goto L_1B8CA70; case 0x1B8CA8Bu: goto L_1B8CA8B; case 0x1B8CA90u: goto L_1B8CA90; case 0x1B8CA95u: goto L_1B8CA95; case 0x1B8CA9Au: goto L_1B8CA9A; case 0x1B8CAA3u: goto L_1B8CAA3; case 0x1B8CAB2u: goto L_1B8CAB2; case 0x1B8CAB7u: goto L_1B8CAB7; case 0x1B8CACDu: goto L_1B8CACD; case 0x1B8CAD9u: goto L_1B8CAD9; case 0x1B8CAE5u: goto L_1B8CAE5; case 0x1B8CAEBu: goto L_1B8CAEB; case 0x1B8CAF1u: goto L_1B8CAF1; case 0x1B8CB09u: goto L_1B8CB09; case 0x1B8CB0Du: goto L_1B8CB0D; case 0x1B8CB13u: goto L_1B8CB13; case 0x1B8CB2Bu: goto L_1B8CB2B; case 0x1B8CB33u: goto L_1B8CB33; case 0x1B8CB3Bu: goto L_1B8CB3B; case 0x1B8CB43u: goto L_1B8CB43; case 0x1B8CB4Bu: goto L_1B8CB4B; case 0x1B8CB53u: goto L_1B8CB53; case 0x1B8CB5Bu: goto L_1B8CB5B; case 0x1B8CB61u: goto L_1B8CB61; case 0x1B8CB83u: goto L_1B8CB83; case 0x1B8CBA5u: goto L_1B8CBA5; case 0x1B8CBBBu: goto L_1B8CBBB; case 0x1B8CBC7u: goto L_1B8CBC7; case 0x1B8CBCDu: goto L_1B8CBCD; case 0x1B8CBD6u: goto L_1B8CBD6; case 0x1B8CBD8u: goto L_1B8CBD8; case 0x1B8CBDDu: goto L_1B8CBDD; case 0x1B8CBE1u: goto L_1B8CBE1; case 0x1B8CBE5u: goto L_1B8CBE5; case 0x1B8CBEDu: goto L_1B8CBED; case 0x1B8CC05u: goto L_1B8CC05; case 0x1B8CC15u: goto L_1B8CC15; case 0x1B8CC24u: goto L_1B8CC24; case 0x1B8CC30u: goto L_1B8CC30; case 0x1B8CC3Au: goto L_1B8CC3A; case 0x1B8CC45u: goto L_1B8CC45; case 0x1B8CC4Au: goto L_1B8CC4A; case 0x1B8CC6Cu: goto L_1B8CC6C; case 0x1B8CC70u: goto L_1B8CC70; case 0x1B8CC7Bu: goto L_1B8CC7B; case 0x1B8CC90u: goto L_1B8CC90; case 0x1B8CC99u: goto L_1B8CC99; case 0x1B8CC9Du: goto L_1B8CC9D; case 0x1B8CCA5u: goto L_1B8CCA5; case 0x1B8CCADu: goto L_1B8CCAD; case 0x1B8CCB3u: goto L_1B8CCB3; case 0x1B8CCC8u: goto L_1B8CCC8; case 0x1B8CCECu: goto L_1B8CCEC; case 0x1B8CCF8u: goto L_1B8CCF8; case 0x1B8CD0Bu: goto L_1B8CD0B; case 0x1B8CD1Cu: goto L_1B8CD1C; case 0x1B8CD2Bu: goto L_1B8CD2B; case 0x1B8CD32u: goto L_1B8CD32; case 0x1B8CD47u: goto L_1B8CD47; case 0x1B8CD5Bu: goto L_1B8CD5B; case 0x1B8CD66u: goto L_1B8CD66; case 0x1B8CD72u: goto L_1B8CD72; case 0x1B8CD7Du: goto L_1B8CD7D; case 0x1B8CD86u: goto L_1B8CD86; case 0x1B8CD8Cu: goto L_1B8CD8C; case 0x1B8CD95u: goto L_1B8CD95; case 0x1B8CD9Eu: goto L_1B8CD9E; case 0x1B8CDA3u: goto L_1B8CDA3; case 0x1B8CDA8u: goto L_1B8CDA8; case 0x1B8CDB1u: goto L_1B8CDB1; case 0x1B8CDCAu: goto L_1B8CDCA; case 0x1B8CDD6u: goto L_1B8CDD6; case 0x1B8CDF3u: goto L_1B8CDF3; case 0x1B8CDFCu: goto L_1B8CDFC; case 0x1B8CE08u: goto L_1B8CE08; case 0x1B8CE10u: goto L_1B8CE10; case 0x1B8CE1Fu: goto L_1B8CE1F; case 0x1B8CE25u: goto L_1B8CE25; case 0x1B8CE2Cu: goto L_1B8CE2C; case 0x1B8CE36u: goto L_1B8CE36; case 0x1B8CE48u: goto L_1B8CE48; case 0x1B8CE55u: goto L_1B8CE55; case 0x1B8CE5Bu: goto L_1B8CE5B; case 0x1B8CE81u: goto L_1B8CE81; case 0x1B8CE8Du: goto L_1B8CE8D; case 0x1B8CE8Fu: goto L_1B8CE8F; case 0x1B8CE94u: goto L_1B8CE94; case 0x1B8CEA0u: goto L_1B8CEA0; case 0x1B8CEA8u: goto L_1B8CEA8; case 0x1B8CEAEu: goto L_1B8CEAE; case 0x1B8CEBAu: goto L_1B8CEBA; case 0x1B8CEDDu: goto L_1B8CEDD; case 0x1B8CEEDu: goto L_1B8CEED; case 0x1B8CEF7u: goto L_1B8CEF7; case 0x1B8CF57u: goto L_1B8CF57; case 0x1B8CF60u: goto L_1B8CF60; case 0x1B8CF74u: goto L_1B8CF74; case 0x1B8CF7Du: goto L_1B8CF7D; case 0x1B8CF81u: goto L_1B8CF81; case 0x1B8CF95u: goto L_1B8CF95; case 0x1B8CF9Au: goto L_1B8CF9A; case 0x1B8CFABu: goto L_1B8CFAB; case 0x1B8CFB1u: goto L_1B8CFB1; case 0x1B8CFBBu: goto L_1B8CFBB; case 0x1B8CFC3u: goto L_1B8CFC3; case 0x1B8CFCCu: goto L_1B8CFCC; case 0x1B8CFD4u: goto L_1B8CFD4; case 0x1B8CFDDu: goto L_1B8CFDD; case 0x1B8CFEDu: goto L_1B8CFED; case 0x1B8D004u: goto L_1B8D004; case 0x1B8D028u: goto L_1B8D028; case 0x1B8D034u: goto L_1B8D034; case 0x1B8D03Cu: goto L_1B8D03C; case 0x1B8D047u: goto L_1B8D047; case 0x1B8D04Du: goto L_1B8D04D; case 0x1B8D051u: goto L_1B8D051; case 0x1B8D054u: goto L_1B8D054; case 0x1B8D05Cu: goto L_1B8D05C; case 0x1B8D05Fu: goto L_1B8D05F; case 0x1B8D061u: goto L_1B8D061; case 0x1B8D067u: goto L_1B8D067; case 0x1B8D06Cu: goto L_1B8D06C; case 0x1B8D070u: goto L_1B8D070; case 0x1B8D072u: goto L_1B8D072; case 0x1B8D076u: goto L_1B8D076; case 0x1B8D086u: goto L_1B8D086; case 0x1B8D096u: goto L_1B8D096; case 0x1B8D098u: goto L_1B8D098; case 0x1B8D0A0u: goto L_1B8D0A0; case 0x1B8D0ACu: goto L_1B8D0AC; case 0x1B8D0C0u: goto L_1B8D0C0; case 0x1B8D0C6u: goto L_1B8D0C6; case 0x1B8D0CCu: goto L_1B8D0CC; case 0x1B8D0D2u: goto L_1B8D0D2; case 0x1B8D0D5u: goto L_1B8D0D5; case 0x1B8D0E5u: goto L_1B8D0E5; case 0x1B8D0EBu: goto L_1B8D0EB; case 0x1B8D10Du: goto L_1B8D10D; case 0x1B8D113u: goto L_1B8D113; case 0x1B8D118u: goto L_1B8D118; case 0x1B8D136u: goto L_1B8D136; case 0x1B8D13Au: goto L_1B8D13A; case 0x1B8D141u: goto L_1B8D141; case 0x1B8D153u: goto L_1B8D153; case 0x1B8D159u: goto L_1B8D159; case 0x1B8D15Cu: goto L_1B8D15C; case 0x1B8D160u: goto L_1B8D160; case 0x1B8D16Au: goto L_1B8D16A; case 0x1B8D16Eu: goto L_1B8D16E; case 0x1B8D179u: goto L_1B8D179; case 0x1B8D181u: goto L_1B8D181; case 0x1B8D187u: goto L_1B8D187; case 0x1B8D188u: goto L_1B8D188; case 0x1B8D18Cu: goto L_1B8D18C; case 0x1B8D192u: goto L_1B8D192; case 0x1B8D198u: goto L_1B8D198; case 0x1B8D1A5u: goto L_1B8D1A5; case 0x1B8D1B0u: goto L_1B8D1B0; case 0x1B8D1B8u: goto L_1B8D1B8; case 0x1B8D1C1u: goto L_1B8D1C1; case 0x1B8D1C6u: goto L_1B8D1C6; case 0x1B8D1CFu: goto L_1B8D1CF; case 0x1B8D1D4u: goto L_1B8D1D4; case 0x1B8D1DBu: goto L_1B8D1DB; case 0x1B8D1E5u: goto L_1B8D1E5; case 0x1B8D202u: goto L_1B8D202; case 0x1B8D206u: goto L_1B8D206; case 0x1B8D223u: goto L_1B8D223; case 0x1B8D227u: goto L_1B8D227; case 0x1B8D256u: goto L_1B8D256; case 0x1B8D25Fu: goto L_1B8D25F; case 0x1B8D267u: goto L_1B8D267; case 0x1B8D280u: goto L_1B8D280; case 0x1B8D284u: goto L_1B8D284; case 0x1B8D293u: goto L_1B8D293; case 0x1B8D297u: goto L_1B8D297; case 0x1B8D2A3u: goto L_1B8D2A3; case 0x1B8D2C9u: goto L_1B8D2C9; case 0x1B8D2D1u: goto L_1B8D2D1; case 0x1B8D2FDu: goto L_1B8D2FD; case 0x1B8D2FFu: goto L_1B8D2FF; case 0x1B8D308u: goto L_1B8D308; case 0x1B8D322u: goto L_1B8D322; case 0x1B8D32Bu: goto L_1B8D32B; case 0x1B8D334u: goto L_1B8D334; case 0x1B8D33Cu: goto L_1B8D33C; case 0x1B8D359u: goto L_1B8D359; case 0x1B8D35Du: goto L_1B8D35D; case 0x1B8D366u: goto L_1B8D366; case 0x1B8D379u: goto L_1B8D379; case 0x1B8D38Bu: goto L_1B8D38B; case 0x1B8D39Eu: goto L_1B8D39E; case 0x1B8D3A7u: goto L_1B8D3A7; case 0x1B8D3B1u: goto L_1B8D3B1; case 0x1B8D3B7u: goto L_1B8D3B7; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B8D3E7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D3E7:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B8D3F3;
    goto L_1B8D3EE;
L_1B8D3EE:
    eax = (uint32_t)((uint32_t)0x1BE8A38u);
L_1B8D3F3:
    esp += 4; SPILL(); return;
}

void f_1B8D3F4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D3F4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (f.zf) goto L_1B8D42F;
    goto L_1B8D402;
L_1B8D402:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D40Bu; SPILL(); f_1B8AA20(c); RELOAD();
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D414u; SPILL(); f_1B388D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8D42E;
    goto L_1B8D41D;
L_1B8D41D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D427u; SPILL(); f_1B905F3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x1u));
L_1B8D42E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B8D42F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B8D434(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D434:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B8D448;
    goto L_1B8D43F;
L_1B8D43F:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D447u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8D448:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B8D452(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D452:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE8A30u));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D472u; SPILL(); f_1B8D3F4(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B8D479(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D479:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_1B8D4A6;
    goto L_1B8D489;
L_1B8D489:
    esp -= 4; M32(esp) = 0x1B8D48Eu; SPILL(); f_1B8D434(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B8D4A0;
    goto L_1B8D494;
L_1B8D494:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B8D49Eu; SPILL(); f_1B8D3F4(c); RELOAD();
    goto L_1B8D4A6;
L_1B8D4A0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
L_1B8D4A6:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B8D4AE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B8D4AE;
L_1B8D434:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B8D448;
    goto L_1B8D43F;
L_1B8D43F:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D447u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8D448:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B8D4AE:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BE8A30u));
    goto L_1B8D434;
}

void f_1B8D4B9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D4B9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B8D4CAu; SPILL(); f_1B8D452(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE8A50u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B8D4D7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B8D4D7;
L_1B8D434:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B8D448;
    goto L_1B8D43F;
L_1B8D43F:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D447u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8D448:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B8D4D7:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BE8A30u));
    goto L_1B8D434;
}

void f_1B8D4E2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D4E2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B8D4F3u; SPILL(); f_1B8D452(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE8A5Cu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B8D500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D500:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B8D510u; SPILL(); f_1B8D4E2(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE8A68u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B8D51D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B8D51D;
L_1B8D434:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B8D448;
    goto L_1B8D43F;
L_1B8D43F:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D447u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8D448:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B8D51D:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BE8A30u));
    goto L_1B8D434;
}

void f_1B8D528(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D528:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE8A30u));
    esp -= 4; M32(esp) = 0x1B8D53Bu; SPILL(); f_1B8D434(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B8D548;
    goto L_1B8D541;
L_1B8D541:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D547u; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8D548:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B8D54F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D54F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE8A30u));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1B8D56Du; SPILL(); f_1B8D479(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B8D574(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D574:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE8A30u));
    esp -= 4; M32(esp) = 0x1B8D587u; SPILL(); f_1B8D434(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B8D594;
    goto L_1B8D58D;
L_1B8D58D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D593u; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8D594:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B8D59B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D59B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B8D5ABu; SPILL(); f_1B8D54F(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE8A50u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B8D5B8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D5B8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE8A30u));
    esp -= 4; M32(esp) = 0x1B8D5CBu; SPILL(); f_1B8D434(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B8D5D8;
    goto L_1B8D5D1;
L_1B8D5D1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D5D7u; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8D5D8:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B8D5DF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D5DF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B8D5EFu; SPILL(); f_1B8D54F(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE8A5Cu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B8D5FC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D5FC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE8A30u));
    esp -= 4; M32(esp) = 0x1B8D60Fu; SPILL(); f_1B8D434(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B8D61C;
    goto L_1B8D615;
L_1B8D615:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D61Bu; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8D61C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B8D623(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D623:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B8D633u; SPILL(); f_1B8D5DF(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE8A68u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B8D640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D640:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)0x1BE8A70u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8D675;
    goto L_1B8D669;
L_1B8D669:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B8D675;
    goto L_1B8D66E;
L_1B8D66E:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1994000u);
L_1B8D675:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B9906Cu)); esp -= 4; M32(esp) = 0x1B8D688u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 12; SPILL(); return;
}

void f_1B8D68C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D68C:
    TS32((uint32_t)(0x1C2E060u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C2E060u)) & (uint32_t)0x0u), &f)));
    esp += 4; SPILL(); return;
}

void f_1B8D694(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D694:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B9905Cu)); esp -= 4; M32(esp) = 0x1B8D6A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D6B2u; SPILL(); f_1B38960(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1B8D6C2;
    goto L_1B8D6BA;
L_1B8D6BA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B8D8D1;
L_1B8D6C2:
    edx = (uint32_t)((uint32_t)(eax + 0x800u));
    TS32((uint32_t)(0x1C2DF60u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C2DF44u), (uint32_t)(esi));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_1B8D70D;
    goto L_1B8D6D7;
L_1B8D6D7:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
L_1B8D6DA:
    TS32((uint32_t)(eax + 0xFFFFFFFBu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFBu)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS16((uint32_t)(eax + 0xFFFFFFFFu), (uint16_t)((uint16_t)0xA00u));
    TS32((uint32_t)(eax + 0x3u), (uint32_t)(ecx));
    TS16((uint32_t)(eax + 0x1Fu), (uint16_t)((uint16_t)0xA00u));
    TS8((uint32_t)(eax + 0x21u), (uint8_t)((uint8_t)0xAu));
    TS32((uint32_t)(eax + 0x33u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x2Fu), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(TL32((uint32_t)(0x1C2DF60u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFBu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x800u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1B8D6DA;
    goto L_1B8D70D;
L_1B8D70D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE6u)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B8D827;
    goto L_1B8D719;
L_1B8D719:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1B8D827;
    goto L_1B8D724;
L_1B8D724:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, ebx, &f));
    esi = (uint32_t)((uint32_t)0x800u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, esi, &f);
    if ((f.sf != f.of)) goto L_1B8D73C;
    goto L_1B8D73A;
L_1B8D73A:
    ebx = (uint32_t)(esi);
L_1B8D73C:
    (void)sub32(TL32((uint32_t)(0x1C2DF44u)), ebx, &f);
    if ((f.sf == f.of)) goto L_1B8D7AF;
    goto L_1B8D744;
L_1B8D744:
    edi = (uint32_t)((uint32_t)0x1C2DF64u);
L_1B8D749:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D752u; SPILL(); f_1B38960(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8D7A9;
    goto L_1B8D758;
L_1B8D758:
    TS32((uint32_t)(0x1C2DF44u), (uint32_t)(add32(TL32((uint32_t)(0x1C2DF44u)), (uint32_t)0x20u, &f)));
    ecx = (uint32_t)((uint32_t)(eax + 0x800u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1B8D79C;
    goto L_1B8D76B;
L_1B8D76B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
L_1B8D76E:
    TS32((uint32_t)(eax + 0xFFFFFFFBu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFBu)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(eax + 0x3u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x3u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(eax + 0x1Fu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x1Fu)) & (uint8_t)0x80u), &f)));
    TS32((uint32_t)(eax + 0x33u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x33u)) & (uint32_t)0x0u), &f)));
    TS16((uint32_t)(eax + 0xFFFFFFFFu), (uint16_t)((uint16_t)0xA00u));
    TS16((uint32_t)(eax + 0x20u), (uint16_t)((uint16_t)0xA0Au));
    TS8((uint32_t)(eax + 0x2Fu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFBu));
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_1B8D76E;
    goto L_1B8D79C;
L_1B8D79C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x1C2DF44u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1B8D749;
    goto L_1B8D7A7;
L_1B8D7A7:
    goto L_1B8D7AF;
L_1B8D7A9:
    ebx = (uint32_t)(TL32((uint32_t)(0x1C2DF44u)));
L_1B8D7AF:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8D827;
    goto L_1B8D7B5;
L_1B8D7B5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B8D81B;
    goto L_1B8D7BF;
L_1B8D7BF:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1B8D81B;
    goto L_1B8D7C4;
L_1B8D7C4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B8D81B;
    goto L_1B8D7CE;
L_1B8D7CE:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_1B8D7DE;
    goto L_1B8D7D3;
L_1B8D7D3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99060u)); esp -= 4; M32(esp) = 0x1B8D7DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8D81B;
    goto L_1B8D7DE;
L_1B8D7DE:
    esi = (uint32_t)(edi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax*4 + 0x1C2DF60u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99064u)); esp -= 4; M32(esp) = 0x1B8D810u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8D8D4;
    goto L_1B8D818;
L_1B8D818:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
L_1B8D81B:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_1B8D7B5;
    goto L_1B8D827;
L_1B8D827:
    ebx = (uint32_t)(logic32(0, &f));
L_1B8D829:
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(0x1C2DF60u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B8D846;
    goto L_1B8D83B;
L_1B8D83B:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1B8D846;
    goto L_1B8D840;
L_1B8D840:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x80u), &f)));
    goto L_1B8D8B7;
L_1B8D846:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x81u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B8D853;
    goto L_1B8D84E;
L_1B8D84E:
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_1B8D85D;
L_1B8D853:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFF5u, &f));
L_1B8D85D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990A8u)); esp -= 4; M32(esp) = 0x1B8D864u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B8D8AD;
    goto L_1B8D86B;
L_1B8D86B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B8D8AD;
    goto L_1B8D86F;
L_1B8D86F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99060u)); esp -= 4; M32(esp) = 0x1B8D876u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8D8AD;
    goto L_1B8D87A;
L_1B8D87A:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B8D88C;
    goto L_1B8D886;
L_1B8D886:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x40u), &f)));
    goto L_1B8D895;
L_1B8D88C:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B8D895;
    goto L_1B8D891;
L_1B8D891:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x8u), &f)));
L_1B8D895:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99064u)); esp -= 4; M32(esp) = 0x1B8D8A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8D8D4;
    goto L_1B8D8A8;
L_1B8D8A8:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    goto L_1B8D8B7;
L_1B8D8AD:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x40u), &f)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_1B8D8B7:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1B8D829;
    goto L_1B8D8C1;
L_1B8D8C1:
    { uint32_t v_ = TL32((uint32_t)(0x1C2DF44u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99068u)); esp -= 4; M32(esp) = 0x1B8D8CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
L_1B8D8CF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B8D8D1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1B8D8D4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B8D8CF;
}

void f_1B8D8D9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D8D9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x1C2DF60u);
L_1B8D8E2:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8D91E;
    goto L_1B8D8E8;
L_1B8D8E8:
    ecx = (uint32_t)((uint32_t)(eax + 0x800u));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1B8D913;
    goto L_1B8D8F2;
L_1B8D8F2:
    esi = (uint32_t)((uint32_t)(eax + 0xCu));
L_1B8D8F5:
    (void)sub32(TL32((uint32_t)(esi + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8D902;
    goto L_1B8D8FB;
L_1B8D8FB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99058u)); esp -= 4; M32(esp) = 0x1B8D902u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B8D902:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x800u, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF4u));
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_1B8D8F5;
    goto L_1B8D913;
L_1B8D913:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D91Au; SPILL(); f_1B388F0(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8D91E:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x1C2E060u, &f);
    if ((f.sf != f.of)) goto L_1B8D8E2;
    goto L_1B8D929;
L_1B8D929:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B8D92C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8D92C:
    (void)sub32(TL32((uint32_t)(0x1C2E074u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B8D93A;
    goto L_1B8D935;
L_1B8D935:
    esp -= 4; M32(esp) = 0x1B8D93Au; SPILL(); f_1B8A082(c); RELOAD();
L_1B8D93A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1C2C264u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B8D960;
    goto L_1B8D948;
L_1B8D948:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B8D9E1;
L_1B8D950:
    (void)sub8(((uint8_t)eax), (uint8_t)0x3Du, &f);
    if (f.zf) goto L_1B8D955;
    goto L_1B8D954;
L_1B8D954:
    edi = (uint32_t)(inc32(edi, &f));
L_1B8D955:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D95Bu; SPILL(); f_1B8AA20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)(esi + eax + 0x1u));
L_1B8D960:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B8D950;
    goto L_1B8D966;
L_1B8D966:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D96Fu; SPILL(); f_1B38960(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1C2CBE4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B8D948;
    goto L_1B8D97D;
L_1B8D97D:
    esi = (uint32_t)(TL32((uint32_t)(0x1C2C264u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1B8D9B9;
L_1B8D986:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D98Cu; SPILL(); f_1B8AA20(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x3Du, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
    if (f.zf) goto L_1B8D9B7;
    goto L_1B8D995;
L_1B8D995:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D99Du; SPILL(); f_1B38960(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8D9E4;
    goto L_1B8D9A5;
L_1B8D9A5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D9ADu; SPILL(); f_1B905F3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B8D9FB;
    goto L_1B8D9B4;
L_1B8D9B4:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_1B8D9B7:
    esi = (uint32_t)(add32(esi, ebx, &f));
L_1B8D9B9:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B8D986;
    goto L_1B8D9BE;
L_1B8D9BE:
    { uint32_t v_ = TL32((uint32_t)(0x1C2C264u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D9C9u; SPILL(); f_1B388F0(c); RELOAD();
    TS32((uint32_t)(0x1C2C264u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C2C264u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(0x1C2E068u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
L_1B8D9DF:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B8D9E1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B8D9E4:
    { uint32_t v_ = TL32((uint32_t)(0x1C2CBE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D9EFu; SPILL(); f_1B388F0(c); RELOAD();
    TS32((uint32_t)(0x1C2CBE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C2CBE4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B8D9DF;
L_1B8D9FB:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8DA07u; SPILL(); f_1B84D77(c); RELOAD();
    SPILL(); rt_int3(c, 0x1B8DA07u);
    { SPILL(); f_1B8DA08(c); return; }
}

void f_1B8DA08(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8DA08:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    esi = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (f.zf) goto L_1B8DA30;
    goto L_1B8DA27;
L_1B8DA27:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
L_1B8DA30:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_1B8DA33:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x22u, &f);
    if (!f.zf) goto L_1B8DA48;
    goto L_1B8DA38;
L_1B8DA38:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x22u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1B8DA84;
L_1B8DA48:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B8DA56;
    goto L_1B8DA4E;
L_1B8DA4E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
L_1B8DA56:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(inc32(esi, &f));
    esp -= 4; M32(esp) = 0x1B8DA62u; SPILL(); f_1B94A1F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8DA7A;
    goto L_1B8DA67;
L_1B8DA67:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8DA79;
    goto L_1B8DA6F;
L_1B8DA6F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xCu)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
L_1B8DA79:
    esi = (uint32_t)(inc32(esi, &f));
L_1B8DA7A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B8DAB6;
    goto L_1B8DA84;
L_1B8DA84:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B8DA33;
    goto L_1B8DA8A;
L_1B8DA8A:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x20u, &f);
    if (f.zf) goto L_1B8DA94;
    goto L_1B8DA8F;
L_1B8DA8F:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x9u, &f);
    if (!f.zf) goto L_1B8DA33;
    goto L_1B8DA94;
L_1B8DA94:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B8DA9C;
    goto L_1B8DA98;
L_1B8DA98:
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_1B8DA9C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
L_1B8DAA0:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B8DB92;
    goto L_1B8DAA9;
L_1B8DAA9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_1B8DAB3;
    goto L_1B8DAAF;
L_1B8DAAF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (!f.zf) goto L_1B8DAB9;
    goto L_1B8DAB3;
L_1B8DAB3:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_1B8DAA9;
L_1B8DAB6:
    esi = (uint32_t)(dec32(esi, &f));
    goto L_1B8DA9C;
L_1B8DAB9:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B8DB92;
    goto L_1B8DAC2;
L_1B8DAC2:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8DAD1;
    goto L_1B8DAC8;
L_1B8DAC8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_1B8DAD1:
    TS32((uint32_t)(ecx), (uint32_t)(inc32(TL32((uint32_t)(ecx)), &f)));
L_1B8DAD3:
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1B8DADC;
L_1B8DADA:
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
L_1B8DADC:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1B8DADA;
    goto L_1B8DAE1;
L_1B8DAE1:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x22u, &f);
    if (!f.zf) goto L_1B8DB0C;
    goto L_1B8DAE6;
L_1B8DAE6:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B8DB0A;
    goto L_1B8DAEB;
L_1B8DAEB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8DAFD;
    goto L_1B8DAF1;
L_1B8DAF1:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x22u, &f);
    if (!f.zf) goto L_1B8DAFD;
    goto L_1B8DAF9;
L_1B8DAF9:
    esi = (uint32_t)(eax);
    goto L_1B8DB0A;
L_1B8DAFD:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_1B8DB0A:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
L_1B8DB0C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B8DB22;
    goto L_1B8DB10;
L_1B8DB10:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B8DB19;
    goto L_1B8DB15;
L_1B8DB15:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x5Cu));
    edx = (uint32_t)(inc32(edx, &f));
L_1B8DB19:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B8DB10;
    goto L_1B8DB1F;
L_1B8DB1F:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
L_1B8DB22:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B8DB7D;
    goto L_1B8DB28;
L_1B8DB28:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B8DB36;
    goto L_1B8DB2E;
L_1B8DB2E:
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_1B8DB7D;
    goto L_1B8DB32;
L_1B8DB32:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (f.zf) goto L_1B8DB7D;
    goto L_1B8DB36;
L_1B8DB36:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B8DB77;
    goto L_1B8DB3A;
L_1B8DB3A:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B8DB65;
    goto L_1B8DB42;
L_1B8DB42:
    esp -= 4; M32(esp) = 0x1B8DB47u; SPILL(); f_1B94A1F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8DB59;
    goto L_1B8DB4C;
L_1B8DB4C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xCu)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
L_1B8DB59:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xCu)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_1B8DB72;
L_1B8DB65:
    esp -= 4; M32(esp) = 0x1B8DB6Au; SPILL(); f_1B94A1F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8DB72;
    goto L_1B8DB6F;
L_1B8DB6F:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
L_1B8DB72:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1B8DB77:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_1B8DAD3;
L_1B8DB7D:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B8DB88;
    goto L_1B8DB81;
L_1B8DB81:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
L_1B8DB88:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    goto L_1B8DAA0;
L_1B8DB92:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8DB9E;
    goto L_1B8DB9B;
L_1B8DB9B:
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
L_1B8DB9E:
    TS32((uint32_t)(ecx), (uint32_t)(inc32(TL32((uint32_t)(ecx)), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B8DBA2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8DBA2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x1C2E074u)), ebx, &f);
    if (!f.zf) goto L_1B8DBBC;
    goto L_1B8DBB7;
L_1B8DBB7:
    esp -= 4; M32(esp) = 0x1B8DBBCu; SPILL(); f_1B8A082(c); RELOAD();
L_1B8DBBC:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1C2CC40u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x1C2CD44u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t t_ = TL32((uint32_t)(0x1B990B4u)); esp -= 4; M32(esp) = 0x1B8DBD4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1C2E084u)));
    TS32((uint32_t)(0x1C2CBF4u), (uint32_t)(esi));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B8DBEA;
    goto L_1B8DBE3;
L_1B8DBE3:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1B8DBED;
    goto L_1B8DBEA;
L_1B8DBEA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_1B8DBED:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x1B8DBFEu; SPILL(); f_1B8DA08(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0x3FFFFFFFu, &f);
    if (!f.cf) goto L_1B8DC55;
    goto L_1B8DC0B;
L_1B8DC0B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.cf) goto L_1B8DC55;
    goto L_1B8DC13;
L_1B8DC13:
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x2u, &f));
    eax = (uint32_t)((uint32_t)(edi + ecx));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_1B8DC55;
    goto L_1B8DC1F;
L_1B8DC1F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8DC25u; SPILL(); f_1B38940(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1B8DC55;
    goto L_1B8DC2C;
L_1B8DC2C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x1B8DC3Fu; SPILL(); f_1B8DA08(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x1C2CBD8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C2CBDCu), (uint32_t)(esi));
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B8DC58;
L_1B8DC55:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1B8DC58:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B8DC5D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8DC5D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99050u)); esp -= 4; M32(esp) = 0x1B8DC6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_1B8DC79;
    goto L_1B8DC75;
L_1B8DC75:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B8DCF0;
L_1B8DC79:
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_1B8DC8E;
    goto L_1B8DC7E;
L_1B8DC7E:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1B8DC7E;
    goto L_1B8DC86;
L_1B8DC86:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1B8DC7E;
    goto L_1B8DC8E;
L_1B8DC8E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x1B990E4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B8DCA7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1B8DCE6;
    goto L_1B8DCAE;
L_1B8DCAE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8DCB4u; SPILL(); f_1B38940(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1B8DCE6;
    goto L_1B8DCBC;
L_1B8DCBC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B8DCCAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B8DCDA;
    goto L_1B8DCCE;
L_1B8DCCE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8DCD6u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_1B8DCDA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99054u)); esp -= 4; M32(esp) = 0x1B8DCE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_1B8DCEF;
L_1B8DCE6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99054u)); esp -= 4; M32(esp) = 0x1B8DCEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
L_1B8DCEF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B8DCF0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B8DCF4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8DCF4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1BF165Cu);
    esi = (uint32_t)((uint32_t)0x1BF165Cu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B8DD17;
    goto L_1B8DD08;
L_1B8DD08:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8DD10;
    goto L_1B8DD0E;
L_1B8DD0E:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B8DD10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B8DD10:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_1B8DD08;
    goto L_1B8DD17;
L_1B8DD17:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B8DD1A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8DD1A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1BF1664u);
    esi = (uint32_t)((uint32_t)0x1BF1664u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B8DD3D;
    goto L_1B8DD2E;
L_1B8DD2E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8DD36;
    goto L_1B8DD34;
L_1B8DD34:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B8DD36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B8DD36:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_1B8DD2E;
    goto L_1B8DD3D;
L_1B8DD3D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B8DD40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8DD40:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8DD4Bu; SPILL(); f_1B8A510(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B8DE87;
    goto L_1B8DD55;
L_1B8DD55:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1B8DD5E:
    (void)sub32(TL32((uint32_t)(eax)), edx, &f);
    if (f.zf) goto L_1B8DD6F;
    goto L_1B8DD62;
L_1B8DD62:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    edi = (uint32_t)((uint32_t)(ecx + 0x90u));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_1B8DD5E;
    goto L_1B8DD6F;
L_1B8DD6F:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x90u, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1B8DD7D;
    goto L_1B8DD79;
L_1B8DD79:
    (void)sub32(TL32((uint32_t)(eax)), edx, &f);
    if (f.zf) goto L_1B8DD7F;
    goto L_1B8DD7D;
L_1B8DD7D:
    eax = (uint32_t)(logic32(0, &f));
L_1B8DD7F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8DD8A;
    goto L_1B8DD83;
L_1B8DD83:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1B8DD91;
    goto L_1B8DD8A;
L_1B8DD8A:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B8DE86;
L_1B8DD91:
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_1B8DDA2;
    goto L_1B8DD96;
L_1B8DD96:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1B8DE86;
L_1B8DDA2:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1B8DE83;
    goto L_1B8DDAB;
L_1B8DDAB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_1B8DE77;
    goto L_1B8DDC1;
L_1B8DDC1:
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8DDC4:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    TS32((uint32_t)(ecx + edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + edi + 0x8u)) & (uint32_t)0x0u), &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    (void)sub32(ecx, (uint32_t)0x90u, &f);
    if ((f.sf != f.of)) goto L_1B8DDC4;
    goto L_1B8DDD7;
L_1B8DDD7:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    (void)sub32(eax, (uint32_t)0xC000008Eu, &f);
    if (!f.zf) goto L_1B8DDEC;
    goto L_1B8DDE3;
L_1B8DDE3:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x83u));
    goto L_1B8DE6A;
L_1B8DDEC:
    (void)sub32(eax, (uint32_t)0xC0000090u, &f);
    if (!f.zf) goto L_1B8DDFC;
    goto L_1B8DDF3;
L_1B8DDF3:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x81u));
    goto L_1B8DE6A;
L_1B8DDFC:
    (void)sub32(eax, (uint32_t)0xC0000091u, &f);
    if (!f.zf) goto L_1B8DE0C;
    goto L_1B8DE03;
L_1B8DE03:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x84u));
    goto L_1B8DE6A;
L_1B8DE0C:
    (void)sub32(eax, (uint32_t)0xC0000093u, &f);
    if (!f.zf) goto L_1B8DE1C;
    goto L_1B8DE13;
L_1B8DE13:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x85u));
    goto L_1B8DE6A;
L_1B8DE1C:
    (void)sub32(eax, (uint32_t)0xC000008Du, &f);
    if (!f.zf) goto L_1B8DE2C;
    goto L_1B8DE23;
L_1B8DE23:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x82u));
    goto L_1B8DE6A;
L_1B8DE2C:
    (void)sub32(eax, (uint32_t)0xC000008Fu, &f);
    if (!f.zf) goto L_1B8DE3C;
    goto L_1B8DE33;
L_1B8DE33:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x86u));
    goto L_1B8DE6A;
L_1B8DE3C:
    (void)sub32(eax, (uint32_t)0xC0000092u, &f);
    if (!f.zf) goto L_1B8DE4C;
    goto L_1B8DE43;
L_1B8DE43:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x8Au));
    goto L_1B8DE6A;
L_1B8DE4C:
    (void)sub32(eax, (uint32_t)0xC00002B5u, &f);
    if (!f.zf) goto L_1B8DE5C;
    goto L_1B8DE53;
L_1B8DE53:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x8Du));
    goto L_1B8DE6A;
L_1B8DE5C:
    (void)sub32(eax, (uint32_t)0xC00002B4u, &f);
    if (!f.zf) goto L_1B8DE6A;
    goto L_1B8DE63;
L_1B8DE63:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x8Eu));
L_1B8DE6A:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B8DE71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(edi));
    goto L_1B8DE7E;
L_1B8DE77:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B8DE7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B8DE7E:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B8DE83:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1B8DE86:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B8DE87:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B8DE8A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8DE8A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0xE06D7363u);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_1B8DEA6;
    goto L_1B8DE99;
L_1B8DE99:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8DEA2u; SPILL(); f_1B8DD40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B8DEA6:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B8DEAA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8DEAA:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 16; SPILL(); return;
}

void f_1B8DEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8DEB0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xBB40E64Eu);
    ebx = (uint32_t)((uint32_t)0xFFFF0000u);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B8DEE2;
    goto L_1B8DED5;
L_1B8DED5:
    (void)logic32((uint32_t)(ebx & eax), &f);
    if (f.zf) goto L_1B8DEE2;
    goto L_1B8DED9;
L_1B8DED9:
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(0x1BFA834u), (uint32_t)(eax));
    goto L_1B8DF47;
L_1B8DEE2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99044u)); esp -= 4; M32(esp) = 0x1B8DEEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    { uint32_t t_ = TL32((uint32_t)(0x1B990ECu)); esp -= 4; M32(esp) = 0x1B8DEF9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    { uint32_t t_ = TL32((uint32_t)(0x1B990B0u)); esp -= 4; M32(esp) = 0x1B8DF01u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    { uint32_t t_ = TL32((uint32_t)(0x1B99048u)); esp -= 4; M32(esp) = 0x1B8DF09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B9904Cu)); esp -= 4; M32(esp) = 0x1B8DF15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1B8DF28;
    goto L_1B8DF21;
L_1B8DF21:
    esi = (uint32_t)((uint32_t)0xBB40E64Fu);
    goto L_1B8DF38;
L_1B8DF28:
    (void)logic32((uint32_t)(ebx & esi), &f);
    if (!f.zf) goto L_1B8DF38;
    goto L_1B8DF2C;
L_1B8DF2C:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4711u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
L_1B8DF38:
    TS32((uint32_t)(0x1BFA830u), (uint32_t)(esi));
    esi = (uint32_t)(~esi);
    TS32((uint32_t)(0x1BFA834u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B8DF47:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B8E023(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E023:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFF7FFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFCF0FCE0u), &f);
    if (f.zf) goto L_1B8E065;
    goto L_1B8E041;
L_1B8E041:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B8E052;
    goto L_1B8E045;
L_1B8E045:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E04Eu; SPILL(); f_1B85639(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1B8E052:
    esp -= 4; M32(esp) = 0x1B8E057u; SPILL(); f_1B892F1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1B8E061u; SPILL(); f_1B84DC9(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1B8E07F;
L_1B8E065:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B8E076;
    goto L_1B8E06D;
L_1B8E06D:
    esp -= 4; M32(esp) = 0x1B8E072u; SPILL(); f_1B85639(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_1B8E07B;
L_1B8E076:
    esp -= 4; M32(esp) = 0x1B8E07Bu; SPILL(); f_1B85639(c); RELOAD();
L_1B8E07B:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
L_1B8E07F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B8E082(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E082:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = fstatus(c);
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B8E092(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E092:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = fstatus(c);
    c->c0 = c->c1 = c->c2 = c->c3 = 0;
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B8E0A3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E0A3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = c->fpu_cw;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(ebp + 0xCu))), &f));
    eax = (uint32_t)(~eax);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & M16((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) | ((uint16_t)ecx)), &f));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xCu));
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B8E0CE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E0CE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B8E0E7;
    goto L_1B8E0DD;
L_1B8E0DD:
    fpush(c, f80_load((uint32_t)(0x1BFB284u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
L_1B8E0E7:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B8E0FC;
    goto L_1B8E0EC;
L_1B8E0EC:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    fpush(c, f80_load((uint32_t)(0x1BFB284u)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
L_1B8E0FC:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1B8E10B;
    goto L_1B8E101;
L_1B8E101:
    fpush(c, f80_load((uint32_t)(0x1BFB290u)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
L_1B8E10B:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1B8E119;
    goto L_1B8E110;
L_1B8E110:
    fpush(c, 0.0);
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B8E119:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1B8E124;
    goto L_1B8E11E;
L_1B8E11E:
    fpush(c, M_PI);
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
L_1B8E124:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B8E126(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E126:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1A78u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E132u; SPILL(); f_1B89610(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x1C2E07Cu)), eax, &f);
    if (f.zf) goto L_1B8E192;
    goto L_1B8E13C;
L_1B8E13C:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1B8E18A;
    goto L_1B8E142;
L_1B8E142:
    (void)sub32(TL32((uint32_t)(0x1BFB29Cu)), eax, &f);
    if (f.zf) goto L_1B8E18A;
    goto L_1B8E14A;
L_1B8E14A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
    goto L_1B8E181;
L_1B8E181:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    goto L_1B8E192;
L_1B8E18A:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0x8u)) & (uint32_t)0xFFFFFFBFu), &f)));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
L_1B8E192:
    esp -= 4; M32(esp) = 0x1B8E197u; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B8E153(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E153:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0xC0000005u, &f);
    if (f.zf) goto L_1B8E16B;
    goto L_1B8E161;
L_1B8E161:
    (void)sub32(eax, (uint32_t)0xC000001Du, &f);
    if (f.zf) goto L_1B8E16B;
    goto L_1B8E168;
L_1B8E168:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_1B8E16B:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_1B8E16F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E16F:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(0x1BFB29Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1BFB29Cu)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0x8u)) & (uint32_t)0xFFFFFFBFu), &f)));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    goto L_1B8E192;
L_1B8E192:
    esp -= 4; M32(esp) = 0x1B8E197u; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B8E198(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E198:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x1C2CD48u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C2CD4Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C2CD50u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C2CD54u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B8E1B6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E1B6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BE8B2Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B8E1C5:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_1B8E1D9;
    goto L_1B8E1CA;
L_1B8E1CA:
    esi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xCu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B8E1C5;
    goto L_1B8E1D9;
L_1B8E1D9:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1B8E1E9;
    goto L_1B8E1E4;
L_1B8E1E4:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_1B8E1EB;
    goto L_1B8E1E9;
L_1B8E1E9:
    eax = (uint32_t)(logic32(0, &f));
L_1B8E1EB:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B8E1ED(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E1ED:
    { uint32_t v_ = TL32((uint32_t)(0x1C2CD50u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99100u)); esp -= 4; M32(esp) = 0x1B8E1F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1B8E1FA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E1FA:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1A98u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E206u; SPILL(); f_1B89610(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8E261;
    goto L_1B8E216;
L_1B8E216:
    if (f.zf) goto L_1B8E22D;
    goto L_1B8E218;
L_1B8E218:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1B8E243;
    goto L_1B8E221;
L_1B8E221:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1B8E22D;
    goto L_1B8E225;
L_1B8E225:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1B8E282;
    goto L_1B8E229;
L_1B8E229:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (!f.zf) goto L_1B8E270;
    goto L_1B8E22D;
L_1B8E22D:
    esp -= 4; M32(esp) = 0x1B8E232u; SPILL(); f_1B8A510(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B8E24F;
    goto L_1B8E23B;
L_1B8E23B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B8E397;
L_1B8E243:
    esi = (uint32_t)((uint32_t)0x1C2CD48u);
    eax = (uint32_t)(TL32((uint32_t)(0x1C2CD48u)));
    goto L_1B8E2A4;
L_1B8E24F:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B8E259u; SPILL(); f_1B8E1B6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_1B8E2B2;
L_1B8E261:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFu, &f));
    if (f.zf) goto L_1B8E29A;
    goto L_1B8E268;
L_1B8E268:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B8E28E;
    goto L_1B8E26D;
L_1B8E26D:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B8E282;
    goto L_1B8E270;
L_1B8E270:
    esp -= 4; M32(esp) = 0x1B8E275u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B8E280u; SPILL(); f_1B84DC9(c); RELOAD();
    goto L_1B8E23B;
L_1B8E282:
    esi = (uint32_t)((uint32_t)0x1C2CD50u);
    eax = (uint32_t)(TL32((uint32_t)(0x1C2CD50u)));
    goto L_1B8E2A4;
L_1B8E28E:
    esi = (uint32_t)((uint32_t)0x1C2CD4Cu);
    eax = (uint32_t)(TL32((uint32_t)(0x1C2CD4Cu)));
    goto L_1B8E2A4;
L_1B8E29A:
    esi = (uint32_t)((uint32_t)0x1C2CD54u);
    eax = (uint32_t)(TL32((uint32_t)(0x1C2CD54u)));
L_1B8E2A4:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99100u)); esp -= 4; M32(esp) = 0x1B8E2B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B8E2B2:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_1B8E397;
    goto L_1B8E2C1;
L_1B8E2C1:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.zf) goto L_1B8E2CD;
    goto L_1B8E2C6;
L_1B8E2C6:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E2CDu; SPILL(); f_1B895CD(c); RELOAD();
L_1B8E2CD:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    if (f.zf) goto L_1B8E2D9;
    goto L_1B8E2D2;
L_1B8E2D2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E2D8u; SPILL(); f_1B90431(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8E2D9:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_1B8E2ED;
    goto L_1B8E2E3;
L_1B8E2E3:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_1B8E2ED;
    goto L_1B8E2E8;
L_1B8E2E8:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1B8E308;
    goto L_1B8E2ED;
L_1B8E2ED:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_1B8E339;
    goto L_1B8E2FB;
L_1B8E2FB:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)((uint32_t)0x8Cu));
L_1B8E308:
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_1B8E339;
    goto L_1B8E30D;
L_1B8E30D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BE8B20u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
L_1B8E316:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BE8B24u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x1BE8B20u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), ecx, &f);
    if ((f.sf == f.of)) goto L_1B8E340;
    goto L_1B8E327;
L_1B8E327:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f)));
    goto L_1B8E316;
L_1B8E339:
    esp -= 4; M32(esp) = 0x1B8E33Eu; SPILL(); f_1B8A3D9(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1B8E340:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1B8E34Cu; SPILL(); f_1B8E361(c); RELOAD();
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_1B8E370;
    goto L_1B8E351;
L_1B8E351:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x1B8E358u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1B8E374;
L_1B8E370:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x1B8E374u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B8E374:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_1B8E384;
    goto L_1B8E37A;
L_1B8E37A:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_1B8E384;
    goto L_1B8E37F;
L_1B8E37F:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1B8E395;
    goto L_1B8E384;
L_1B8E384:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_1B8E395;
    goto L_1B8E38F;
L_1B8E38F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(eax));
L_1B8E395:
    eax = (uint32_t)(logic32(0, &f));
L_1B8E397:
    esp -= 4; M32(esp) = 0x1B8E39Cu; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B8E35B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E35B:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8E36F;
    goto L_1B8E367;
L_1B8E367:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E36Eu; SPILL(); f_1B90358(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8E36F:
    esp += 4; SPILL(); return;
}

void f_1B8E361(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E361:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8E36F;
    goto L_1B8E367;
L_1B8E367:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E36Eu; SPILL(); f_1B90358(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8E36F:
    esp += 4; SPILL(); return;
}

void f_1B8E39D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E39D:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1AB8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E3A9u; SPILL(); f_1B89610(c); RELOAD();
    esp -= 4; M32(esp) = 0x1B8E3AEu; SPILL(); f_1B8A589(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8E3CB;
    goto L_1B8E3B5;
L_1B8E3B5:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B8E3BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B8E3C4;
L_1B8E3C4:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_1B8E3CB:
    esp -= 4; M32(esp) = 0x1B8E3D0u; SPILL(); f_1B88F38(c); RELOAD();
    esp -= 4; M32(esp) = 0x1B8E3D5u; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B8E3BD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E3BD:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_1B8E3C1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E3C1:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1B8E3D0u; SPILL(); f_1B88F38(c); RELOAD();
    esp -= 4; M32(esp) = 0x1B8E3D5u; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B8E3D6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E3D6:
    esp -= 4; M32(esp) = 0x1B8E3DBu; SPILL(); f_1B8A589(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8E3E4;
    goto L_1B8E3E2;
L_1B8E3E2:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B8E3E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B8E3E4:
    { SPILL(); f_1B8E39D(c); return; }
}

void f_1B8E3E9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E3E9:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1AD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E3F5u; SPILL(); f_1B89610(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(0x1C2CD5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99100u)); esp -= 4; M32(esp) = 0x1B8E401u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8E41B;
    goto L_1B8E405;
L_1B8E405:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B8E40Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B8E414;
L_1B8E414:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_1B8E41B:
    esp -= 4; M32(esp) = 0x1B8E420u; SPILL(); f_1B8E39D(c); RELOAD();
    SPILL(); rt_int3(c, 0x1B8E420u);
    { SPILL(); f_1B8E421(c); return; }
}

void f_1B8E40D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E40D:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_1B8E411(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E411:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1B8E420u; SPILL(); f_1B8E39D(c); RELOAD();
    SPILL(); rt_int3(c, 0x1B8E420u);
    { SPILL(); f_1B8E421(c); return; }
}

void f_1B8E421(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E421:
    { uint32_t v_ = 0x1B8E39Du; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99104u)); esp -= 4; M32(esp) = 0x1B8E42Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1C2CD5Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_1B8E432(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B8E432;
L_1B8D434:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B8D448;
    goto L_1B8D43F;
L_1B8D43F:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8D447u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8D448:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B8D4AE:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BE8A30u));
    goto L_1B8D434;
L_1B8E432:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BE8B38u));
    goto L_1B8D4AE;
}

void f_1B8E43D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E43D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE8B38u));
    esp -= 4; M32(esp) = 0x1B8E450u; SPILL(); f_1B8D4AE(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B8E45D;
    goto L_1B8E456;
L_1B8E456:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E45Cu; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8E45D:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B8E464(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E464:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8E4BC;
    goto L_1B8E475;
L_1B8E475:
    edx = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B8E4BC;
    goto L_1B8E47D;
L_1B8E47D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1B8E49B;
    goto L_1B8E487;
L_1B8E487:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E491u; SPILL(); f_1B88EB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8E49B;
    goto L_1B8E497;
L_1B8E497:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B8E4BF;
L_1B8E49B:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B8E4A5;
    goto L_1B8E4A0;
L_1B8E4A0:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B8E497;
    goto L_1B8E4A5;
L_1B8E4A5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B8E4B3;
    goto L_1B8E4AE;
L_1B8E4AE:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B8E497;
    goto L_1B8E4B3;
L_1B8E4B3:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B8E4BC;
    goto L_1B8E4B7;
L_1B8E4B7:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B8E497;
    goto L_1B8E4BC;
L_1B8E4BC:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_1B8E4BF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B8E4C3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E4C3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0xE0434352u, &f);
    if (f.zf) goto L_1B8E4F5;
    goto L_1B8E4D6;
L_1B8E4D6:
    (void)sub32(eax, (uint32_t)0xE0434F4Du, &f);
    if (f.zf) goto L_1B8E4F5;
    goto L_1B8E4DD;
L_1B8E4DD:
    (void)sub32(eax, (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_1B8E50E;
    goto L_1B8E4E4;
L_1B8E4E4:
    esp -= 4; M32(esp) = 0x1B8E4E9u; SPILL(); f_1B8A589(c); RELOAD();
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x90u)) & (uint32_t)0x0u), &f)));
    { SPILL(); f_1B8E39D(c); return; }
L_1B8E4F5:
    esp -= 4; M32(esp) = 0x1B8E4FAu; SPILL(); f_1B8A589(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x90u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8E50E;
    goto L_1B8E503;
L_1B8E503:
    esp -= 4; M32(esp) = 0x1B8E508u; SPILL(); f_1B8A589(c); RELOAD();
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x90u)), &f)));
L_1B8E50E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B8E512(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E512:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1AF8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E51Eu; SPILL(); f_1B89610(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x80u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8E533;
    goto L_1B8E52D;
L_1B8E52D:
    esi = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebx + 0x8u)));
    goto L_1B8E536;
L_1B8E533:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
L_1B8E536:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1B8E53Eu; SPILL(); f_1B8A589(c); RELOAD();
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x90u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
L_1B8E548:
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (f.zf) goto L_1B8E5AF;
    goto L_1B8E54D;
L_1B8E54D:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8E557;
    goto L_1B8E552;
L_1B8E552:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1B8E55C;
    goto L_1B8E557;
L_1B8E557:
    esp -= 4; M32(esp) = 0x1B8E55Cu; SPILL(); f_1B8E3E9(c); RELOAD();
L_1B8E55C:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8E58A;
    goto L_1B8E575;
L_1B8E575:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
    { uint32_t v_ = 0x103u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(ecx + eax*8 + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E58Au; SPILL(); f_1B8F110(c); RELOAD();
L_1B8E58A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    goto L_1B8E5AA;
L_1B8E5AA:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    goto L_1B8E548;
L_1B8E5AF:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1B8E5BBu; SPILL(); f_1B8E5D4(c); RELOAD();
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (f.zf) goto L_1B8E5C5;
    goto L_1B8E5C0;
L_1B8E5C0:
    esp -= 4; M32(esp) = 0x1B8E5C5u; SPILL(); f_1B8E3E9(c); RELOAD();
L_1B8E5C5:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1B8E5CDu; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B8E590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E590:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E598u; SPILL(); f_1B8E4C3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B8E59A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B8E59A;
L_1B8E548:
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (f.zf) goto L_1B8E5AF;
    goto L_1B8E54D;
L_1B8E54D:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8E557;
    goto L_1B8E552;
L_1B8E552:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1B8E55C;
    goto L_1B8E557;
L_1B8E557:
    esp -= 4; M32(esp) = 0x1B8E55Cu; SPILL(); f_1B8E3E9(c); RELOAD();
L_1B8E55C:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8E58A;
    goto L_1B8E575;
L_1B8E575:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
    { uint32_t v_ = 0x103u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(ecx + eax*8 + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E58Au; SPILL(); f_1B8F110(c); RELOAD();
L_1B8E58A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    goto L_1B8E5AA;
L_1B8E59A:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_1B8E5AA:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    goto L_1B8E548;
L_1B8E5AF:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1B8E5BBu; SPILL(); f_1B8E5D4(c); RELOAD();
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (f.zf) goto L_1B8E5C5;
    goto L_1B8E5C0;
L_1B8E5C0:
    esp -= 4; M32(esp) = 0x1B8E5C5u; SPILL(); f_1B8E3E9(c); RELOAD();
L_1B8E5C5:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1B8E5CDu; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B8E5CE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E5CE:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x1B8E5D9u; SPILL(); f_1B8A589(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x90u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8E5ED;
    goto L_1B8E5E2;
L_1B8E5E2:
    esp -= 4; M32(esp) = 0x1B8E5E7u; SPILL(); f_1B8A589(c); RELOAD();
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x90u)), &f)));
L_1B8E5ED:
    esp += 4; SPILL(); return;
}

void f_1B8E5D4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E5D4:
    esp -= 4; M32(esp) = 0x1B8E5D9u; SPILL(); f_1B8A589(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x90u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8E5ED;
    goto L_1B8E5E2;
L_1B8E5E2:
    esp -= 4; M32(esp) = 0x1B8E5E7u; SPILL(); f_1B8A589(c); RELOAD();
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x90u)), &f)));
L_1B8E5ED:
    esp += 4; SPILL(); return;
}

void f_1B8E5EE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E5EE:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_1B8E630;
    goto L_1B8E5F8;
L_1B8E5F8:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B8E630;
    goto L_1B8E5FE;
L_1B8E5FE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(ecx, (uint32_t)0x19930520u, &f);
    if (f.zf) goto L_1B8E619;
    goto L_1B8E609;
L_1B8E609:
    (void)sub32(ecx, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_1B8E619;
    goto L_1B8E611;
L_1B8E611:
    (void)sub32(ecx, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_1B8E630;
    goto L_1B8E619;
L_1B8E619:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B8E630;
    goto L_1B8E61F;
L_1B8E61F:
    esp -= 4; M32(esp) = 0x1B8E624u; SPILL(); f_1B8A589(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x20Cu), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
L_1B8E630:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1B8E633(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E633:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1B20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E63Fu; SPILL(); f_1B89610(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B8E670;
    goto L_1B8E646;
L_1B8E646:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_1B8E670;
    goto L_1B8E64E;
L_1B8E64E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8E670;
    goto L_1B8E655;
L_1B8E655:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8E670;
    goto L_1B8E65C;
L_1B8E65C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E669u; SPILL(); f_1B85DB8(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_1B8E670:
    esp -= 4; M32(esp) = 0x1B8E675u; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B8E676(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E676:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_1B8E67F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E67F:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x1B8E687u; SPILL(); f_1B8E39D(c); RELOAD();
    SPILL(); rt_int3(c, 0x1B8E687u);
    { SPILL(); f_1B8E688(c); return; }
}

void f_1B8E688(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E688:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1B8E6AE;
    goto L_1B8E69E;
L_1B8E69E:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
L_1B8E6AE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B8E6B1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E6B1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub32(edi, eax, &f);
    if (!f.zf) goto L_1B8E6C9;
    goto L_1B8E6BF;
L_1B8E6BF:
    esp -= 4; M32(esp) = 0x1B8E6C4u; SPILL(); f_1B8E3E9(c); RELOAD();
    esp -= 4; M32(esp) = 0x1B8E6C9u; SPILL(); f_1B8E39D(c); RELOAD();
L_1B8E6C9:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8E722;
    goto L_1B8E6D3;
L_1B8E6D3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B8E6D8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    goto L_1B8E708;
L_1B8E6E8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E6FDu; SPILL(); f_1B8E464(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B8E70E;
    goto L_1B8E704;
L_1B8E704:
    ebx = (uint32_t)(dec32(ebx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_1B8E708:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8E6E8;
    goto L_1B8E70C;
L_1B8E70C:
    goto L_1B8E712;
L_1B8E70E:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_1B8E712:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x10u, &f));
    (void)sub32(eax, TL32((uint32_t)(edi)), &f);
    if ((f.sf != f.of)) goto L_1B8E6D8;
    goto L_1B8E720;
L_1B8E720:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B8E722:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B8E727(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E727:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1B97173u);
    esp -= 4; M32(esp) = 0x1B8E733u; SPILL(); f_1B94A37(c); RELOAD();
    esp -= 4; M32(esp) = 0x1B8E738u; SPILL(); f_1B8A589(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x94u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8E746;
    goto L_1B8E741;
L_1B8E741:
    esp -= 4; M32(esp) = 0x1B8E746u; SPILL(); f_1B8E3E9(c); RELOAD();
L_1B8E746:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1B8E74Fu; SPILL(); f_1B8E3D6(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) | (uint32_t)0xFFFFFFFFu), &f)));
    esp -= 4; M32(esp) = 0x1B8E758u; SPILL(); f_1B8E39D(c); RELOAD();
    esp -= 4; M32(esp) = 0x1B8E75Du; SPILL(); f_1B8A589(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x1B8E76Fu; SPILL(); f_1B8D640(c); RELOAD();
    SPILL(); rt_int3(c, 0x1B8E76Fu);
    { SPILL(); f_1B8E770(c); return; }
}

void f_1B8E758(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E758:
    esp -= 4; M32(esp) = 0x1B8E75Du; SPILL(); f_1B8A589(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x1B8E76Fu; SPILL(); f_1B8D640(c); RELOAD();
    SPILL(); rt_int3(c, 0x1B8E76Fu);
    { SPILL(); f_1B8E770(c); return; }
}

void f_1B8E770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E770:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1B98u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E77Cu; SPILL(); f_1B89610(c); RELOAD();
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E79Du; SPILL(); f_1B86073(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B8E7A7u; SPILL(); f_1B8A589(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B8E7B5u; SPILL(); f_1B8A589(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B8E7C3u; SPILL(); f_1B8A589(c); RELOAD();
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1B8E7CEu; SPILL(); f_1B8A589(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E7F4u; SPILL(); f_1B86118(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    goto L_1B8E86F;
L_1B8E86F:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0x10u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1B8E882u; SPILL(); f_1B8E896(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x1B8E88Au; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B8E800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E800:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x1B8E808u; SPILL(); f_1B8E5EE(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B8E809(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E809:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x1B8E811u; SPILL(); f_1B8A589(c); RELOAD();
    TS32((uint32_t)(eax + 0x20Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x20Cu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8E82D;
    goto L_1B8E827;
L_1B8E827:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x8u)));
    goto L_1B8E830;
L_1B8E82D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
L_1B8E830:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f)));
L_1B8E837:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if (!f.cf) goto L_1B8E857;
    goto L_1B8E83F;
L_1B8E83F:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x14u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + ebx + 0x4u)));
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8E88B;
    goto L_1B8E84A;
L_1B8E84A:
    (void)sub32(ecx, TL32((uint32_t)(eax + ebx + 0x8u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8E88B;
    goto L_1B8E850;
L_1B8E850:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x8u)));
L_1B8E857:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E861u; SPILL(); f_1B8E512(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0x10u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1B8E882u; SPILL(); f_1B8E896(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x1B8E88Au; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
L_1B8E88B:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), &f)));
    goto L_1B8E837;
}

void f_1B8E890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E890:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E8A4u; SPILL(); f_1B860C6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B8E8AAu; SPILL(); f_1B8A589(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x1B8E8B8u; SPILL(); f_1B8A589(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_1B8E90B;
    goto L_1B8E8C9;
L_1B8E8C9:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B8E90B;
    goto L_1B8E8CF;
L_1B8E8CF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, (uint32_t)0x19930520u, &f);
    if (f.zf) goto L_1B8E8E7;
    goto L_1B8E8D9;
L_1B8E8D9:
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_1B8E8E7;
    goto L_1B8E8E0;
L_1B8E8E0:
    (void)sub32(eax, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_1B8E90B;
    goto L_1B8E8E7;
L_1B8E8E7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFCCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B8E90B;
    goto L_1B8E8ED;
L_1B8E8ED:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8E90B;
    goto L_1B8E8F3;
L_1B8E8F3:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E8FBu; SPILL(); f_1B8609F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8E90B;
    goto L_1B8E900;
L_1B8E900:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E909u; SPILL(); f_1B8E633(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8E90B:
    esp += 4; SPILL(); return;
}

void f_1B8E896(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E896:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E8A4u; SPILL(); f_1B860C6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B8E8AAu; SPILL(); f_1B8A589(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x1B8E8B8u; SPILL(); f_1B8A589(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_1B8E90B;
    goto L_1B8E8C9;
L_1B8E8C9:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B8E90B;
    goto L_1B8E8CF;
L_1B8E8CF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, (uint32_t)0x19930520u, &f);
    if (f.zf) goto L_1B8E8E7;
    goto L_1B8E8D9;
L_1B8E8D9:
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_1B8E8E7;
    goto L_1B8E8E0;
L_1B8E8E0:
    (void)sub32(eax, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_1B8E90B;
    goto L_1B8E8E7;
L_1B8E8E7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFCCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B8E90B;
    goto L_1B8E8ED;
L_1B8E8ED:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8E90B;
    goto L_1B8E8F3;
L_1B8E8F3:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E8FBu; SPILL(); f_1B8609F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8E90B;
    goto L_1B8E900;
L_1B8E900:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E909u; SPILL(); f_1B8E633(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8E90B:
    esp += 4; SPILL(); return;
}

void f_1B8E90C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8E90C:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1BC0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E918u; SPILL(); f_1B89610(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_1B8EA83;
    goto L_1B8E92B;
L_1B8E92B:
    (void)sub8(TL8((uint32_t)(ecx + 0x8u)), ((uint8_t)edx), &f);
    if (f.zf) goto L_1B8EA83;
    goto L_1B8E934;
L_1B8E934:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_1B8E947;
    goto L_1B8E93B;
L_1B8E93B:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x80000000u), &f);
    if (f.zf) goto L_1B8EA83;
    goto L_1B8E947;
L_1B8E947:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B8E954;
    goto L_1B8E950;
L_1B8E950:
    esi = (uint32_t)((uint32_t)(ecx + esi + 0xCu));
L_1B8E954:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edx));
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B8E9A0;
    goto L_1B8E95F;
L_1B8E95F:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E96Au; SPILL(); f_1B94A6D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8EA66;
    goto L_1B8E974;
L_1B8E974:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E97Bu; SPILL(); f_1B94A7F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8EA66;
    goto L_1B8E985;
L_1B8E985:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_1B8E991:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E997u; SPILL(); f_1B8E688(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_1B8EA6B;
L_1B8E9A0:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B8E9F5;
    goto L_1B8E9AD;
L_1B8E9AD:
    esp -= 4; M32(esp) = 0x1B8E9B2u; SPILL(); f_1B94A6D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8EA66;
    goto L_1B8E9BC;
L_1B8E9BC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E9C3u; SPILL(); f_1B94A7F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8EA66;
    goto L_1B8E9CD;
L_1B8E9CD:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8E9DCu; SPILL(); f_1B84100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1B8EA6B;
    goto L_1B8E9E9;
L_1B8E9E9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8EA6B;
    goto L_1B8E9EF;
L_1B8E9EF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B8E991;
L_1B8E9F5:
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), edx, &f);
    if (!f.zf) goto L_1B8EA32;
    goto L_1B8E9FA;
L_1B8E9FA:
    esp -= 4; M32(esp) = 0x1B8E9FFu; SPILL(); f_1B94A6D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8EA66;
    goto L_1B8EA05;
L_1B8EA05:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EA0Cu; SPILL(); f_1B94A7F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8EA66;
    goto L_1B8EA12;
L_1B8EA12:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EA24u; SPILL(); f_1B8E688(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EA2Du; SPILL(); f_1B84100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1B8EA6B;
L_1B8EA32:
    esp -= 4; M32(esp) = 0x1B8EA37u; SPILL(); f_1B94A6D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8EA66;
    goto L_1B8EA3D;
L_1B8EA3D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EA44u; SPILL(); f_1B94A7F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8EA66;
    goto L_1B8EA4A;
L_1B8EA4A:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EA52u; SPILL(); f_1B94A91(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8EA66;
    goto L_1B8EA57;
L_1B8EA57:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x4u), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_1B8EA6B;
L_1B8EA66:
    esp -= 4; M32(esp) = 0x1B8EA6Bu; SPILL(); f_1B8E3E9(c); RELOAD();
L_1B8EA6B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_1B8EA85;
L_1B8EA83:
    eax = (uint32_t)(logic32(0, &f));
L_1B8EA85:
    esp -= 4; M32(esp) = 0x1B8EA8Au; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B8EA77(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8EA77:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_1B8EA7B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8EA7B:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x1B8EA83u; SPILL(); f_1B8E39D(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B8EA8Au; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B8EA8B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8EA8B:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1BE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EA97u; SPILL(); f_1B89610(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x80000000u), &f);
    if (f.zf) goto L_1B8EAA7;
    goto L_1B8EAA2;
L_1B8EAA2:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    goto L_1B8EAB1;
L_1B8EAA7:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)((uint32_t)(ecx + edx + 0xCu));
L_1B8EAB1:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EAC6u; SPILL(); f_1B8E90C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B8EAEB;
    goto L_1B8EACC;
L_1B8EACC:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1B8EB03;
    goto L_1B8EACF;
L_1B8EACF:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EADDu; SPILL(); f_1B8E688(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EAE9u; SPILL(); f_1B85DC6(c); RELOAD();
    goto L_1B8EB03;
L_1B8EAEB:
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EAF7u; SPILL(); f_1B8E688(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EB03u; SPILL(); f_1B85DBF(c); RELOAD();
L_1B8EB03:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1B8EB0Fu; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B8EB10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8EB10:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_1B8EB14(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8EB14:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x1B8EB1Cu; SPILL(); f_1B8E39D(c); RELOAD();
    SPILL(); rt_int3(c, 0x1B8EB1Cu);
    { SPILL(); f_1B8EB1D(c); return; }
}

void f_1B8EB1D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8EB1D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8EB38;
    goto L_1B8EB28;
L_1B8EB28:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EB35u; SPILL(); f_1B8EA8B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1B8EB38:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1B8EB44;
    goto L_1B8EB41;
L_1B8EB41:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_1B8EB47;
L_1B8EB44:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
L_1B8EB47:
    esp -= 4; M32(esp) = 0x1B8EB4Cu; SPILL(); f_1B85DCD(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EB5Au; SPILL(); f_1B8E512(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EB7Bu; SPILL(); f_1B8E770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B8EB89;
    goto L_1B8EB82;
L_1B8EB82:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EB89u; SPILL(); f_1B85D86(c); RELOAD();
L_1B8EB89:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B8EB8B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8EB8B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x80000003u, &f);
    if (f.zf) goto L_1B8EC8F;
    goto L_1B8EBA3;
L_1B8EBA3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EBA9u; SPILL(); f_1B8A589(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x80u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8EBF9;
    goto L_1B8EBB2;
L_1B8EBB2:
    esp -= 4; M32(esp) = 0x1B8EBB7u; SPILL(); f_1B8A589(c); RELOAD();
    edi = (uint32_t)((uint32_t)(eax + 0x80u));
    esp -= 4; M32(esp) = 0x1B8EBC2u; SPILL(); f_1B8A3D9(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if (f.zf) goto L_1B8EBF9;
    goto L_1B8EBC6;
L_1B8EBC6:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xE0434F4Du, &f);
    if (f.zf) goto L_1B8EBF9;
    goto L_1B8EBCF;
L_1B8EBCF:
    (void)sub32(eax, (uint32_t)0xE0434352u, &f);
    if (f.zf) goto L_1B8EBF9;
    goto L_1B8EBD6;
L_1B8EBD6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EBEEu; SPILL(); f_1B85E8A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B8EC8E;
    goto L_1B8EBF9;
L_1B8EBF9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B8EC07;
    goto L_1B8EC02;
L_1B8EC02:
    esp -= 4; M32(esp) = 0x1B8EC07u; SPILL(); f_1B8E3E9(c); RELOAD();
L_1B8EC07:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EC1Cu; SPILL(); f_1B86000(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (!f.cf) goto L_1B8EC8E;
    goto L_1B8EC27;
L_1B8EC27:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1B8EC2E:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFF4u));
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if ((f.sf != f.of)) goto L_1B8EC7C;
    goto L_1B8EC35;
L_1B8EC35:
    (void)sub32(esi, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8EC7C;
    goto L_1B8EC3A;
L_1B8EC3A:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x4u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B8EC4F;
    goto L_1B8EC49;
L_1B8EC49:
    (void)sub8(TL8((uint32_t)(edx + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B8EC7C;
    goto L_1B8EC4F;
L_1B8EC4F:
    ebx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_1B8EC7C;
    goto L_1B8EC57;
L_1B8EC57:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EC73u; SPILL(); f_1B8EB1D(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1B8EC7C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.cf) goto L_1B8EC2E;
    goto L_1B8EC8D;
L_1B8EC8D:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B8EC8E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B8EC8F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B8EC92(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8EC92:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8ECB7;
    goto L_1B8ECB1;
L_1B8ECB1:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + 0x8u)));
    goto L_1B8ECBA;
L_1B8ECB7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
L_1B8ECBA:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.sf != f.of)) goto L_1B8ECC6;
    goto L_1B8ECC2;
L_1B8ECC2:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B8ECCB;
    goto L_1B8ECC6;
L_1B8ECC6:
    esp -= 4; M32(esp) = 0x1B8ECCBu; SPILL(); f_1B8E3E9(c); RELOAD();
L_1B8ECCB:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)0xE06D7363u);
    (void)sub32(TL32((uint32_t)(esi)), edi, &f);
    if (!f.zf) goto L_1B8EFC3;
    goto L_1B8ECDB;
L_1B8ECDB:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    ebx = (uint32_t)((uint32_t)0x19930520u);
    if (!f.zf) goto L_1B8EE13;
    goto L_1B8ECEA;
L_1B8ECEA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B8ED03;
    goto L_1B8ECF1;
L_1B8ECF1:
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_1B8ED03;
    goto L_1B8ECF8;
L_1B8ECF8:
    (void)sub32(eax, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_1B8EE13;
    goto L_1B8ED03;
L_1B8ED03:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B8EE13;
    goto L_1B8ED0D;
L_1B8ED0D:
    esp -= 4; M32(esp) = 0x1B8ED12u; SPILL(); f_1B8A589(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x88u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8F002;
    goto L_1B8ED1F;
L_1B8ED1F:
    esp -= 4; M32(esp) = 0x1B8ED24u; SPILL(); f_1B8A589(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B8ED32u; SPILL(); f_1B8A589(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B8ED43u; SPILL(); f_1B94A6D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B8ED4E;
    goto L_1B8ED49;
L_1B8ED49:
    esp -= 4; M32(esp) = 0x1B8ED4Eu; SPILL(); f_1B8E3E9(c); RELOAD();
L_1B8ED4E:
    (void)sub32(TL32((uint32_t)(esi)), edi, &f);
    if (!f.zf) goto L_1B8ED78;
    goto L_1B8ED52;
L_1B8ED52:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B8ED78;
    goto L_1B8ED58;
L_1B8ED58:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B8ED6D;
    goto L_1B8ED5F;
L_1B8ED5F:
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_1B8ED6D;
    goto L_1B8ED66;
L_1B8ED66:
    (void)sub32(eax, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_1B8ED78;
    goto L_1B8ED6D;
L_1B8ED6D:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B8ED78;
    goto L_1B8ED73;
L_1B8ED73:
    esp -= 4; M32(esp) = 0x1B8ED78u; SPILL(); f_1B8E3E9(c); RELOAD();
L_1B8ED78:
    esp -= 4; M32(esp) = 0x1B8ED7Du; SPILL(); f_1B8A589(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x94u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8EE13;
    goto L_1B8ED8A;
L_1B8ED8A:
    esp -= 4; M32(esp) = 0x1B8ED8Fu; SPILL(); f_1B8A589(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    esp -= 4; M32(esp) = 0x1B8ED9Au; SPILL(); f_1B8A589(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1B8EDAAu; SPILL(); f_1B8E6B1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B8EE0B;
    goto L_1B8EDAF;
L_1B8EDAF:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8EDD2;
    goto L_1B8EDB5;
L_1B8EDB5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax + 0x4u)));
    { uint32_t v_ = 0x1BFB2A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EDC6u; SPILL(); f_1B82DEB(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B8EDD7;
    goto L_1B8EDCA;
L_1B8EDCA:
    esi = (uint32_t)(inc32(esi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if ((f.sf != f.of)) goto L_1B8EDB5;
    goto L_1B8EDD2;
L_1B8EDD2:
    esp -= 4; M32(esp) = 0x1B8EDD7u; SPILL(); f_1B8E39D(c); RELOAD();
L_1B8EDD7:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EDE1u; SPILL(); f_1B8E633(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x1BE8B40u);
    esp -= 4; M32(esp) = 0x1B8EDF6u; SPILL(); f_1B8D452(c); RELOAD();
    { uint32_t v_ = 0x1BF1BFCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x1BE8B38u);
    esp -= 4; M32(esp) = 0x1B8EE0Bu; SPILL(); f_1B8D640(c); RELOAD();
L_1B8EE0B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)0xE06D7363u);
L_1B8EE13:
    (void)sub32(TL32((uint32_t)(esi)), edi, &f);
    if (!f.zf) goto L_1B8EFC0;
    goto L_1B8EE1B;
L_1B8EE1B:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B8EFC0;
    goto L_1B8EE25;
L_1B8EE25:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B8EE3E;
    goto L_1B8EE2C;
L_1B8EE2C:
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_1B8EE3E;
    goto L_1B8EE33;
L_1B8EE33:
    (void)sub32(eax, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_1B8EFC0;
    goto L_1B8EE3E;
L_1B8EE3E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B8EF27;
    goto L_1B8EE4B;
L_1B8EE4B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EE5Fu; SPILL(); f_1B86000(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if (!f.cf) goto L_1B8EF27;
    goto L_1B8EE6E;
L_1B8EE6E:
    edi = (uint32_t)((uint32_t)(eax + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
L_1B8EE74:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8EF0F;
    goto L_1B8EE85;
L_1B8EE85:
    (void)sub32(ecx, TL32((uint32_t)(edi + 0xFFFFFFF4u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8EF0F;
    goto L_1B8EE8E;
L_1B8EE8E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8EF0F;
    goto L_1B8EE9D;
L_1B8EE9D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ebx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8EED2;
    goto L_1B8EEAF;
L_1B8EEAF:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B8EEC0u; SPILL(); f_1B8E464(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B8EEE1;
    goto L_1B8EEC7;
L_1B8EEC7:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8EEAF;
    goto L_1B8EED2;
L_1B8EED2:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B8EE9D;
    goto L_1B8EEDF;
L_1B8EEDF:
    goto L_1B8EF0F;
L_1B8EEE1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1B8EF06u; SPILL(); f_1B8EB1D(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1B8EF0F:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if (f.cf) goto L_1B8EE74;
    goto L_1B8EF24;
L_1B8EF24:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_1B8EF27:
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B8EF37;
    goto L_1B8EF2D;
L_1B8EF2D:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EF35u; SPILL(); f_1B8E633(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B8EF37:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B8EFEF;
    goto L_1B8EF41;
L_1B8EF41:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.cf) goto L_1B8EFEF;
    goto L_1B8EF53;
L_1B8EF53:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B8EFEF;
    goto L_1B8EF5E;
L_1B8EF5E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EF64u; SPILL(); f_1B8E6B1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B8EFEF;
    goto L_1B8EF6D;
L_1B8EF6D:
    esp -= 4; M32(esp) = 0x1B8EF72u; SPILL(); f_1B8A589(c); RELOAD();
    esp -= 4; M32(esp) = 0x1B8EF77u; SPILL(); f_1B8A589(c); RELOAD();
    esp -= 4; M32(esp) = 0x1B8EF7Cu; SPILL(); f_1B8A589(c); RELOAD();
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1B8EF87u; SPILL(); f_1B8A589(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1B8EF9C;
    goto L_1B8EF97;
L_1B8EF97:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    goto L_1B8EF9F;
L_1B8EF9C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
L_1B8EF9F:
    esp -= 4; M32(esp) = 0x1B8EFA4u; SPILL(); f_1B85DCD(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EFB5u; SPILL(); f_1B8E512(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EFC0u; SPILL(); f_1B8E727(c); RELOAD();
L_1B8EFC0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_1B8EFC3:
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B8EFEF;
    goto L_1B8EFC9;
L_1B8EFC9:
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B8EDD2;
    goto L_1B8EFD3;
L_1B8EFD3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8EFECu; SPILL(); f_1B8EB8B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_1B8EFEF:
    esp -= 4; M32(esp) = 0x1B8EFF4u; SPILL(); f_1B8A589(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x94u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8F002;
    goto L_1B8EFFD;
L_1B8EFFD:
    esp -= 4; M32(esp) = 0x1B8F002u; SPILL(); f_1B8E3E9(c); RELOAD();
L_1B8F002:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B8F007(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8F007:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B8F017u; SPILL(); f_1B8D54F(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE8B38u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B8F024(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8F024:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8F031u; SPILL(); f_1B8A589(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x20Cu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)0xE06D7363u);
    esi = (uint32_t)((uint32_t)0x1FFFFFFFu);
    ebx = (uint32_t)((uint32_t)0x19930522u);
    if (!f.zf) goto L_1B8F06F;
    goto L_1B8F04F;
L_1B8F04F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1B8F06F;
    goto L_1B8F055;
L_1B8F055:
    (void)sub32(edx, (uint32_t)0x80000026u, &f);
    if (f.zf) goto L_1B8F06F;
    goto L_1B8F05D;
L_1B8F05D:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    (void)sub32(edx, ebx, &f);
    if (f.cf) goto L_1B8F06F;
    goto L_1B8F065;
L_1B8F065:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x20u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B8F102;
    goto L_1B8F06F;
L_1B8F06F:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) & (uint8_t)0x66u), &f);
    if (f.zf) goto L_1B8F098;
    goto L_1B8F075;
L_1B8F075:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8F102;
    goto L_1B8F07F;
L_1B8F07F:
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B8F102;
    goto L_1B8F085;
L_1B8F085:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8F093u; SPILL(); f_1B8E512(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1B8F102;
L_1B8F098:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B8F0B0;
    goto L_1B8F09E;
L_1B8F09E:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    (void)sub32(edx, (uint32_t)0x19930521u, &f);
    if (f.cf) goto L_1B8F102;
    goto L_1B8F0AA;
L_1B8F0AA:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8F102;
    goto L_1B8F0B0;
L_1B8F0B0:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (!f.zf) goto L_1B8F0E6;
    goto L_1B8F0B4;
L_1B8F0B4:
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), (uint32_t)0x3u, &f);
    if (f.cf) goto L_1B8F0E6;
    goto L_1B8F0BA;
L_1B8F0BA:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_1B8F0E6;
    goto L_1B8F0BF;
L_1B8F0BF:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B8F0E6;
    goto L_1B8F0C9;
L_1B8F0C9:
    esi = (uint32_t)(M8((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B8F0E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    goto L_1B8F105;
L_1B8F0E6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8F0FFu; SPILL(); f_1B8EC92(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_1B8F102:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_1B8F105:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B8F110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8F110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebp = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x1B8F133u; SPILL(); f_1B94BBC(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B8F137u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ebx = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ebx);
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if (!f.zf) goto L_1B8F14F;
    goto L_1B8F14A;
L_1B8F14A:
    ecx = (uint32_t)((uint32_t)0x2u);
L_1B8F14F:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8F155u; SPILL(); f_1B94BBC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 16; SPILL(); return;
}

void f_1B8F17E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8F17E:
    c->xmm[4].q[0] = M64((uint32_t)(0x1BEA320u));
    c->xmm[3].q[0] = M64((uint32_t)(0x1BEA330u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x1BEA328u));
    c->xmm[1].q[0] = c->xmm[0].q[0];
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    edx = (uint32_t)(c->xmm[0].u[0]);
    c->xmm[7].q[0] = c->xmm[1].q[0];
    ecx = (uint32_t)((uint32_t)0x2000u);
    c->xmm[5].w[2] = (uint16_t)ecx;
    c->xmm[0].q[0] = c->xmm[1].q[0];
    eax = (uint32_t)((uint32_t)0x7FFFFu);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3FB00u, &f));
    (void)sub32(eax, (uint32_t)0x3BBu, &f);
    if (!f.cf) goto L_1B8F2A6;
    goto L_1B8F1D0;
L_1B8F1D0:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFB00u, &f));
    c->xmm[1].q[0] = M64((uint32_t)(edx*2 + 0x1BE9A60u));
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx*4 + 0x1BE8B60u)));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[0].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[2].d[0];
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[3].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] / c->xmm[6].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x1BEA2D8u));
    c->xmm[5].q[0] = M64((uint32_t)(0x1BEA2C8u));
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[3].d[0];
    c->xmm[2].q[0] >>= 63; c->xmm[2].q[1] >>= 63;
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[2].q[0] <<= 63; c->xmm[2].q[1] <<= 63;
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[1]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[1]; }
    c->xmm[6].q[0] = M64((uint32_t)(0x1BEA2D0u));
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[3].d[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1BEA260u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] -= s_.d[k_]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[3].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[4].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[4].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1B8F2A6:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BBu, &f));
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (!f.cf) goto L_1B8F3E1;
    goto L_1B8F2B4;
L_1B8F2B4:
    c->xmm[7].q[0] >>= 38; c->xmm[7].q[1] >>= 38;
    c->xmm[7].q[0] <<= 38; c->xmm[7].q[1] <<= 38;
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[0].b[k_] >> 7) << k_; m_; }));
    { Xmm s_ = c->xmm[0]; c->xmm[4].q[0] = ~c->xmm[4].q[0] & s_.q[0]; c->xmm[4].q[1] = ~c->xmm[4].q[1] & s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[7].d[0];
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[4].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[0].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80u), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x7u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    c->xmm[7].q[0] = c->xmm[3].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[3].q[0] <<= 2; c->xmm[3].q[1] <<= 2;
    edx = (uint32_t)(c->xmm[3].w[3]);
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[3].u[0] = eax; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[0]; c->xmm[3].u[1] = s_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFEC0u, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(edx*4 + 0x1BE9A60u));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[2].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[2].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[2].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[7].d[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1BEA270u))); c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[1].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[7].d[0];
    c->xmm[5].q[0] = M64((uint32_t)(0x1BEA2C8u));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[0].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[6].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x1BEA2D8u));
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[7].d[0];
    c->xmm[2].q[0] = M64((uint32_t)(0x1BEA2D0u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx*8 + 0x1BE8B60u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] += s_.d[k_]; }
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[6].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    c->xmm[6].w[3] = (uint16_t)eax;
    c->xmm[5].q[0] = c->xmm[4].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[3].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[4].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1B8F3E1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3BBBu, &f));
    (void)sub32(eax, (uint32_t)0x3800u, &f);
    if (!f.cf) goto L_1B8F481;
    goto L_1B8F3F1;
L_1B8F3F1:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[1] = s_.q[0]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x1BEA2E0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[1] = s_.q[0]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x1BEA2F0u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x1BEA300u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x1BEA260u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] *= s_.d[k_]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[7].d[0];
    { Xmm s_ = c->xmm[1]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[3]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[0].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] - c->xmm[6].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1B8F481:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BFCu, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1B8F583;
    goto L_1B8F48F;
L_1B8F48F:
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1BEA320u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = M64((uint32_t)(0x1BEA338u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x1BEA2E0u)));
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[4].d[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x1BEA2F0u)));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[7].d[0];
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x1BEA300u)));
    { Xmm s_ = c->xmm[4]; c->xmm[7].u[0] = s_.u[0]; c->xmm[7].u[1] = s_.u[1]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[1]; }
    c->xmm[4].d[0] = sqrt(c->xmm[4].d[0]);
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; c->xmm[5].u[0] = s_.u[0]; c->xmm[5].u[1] = s_.u[1]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[1]; }
    eax = (uint32_t)(c->xmm[0].w[3]);
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    c->xmm[1].q[0] = M64((uint32_t)(0x1BEA2A0u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[5].d[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1BEA270u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].u[0] = s_.u[0]; c->xmm[3].u[1] = s_.u[1]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[1]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] + c->xmm[3].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[4].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[1].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[4].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] / c->xmm[3].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[0].d[0];
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    c->xmm[6].w[3] = (uint16_t)eax;
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[4].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[5].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1B8F583:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3FEFCu, &f));
    (void)sub32(eax, (uint32_t)0x3FF00u, &f);
    if (f.cf) goto L_1B8F67D;
    goto L_1B8F593;
L_1B8F593:
    ecx = (uint32_t)(c->xmm[7].u[0]);
    c->xmm[7].q[0] >>= 32; c->xmm[7].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[7].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)((uint32_t)0x3FF00000u);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8F63D;
    goto L_1B8F5B8;
L_1B8F5B8:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[2].u[0]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sbb32(ecx, (uint32_t)0x7FF00000u, &f));
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_1B8F6A2;
    goto L_1B8F5E3;
L_1B8F5E3:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x7FF0u);
    c->xmm[1].w[3] = (uint16_t)edx;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x3Au);
L_1B8F5FE:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x1B8F623u; SPILL(); f_1B8C242(c); RELOAD();
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1B8F63D:
    edx = (uint32_t)(c->xmm[7].w[1]);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xFu, &f));
    edx = (uint32_t)(neg32(edx, &f));
    c->xmm[7].u[0] = edx; c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { Xmm s_ = c->xmm[7]; c->xmm[7].u[0] = s_.u[0]; c->xmm[7].u[1] = s_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x1BEA280u));
    c->xmm[0].q[0] = M64((uint32_t)(0x1BEA288u));
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1B8F67D:
    c->xmm[2].q[0] = M64((uint32_t)(0x1BEA260u));
    c->xmm[0].q[0] = M64((uint32_t)(0x1BEA268u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1B8F6A2:
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    edx = (uint32_t)((uint32_t)0x3F0u);
    goto L_1B8F5FE;
}

void f_1B8F6DE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8F6DE:
    c->xmm[4].q[0] = M64((uint32_t)(0x1BEBB10u));
    c->xmm[3].q[0] = M64((uint32_t)(0x1BEBB20u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x1BEBB18u));
    c->xmm[1].q[0] = c->xmm[0].q[0];
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    edx = (uint32_t)(c->xmm[0].u[0]);
    c->xmm[7].q[0] = c->xmm[1].q[0];
    ecx = (uint32_t)((uint32_t)0x2000u);
    c->xmm[5].w[2] = (uint16_t)ecx;
    c->xmm[0].q[0] = c->xmm[1].q[0];
    eax = (uint32_t)((uint32_t)0x7FFFFu);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3FB00u, &f));
    (void)sub32(eax, (uint32_t)0x3BBu, &f);
    if (!f.cf) goto L_1B8F7FE;
    goto L_1B8F730;
L_1B8F730:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFB00u, &f));
    c->xmm[1].q[0] = M64((uint32_t)(edx*2 + 0x1BEB280u));
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx*4 + 0x1BEA380u)));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[2].d[0];
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] / c->xmm[6].d[0];
    c->xmm[7].q[0] = M64((uint32_t)(0x1BEBAC8u));
    c->xmm[5].q[0] = M64((uint32_t)(0x1BEBAB8u));
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[3].d[0];
    c->xmm[2].q[0] >>= 63; c->xmm[2].q[1] >>= 63;
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[2].q[0] <<= 63; c->xmm[2].q[1] <<= 63;
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[1]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[1]; }
    c->xmm[6].q[0] = M64((uint32_t)(0x1BEBAC0u));
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[1].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[3].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[3].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[5].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[4].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1B8F7FE:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BBu, &f));
    (void)sub32(eax, (uint32_t)0x43u, &f);
    if (!f.cf) goto L_1B8F925;
    goto L_1B8F80C;
L_1B8F80C:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[7].b[k_] >> 7) << k_; m_; }));
    c->xmm[0].q[0] <<= 1; c->xmm[0].q[1] <<= 1;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1BEBAB0u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[0].q[0] >>= 1; c->xmm[0].q[1] >>= 1;
    c->xmm[1].q[0] = c->xmm[0].q[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x1BEBB20u));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[7].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[7].q[0] = c->xmm[3].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[3].q[0] <<= 2; c->xmm[3].q[1] <<= 2;
    edx = (uint32_t)(c->xmm[3].w[3]);
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFEC0u, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(edx*4 + 0x1BEB280u));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[2].d[0];
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x1BEBA80u)));
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[2].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[2].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[1].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[7].d[0];
    c->xmm[5].q[0] = M64((uint32_t)(0x1BEBAB8u));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[0].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[6].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x1BEBAC8u));
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[7].d[0];
    c->xmm[2].q[0] = M64((uint32_t)(0x1BEBAC0u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx*8 + 0x1BEA380u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] -= s_.d[k_]; }
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[6].d[0];
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[6].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[3].d[0];
    c->xmm[6].w[3] = (uint16_t)eax;
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[4].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[3].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1B8F925:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3BBBu, &f));
    (void)sub32(eax, (uint32_t)0x3800u, &f);
    if (!f.cf) goto L_1B8F99B;
    goto L_1B8F931;
L_1B8F931:
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[1] = s_.q[0]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x1BEBAD0u)));
    { Xmm s_ = c->xmm[7]; c->xmm[1].q[1] = s_.q[0]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x1BEBAE0u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x1BEBAF0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] *= s_.d[k_]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[3]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1B8F99B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BFEu, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.cf) goto L_1B8FAF8;
    goto L_1B8F9A9;
L_1B8F9A9:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    eax = (uint32_t)(c->xmm[7].w[3]);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1BEBAA0u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[5].u[0] = s_.u[0]; c->xmm[5].u[1] = s_.u[1]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1BEBAA0u))); c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] = c->xmm[7].q[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x1BEBB20u));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[7].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[7].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[7].d[0];
    c->xmm[6].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[5].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[5].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[3].d[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x1BEBAD0u)));
    { Xmm s_ = c->xmm[5]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[0].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[6].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[7].u[0] = s_.u[2]; c->xmm[7].u[1] = s_.u[3]; c->xmm[7].u[2] = s_.u[2]; c->xmm[7].u[3] = s_.u[3]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] + c->xmm[3].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[6].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[3].d[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x1BEBB00u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x1BEBAE0u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x1BEBAF0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[3].q[0] = c->xmm[6].q[0];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[5].d[k_] += s_.d[k_]; }
    c->xmm[2] = c->xmm[6];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[6].d[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x1BEBA80u)));
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[6].d[0];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[5].u[0] = s_.u[2]; c->xmm[5].u[1] = s_.u[3]; c->xmm[5].u[2] = s_.u[2]; c->xmm[5].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[2].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[3]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[2].q[0] = c->xmm[3].q[0];
    c->xmm[5].w[3] = (uint16_t)eax;
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[3].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[4].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    { Xmm s_ = c->xmm[5]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1B8FAF8:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3FEFEu, &f));
    (void)sub32(eax, (uint32_t)0x3FF00u, &f);
    if (f.cf) goto L_1B8FBFF;
    goto L_1B8FB08;
L_1B8FB08:
    ecx = (uint32_t)(c->xmm[0].u[0]);
    c->xmm[0].q[0] >>= 32; c->xmm[0].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[0].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)((uint32_t)0x3FF00000u);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8FBB2;
    goto L_1B8FB2D;
L_1B8FB2D:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[2].u[0]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sbb32(ecx, (uint32_t)0x7FF00000u, &f));
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_1B8FBE7;
    goto L_1B8FB58;
L_1B8FB58:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x7FF0u);
    c->xmm[1].w[3] = (uint16_t)edx;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x3Du);
L_1B8FB73:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x1B8FB98u; SPILL(); f_1B8C242(c); RELOAD();
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1B8FBB2:
    c->xmm[1].q[0] = M64((uint32_t)(0x1BEBB10u));
    c->xmm[2].q[0] = M64((uint32_t)(0x1BEBA80u));
    c->xmm[0].q[0] = M64((uint32_t)(0x1BEBA88u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[1].q[0] = ~c->xmm[1].q[0] & s_.q[0]; c->xmm[1].q[1] = ~c->xmm[1].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1B8FBE7:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    edx = (uint32_t)((uint32_t)0x3F1u);
    goto L_1B8FB73;
L_1B8FBFF:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[7].q[0] = c->xmm[0].q[0];
    edx = (uint32_t)(c->xmm[0].w[3]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, (uint32_t)0x7FE0u, &f);
    if (f.cf) goto L_1B8FC32;
    goto L_1B8FC26;
L_1B8FC26:
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[0].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[0].d[0];
L_1B8FC32:
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
}

void f_1B8FC7E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8FC7E:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFD30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->fpu_cw;
    (void)sub32(TL32((uint32_t)(0x1BFB9F0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B8FCB3;
    goto L_1B8FC98;
L_1B8FC98:
    esp -= 4; M32(esp) = 0x1B8FC9Du; SPILL(); f_1B888E0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) | (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFDu), &f));
    esp -= 4; M32(esp) = 0x1B8FCB0u; SPILL(); f_1B8FD03(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1B8FCB3:
    MF64((uint32_t)(ebp + 0xFFFFFF7Au)) = ST(0);
    goto L_1B8FC98;
}

void f_1B8FCFC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8FCFC:
    TS8((uint32_t)(ebp + 0xFFFFFD38u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFEu), &f)));
    (void)sub32(TL32((uint32_t)(0x1C2C258u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B8FD5B;
    goto L_1B8FD0C;
L_1B8FD0C:
    MF64((uint32_t)(ebp + 0xFFFFFD30u)) = ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF70u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1B8FD36;
    goto L_1B8FD1C;
L_1B8FD1C:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_1B8FD7B;
    goto L_1B8FD20;
L_1B8FD20:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFEu, &f);
    if (f.zf) goto L_1B8FD63;
    goto L_1B8FD24;
L_1B8FD24:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1B8FD5B;
    goto L_1B8FD28;
L_1B8FD28:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)(eax));
    goto L_1B8FDE8;
L_1B8FD36:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_1B8FD5B;
    goto L_1B8FD43;
L_1B8FD43:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_1B8FD5B;
    goto L_1B8FD4C;
L_1B8FD4C:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x8u));
    goto L_1B8FDE8;
L_1B8FD5B:
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Cu));
    esp += 4; SPILL(); return;
L_1B8FD63:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) | ((uint16_t)eax)), &f));
    if (f.zf) goto L_1B8FD8E;
    goto L_1B8FD73;
L_1B8FD73:
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_1B8FDBC;
    goto L_1B8FD79;
L_1B8FD79:
    goto L_1B8FD36;
L_1B8FD7B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_1B8FDBC;
    goto L_1B8FD8C;
L_1B8FD8C:
    goto L_1B8FD36;
L_1B8FD8E:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x4u));
    fpush(c, MF64((uint32_t)(0x1BEBB68u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x1BEBB58u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.cf) goto L_1B8FDE8;
    goto L_1B8FDB4;
L_1B8FDB4:
    ST(0) = ST(0) * MF64((uint32_t)(0x1BEBB78u));
    goto L_1B8FDE8;
L_1B8FDBC:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x3u));
    fpush(c, MF64((uint32_t)(0x1BEBB60u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x1BEBB50u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if ((f.cf || f.zf)) goto L_1B8FDE8;
    goto L_1B8FDE2;
L_1B8FDE2:
    ST(0) = ST(0) * MF64((uint32_t)(0x1BEBB70u));
L_1B8FDE8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF76u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B8FE1A;
    goto L_1B8FE00;
L_1B8FE00:
    c->df = 0;
    esi = (uint32_t)((uint32_t)(ebp + 0x8u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Au));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    (void)sub8(TL8((uint32_t)(ebx + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_1B8FE1A;
    goto L_1B8FE12;
L_1B8FE12:
    esi = (uint32_t)((uint32_t)(ebp + 0x10u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF82u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
L_1B8FE1A:
    MF64((uint32_t)(ebp + 0xFFFFFF8Au)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF72u));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xEu)));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8FE3Du; SPILL(); f_1B91768(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF8Au)));
    goto L_1B8FD5B;
}

void f_1B8FD03(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8FD03:
    (void)sub32(TL32((uint32_t)(0x1C2C258u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B8FD5B;
    goto L_1B8FD0C;
L_1B8FD0C:
    MF64((uint32_t)(ebp + 0xFFFFFD30u)) = ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF70u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1B8FD36;
    goto L_1B8FD1C;
L_1B8FD1C:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_1B8FD7B;
    goto L_1B8FD20;
L_1B8FD20:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFEu, &f);
    if (f.zf) goto L_1B8FD63;
    goto L_1B8FD24;
L_1B8FD24:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1B8FD5B;
    goto L_1B8FD28;
L_1B8FD28:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)(eax));
    goto L_1B8FDE8;
L_1B8FD36:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_1B8FD5B;
    goto L_1B8FD43;
L_1B8FD43:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_1B8FD5B;
    goto L_1B8FD4C;
L_1B8FD4C:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x8u));
    goto L_1B8FDE8;
L_1B8FD5B:
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Cu));
    esp += 4; SPILL(); return;
L_1B8FD63:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) | ((uint16_t)eax)), &f));
    if (f.zf) goto L_1B8FD8E;
    goto L_1B8FD73;
L_1B8FD73:
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_1B8FDBC;
    goto L_1B8FD79;
L_1B8FD79:
    goto L_1B8FD36;
L_1B8FD7B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_1B8FDBC;
    goto L_1B8FD8C;
L_1B8FD8C:
    goto L_1B8FD36;
L_1B8FD8E:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x4u));
    fpush(c, MF64((uint32_t)(0x1BEBB68u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x1BEBB58u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.cf) goto L_1B8FDE8;
    goto L_1B8FDB4;
L_1B8FDB4:
    ST(0) = ST(0) * MF64((uint32_t)(0x1BEBB78u));
    goto L_1B8FDE8;
L_1B8FDBC:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x3u));
    fpush(c, MF64((uint32_t)(0x1BEBB60u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x1BEBB50u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if ((f.cf || f.zf)) goto L_1B8FDE8;
    goto L_1B8FDE2;
L_1B8FDE2:
    ST(0) = ST(0) * MF64((uint32_t)(0x1BEBB70u));
L_1B8FDE8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF76u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B8FE1A;
    goto L_1B8FE00;
L_1B8FE00:
    c->df = 0;
    esi = (uint32_t)((uint32_t)(ebp + 0x8u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Au));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    (void)sub8(TL8((uint32_t)(ebx + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_1B8FE1A;
    goto L_1B8FE12;
L_1B8FE12:
    esi = (uint32_t)((uint32_t)(ebp + 0x10u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF82u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
L_1B8FE1A:
    MF64((uint32_t)(ebp + 0xFFFFFF8Au)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF72u));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xEu)));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8FE3Du; SPILL(); f_1B91768(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF8Au)));
    goto L_1B8FD5B;
}

void f_1B8FE4A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8FE4A:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFD30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8FE5Fu; SPILL(); f_1B8FE7D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M16((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->fpu_cw;
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFDu), &f));
    esp -= 4; M32(esp) = 0x1B8FE75u; SPILL(); f_1B888E0(c); RELOAD();
    esp -= 4; M32(esp) = 0x1B8FE7Au; SPILL(); f_1B8FCFC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B8FE7D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8FE7D:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFFF4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xEu)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (!f.zf) goto L_1B8FEB3;
    goto L_1B8FE95;
L_1B8FE95:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ebx) | (uint16_t)0x7FFFu), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ebx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shld32(eax, ebx, (uint8_t)0xBu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(ebx);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFFF6u)));
    goto L_1B8FEB6;
L_1B8FEB3:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
L_1B8FEB6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B8FEB9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8FEB9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B8FECE;
    goto L_1B8FEC7;
L_1B8FEC7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B8FEE3;
    goto L_1B8FECE;
L_1B8FECE:
    esp -= 4; M32(esp) = 0x1B8FED3u; SPILL(); f_1B892F1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1B8FED8:
    esp -= 4; M32(esp) = 0x1B8FEDDu; SPILL(); f_1B84DC9(c); RELOAD();
    eax = (uint32_t)(esi);
L_1B8FEDF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B8FEE3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B8FEEF;
    goto L_1B8FEEA;
L_1B8FEEA:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_1B8FECE;
L_1B8FEEF:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, eax, &f));
L_1B8FEF3:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(edx + eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_1B8FF05;
    goto L_1B8FF02;
L_1B8FF02:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1B8FEF3;
    goto L_1B8FF05;
L_1B8FF05:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B8FEDF;
    goto L_1B8FF0B;
L_1B8FF0B:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x1B8FF13u; SPILL(); f_1B892F1(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_1B8FED8;
}

void f_1B8FF1C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B8FF1C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B8FF59;
    goto L_1B8FF3A;
L_1B8FF3A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(edx);
L_1B8FF3F:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B8FF4C;
    goto L_1B8FF44;
L_1B8FF44:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_1B8FF3F;
    goto L_1B8FF49;
L_1B8FF49:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_1B8FF4C:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_1B8FF56;
    goto L_1B8FF55;
L_1B8FF55:
    eax = (uint32_t)(inc32(eax, &f));
L_1B8FF56:
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
L_1B8FF59:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ebx, &f);
    if (!f.zf) goto L_1B8FF6C;
    goto L_1B8FF61;
L_1B8FF61:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(eax);
L_1B8FF6C:
    esi = (uint32_t)(TL32((uint32_t)(0x1B990E0u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x28u)), ebx, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax*8 + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B8FF8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_1B8FF9F;
    goto L_1B8FF98;
L_1B8FF98:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B900F1;
L_1B8FF9F:
    if ((f.zf || f.sf != f.of)) goto L_1B8FFE4;
    goto L_1B8FFA1;
L_1B8FFA1:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_1B8FFE4;
    goto L_1B8FFAD;
L_1B8FFAD:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_1B8FFCB;
    goto L_1B8FFB8;
L_1B8FFB8:
    esp -= 4; M32(esp) = 0x1B8FFBDu; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B8FFDF;
    goto L_1B8FFC3;
L_1B8FFC3:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_1B8FFDC;
L_1B8FFCB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8FFD1u; SPILL(); f_1B388D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B8FFDF;
    goto L_1B8FFD6;
L_1B8FFD6:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_1B8FFDC:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_1B8FFDF:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_1B8FFE7;
L_1B8FFE4:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
L_1B8FFE7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ebx, &f);
    if (f.zf) goto L_1B8FF98;
    goto L_1B8FFEC;
L_1B8FFEC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B8FFFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B900E5;
    goto L_1B90005;
L_1B90005:
    esi = (uint32_t)(TL32((uint32_t)(0x1B99040u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B90019u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B900E5;
    goto L_1B90024;
L_1B90024:
    ecx = (uint32_t)((uint32_t)0x400u);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & ecx), &f);
    if (f.zf) goto L_1B90057;
    goto L_1B9002E;
L_1B9002E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B900E5;
    goto L_1B90039;
L_1B90039:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B900E5;
    goto L_1B90042;
L_1B90042:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B90052u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B900E5;
L_1B90057:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B900A0;
    goto L_1B9005E;
L_1B9005E:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_1B900A0;
    goto L_1B9006A;
L_1B9006A:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1B90088;
    goto L_1B90072;
L_1B90072:
    esp -= 4; M32(esp) = 0x1B90077u; SPILL(); f_1B83B30(c); RELOAD();
    edi = (uint32_t)(esp);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1B900E5;
    goto L_1B9007D;
L_1B9007D:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0xCCCCu));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_1B900A2;
L_1B90088:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9008Eu; SPILL(); f_1B388D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B9009C;
    goto L_1B90093;
L_1B90093:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_1B9009C:
    edi = (uint32_t)(eax);
    goto L_1B900A2;
L_1B900A0:
    edi = (uint32_t)(logic32(0, &f));
L_1B900A2:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1B900E5;
    goto L_1B900A6;
L_1B900A6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B900B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B900DE;
    goto L_1B900BC;
L_1B900BC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ebx, &f);
    if (!f.zf) goto L_1B900C7;
    goto L_1B900C3;
L_1B900C3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1B900CD;
L_1B900C7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
L_1B900CD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990E4u)); esp -= 4; M32(esp) = 0x1B900DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1B900DE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B900E4u; SPILL(); f_1B86642(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B900E5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B900EDu; SPILL(); f_1B86642(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B900F1:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B90101u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B90103(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B90103:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1B90116u; SPILL(); f_1B838D6(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B90137u; SPILL(); f_1B8FF1C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B90147;
    goto L_1B90140;
L_1B90140:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B90147:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B90149(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B90149:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1B9015Cu; SPILL(); f_1B838D6(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B9017F;
    goto L_1B90178;
L_1B90178:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B9017F:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B90181(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B90181:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B90190u; SPILL(); f_1B90149(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B90194(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B90194:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B901A9;
    goto L_1B901A5;
L_1B901A5:
    eax = (uint32_t)(logic32(0, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1B901A9:
    eax = (uint32_t)((uint32_t)0x100u);
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), ((uint16_t)eax), &f);
    if (!f.cf) goto L_1B901C4;
    goto L_1B901B4;
L_1B901B4:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFB6F0u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    goto L_1B901E1;
L_1B901C4:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B9903Cu)); esp -= 4; M32(esp) = 0x1B901D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B901DD;
    goto L_1B901DA;
L_1B901DA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & eax), &f));
L_1B901DD:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1B901E1:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B901E9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B901E9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x218u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x1B99038u)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    eax = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x105u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B9021Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0x104u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B90269;
    goto L_1B90228;
L_1B90228:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B90239u; SPILL(); f_1B38960(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B90250;
    goto L_1B90241;
L_1B90241:
    esp -= 4; M32(esp) = 0x1B90246u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    esi = (uint32_t)(logic32(0, &f));
    goto L_1B90269;
L_1B90250:
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B90269;
    goto L_1B9025E;
L_1B9025E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDE8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B90267u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
L_1B90269:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B9028B;
    goto L_1B9026F;
L_1B9026F:
    (void)sub16(TL16((uint32_t)(ebx + 0x2u)), (uint16_t)0x3Au, &f);
    if (!f.zf) goto L_1B90296;
    goto L_1B90276;
L_1B90276:
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    (void)sub32(eax, (uint32_t)0x61u, &f);
    if (f.cf) goto L_1B90286;
    goto L_1B9027E;
L_1B9027E:
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if ((!f.cf && !f.zf)) goto L_1B90286;
    goto L_1B90283;
L_1B90283:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFE0u, &f));
L_1B90286:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFC0u));
    goto L_1B90296;
L_1B9028B:
    esp -= 4; M32(esp) = 0x1B90290u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
L_1B90296:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDECu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B902A6;
    goto L_1B9029F;
L_1B9029F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B902A5u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B902A6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B902B5u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B902B7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B902B7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)0x1C2CD60u);
L_1B902C2:
    (void)sub32(TL32((uint32_t)(esi*8 + 0x1BFB2C4u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B902E9;
    goto L_1B902CC;
L_1B902CC:
    eax = (uint32_t)((uint32_t)(esi*8 + 0x1BFB2C0u));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    { uint32_t t_ = TL32((uint32_t)(0x1B99064u)); esp -= 4; M32(esp) = 0x1B902E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B902F5;
    goto L_1B902E9;
L_1B902E9:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_1B902C2;
    goto L_1B902EF;
L_1B902EF:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_1B902F2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B902F5:
    TS32((uint32_t)(esi*8 + 0x1BFB2C0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi*8 + 0x1BFB2C0u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B902F2;
}

void f_1B90358(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B90358:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax*8 + 0x1BFB2C0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99034u)); esp -= 4; M32(esp) = 0x1B9036Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B9036F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9036F:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1C38u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9037Bu; SPILL(); f_1B89610(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x1BF8164u)), ebx, &f);
    if (!f.zf) goto L_1B903A3;
    goto L_1B9038B;
L_1B9038B:
    esp -= 4; M32(esp) = 0x1B90390u; SPILL(); f_1B89161(c); RELOAD();
    { uint32_t v_ = 0x1Eu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B90397u; SPILL(); f_1B88FB2(c); RELOAD();
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B903A1u; SPILL(); f_1B89375(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B903A3:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(esi*8 + 0x1BFB2C0u));
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (f.zf) goto L_1B903B5;
    goto L_1B903B1;
L_1B903B1:
    eax = (uint32_t)(edi);
    goto L_1B90422;
L_1B903B5:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B903BCu; SPILL(); f_1B38940(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_1B903D2;
    goto L_1B903C3;
L_1B903C3:
    esp -= 4; M32(esp) = 0x1B903C8u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B90422;
L_1B903D2:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B903D9u; SPILL(); f_1B90431(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (!f.zf) goto L_1B9040C;
    goto L_1B903E1;
L_1B903E1:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99064u)); esp -= 4; M32(esp) = 0x1B903EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B90408;
    goto L_1B903F1;
L_1B903F1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B903F7u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B903FDu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    goto L_1B90413;
L_1B90408:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_1B90413;
L_1B9040C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B90412u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B90413:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1B9041Fu; SPILL(); f_1B90428(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1B90422:
    esp -= 4; M32(esp) = 0x1B90427u; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B90428(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B90428:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9042Fu; SPILL(); f_1B90358(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B90431(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B90431:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax*8 + 0x1BFB2C0u));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B90459;
    goto L_1B90446;
L_1B90446:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9044Cu; SPILL(); f_1B9036F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B90459;
    goto L_1B90451;
L_1B90451:
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B90458u; SPILL(); f_1B895F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B90459:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99030u)); esp -= 4; M32(esp) = 0x1B90461u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B90464(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B90464:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1B90478u; SPILL(); f_1B838D6(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_1B90494;
    goto L_1B90481;
L_1B90481:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B9048D;
    goto L_1B90486;
L_1B90486:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B9048D:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B9053F;
L_1B90494:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if (!f.zf) goto L_1B904BF;
    goto L_1B90499;
L_1B90499:
    esp -= 4; M32(esp) = 0x1B9049Eu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B904A9u; SPILL(); f_1B84DC9(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B904B5;
    goto L_1B904AE;
L_1B904AE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B904B5:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_1B9053F;
L_1B904BF:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_1B90499;
    goto L_1B904C4;
L_1B904C4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_1B904E0;
    goto L_1B904CE;
L_1B904CE:
    esp -= 4; M32(esp) = 0x1B904D3u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B904DEu; SPILL(); f_1B84DC9(c); RELOAD();
    goto L_1B9051F;
L_1B904E0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ebx, &f);
    if (!f.zf) goto L_1B904FC;
    goto L_1B904E8;
L_1B904E8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B904F7u; SPILL(); f_1B94EF7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1B90532;
L_1B904FC:
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1001u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B90518u; SPILL(); f_1B94EB5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1B9052F;
    goto L_1B9051F;
L_1B9051F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B9052B;
    goto L_1B90524;
L_1B90524:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B9052B:
    eax = (uint32_t)(esi);
    goto L_1B9053E;
L_1B9052F:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
L_1B90532:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B9053E;
    goto L_1B90537;
L_1B90537:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B9053E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B9053F:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B90542(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B90542:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B90557u; SPILL(); f_1B90464(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B9055C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9055C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x1C2CBECu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1B905DC;
    goto L_1B90577;
L_1B90577:
    ebx = (uint32_t)(TL32((uint32_t)(0x1B990E4u)));
L_1B9057D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1B90588u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1B905E3;
    goto L_1B9058F;
L_1B9058F:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B90597u; SPILL(); f_1B38960(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1B905E3;
    goto L_1B905A0;
L_1B905A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1B905AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B905E8;
    goto L_1B905B2;
L_1B905B2:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B905BCu; SPILL(); f_1B95093(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1B905D3;
    goto L_1B905C2;
L_1B905C2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if (f.zf) goto L_1B905D3;
    goto L_1B905C7;
L_1B905C7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B905CFu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_1B905D3:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_1B9057D;
    goto L_1B905DC;
L_1B905DC:
    eax = (uint32_t)(logic32(0, &f));
L_1B905DE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1B905E3:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B905DE;
L_1B905E8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B905F0u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1B905E3;
}

void f_1B905F3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B905F3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B90608;
    goto L_1B90601;
L_1B90601:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B9061B;
    goto L_1B90608;
L_1B90608:
    esp -= 4; M32(esp) = 0x1B9060Du; SPILL(); f_1B892F1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1B90612:
    esp -= 4; M32(esp) = 0x1B90617u; SPILL(); f_1B84DC9(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1B9064E;
L_1B9061B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B90626;
    goto L_1B90622;
L_1B90622:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_1B90608;
L_1B90626:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, eax, &f));
L_1B9062A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1B90637;
    goto L_1B90634;
L_1B90634:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1B9062A;
    goto L_1B90637;
L_1B90637:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B9064C;
    goto L_1B9063B;
L_1B9063B:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1B90643u; SPILL(); f_1B892F1(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_1B90612;
L_1B9064C:
    eax = (uint32_t)(logic32(0, &f));
L_1B9064E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B90652(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B90652:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_1B9066D;
    goto L_1B9065E;
L_1B9065E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1B90661:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B9066D;
    goto L_1B90666;
L_1B90666:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_1B90661;
    goto L_1B9066D;
L_1B9066D:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B9066F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9066F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B90683;
    goto L_1B90681;
L_1B90681:
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_1B90683:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B9069E;
    goto L_1B90687;
L_1B90687:
    esp -= 4; M32(esp) = 0x1B9068Cu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B90697u; SPILL(); f_1B84DC9(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B9082E;
L_1B9069E:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B906B0;
    goto L_1B906A4;
L_1B906A4:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1B90687;
    goto L_1B906AA;
L_1B906AA:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x24u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B90687;
    goto L_1B906B0;
L_1B906B0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B906B9:
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0x1B906C6u; SPILL(); f_1B90194(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B906B9;
    goto L_1B906CC;
L_1B906CC:
    (void)sub16(((uint16_t)esi), (uint16_t)0x2Du, &f);
    if (!f.zf) goto L_1B906D8;
    goto L_1B906D2;
L_1B906D2:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) | (uint32_t)0x2u), &f));
    goto L_1B906DE;
L_1B906D8:
    (void)sub16(((uint16_t)esi), (uint16_t)0x2Bu, &f);
    if (!f.zf) goto L_1B906E4;
    goto L_1B906DE;
L_1B906DE:
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_1B906E4:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B90717;
    goto L_1B906EA;
L_1B906EA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B906F0u; SPILL(); f_1B952D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B906FE;
    goto L_1B906F5;
L_1B906F5:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xAu);
    goto L_1B9073C;
L_1B906FE:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_1B90710;
    goto L_1B90706;
L_1B90706:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_1B90710;
    goto L_1B9070B;
L_1B9070B:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
    goto L_1B9073C;
L_1B90710:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x10u);
L_1B90717:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x10u, &f);
    if (!f.zf) goto L_1B9073C;
    goto L_1B9071D;
L_1B9071D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B90723u; SPILL(); f_1B952D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B9073C;
    goto L_1B90728;
L_1B90728:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_1B90735;
    goto L_1B90730;
L_1B90730:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (!f.zf) goto L_1B9073C;
    goto L_1B90735;
L_1B90735:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_1B9073C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0x10u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
L_1B90749:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9074Fu; SPILL(); f_1B952D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B9077E;
    goto L_1B90755;
L_1B90755:
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_1B90763;
    goto L_1B9075D;
L_1B9075D:
    (void)sub16(((uint16_t)esi), (uint16_t)0x5Au, &f);
    if ((f.cf || f.zf)) goto L_1B9076C;
    goto L_1B90763;
L_1B90763:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1B9079D;
    goto L_1B9076C;
L_1B9076C:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x19u, &f);
    eax = (uint32_t)(((uint16_t)esi));
    if ((!f.cf && !f.zf)) goto L_1B9077B;
    goto L_1B90778;
L_1B90778:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
L_1B9077B:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFC9u, &f));
L_1B9077E:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_1B9079D;
    goto L_1B90783;
L_1B90783:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) | (uint32_t)0x8u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f);
    if (f.cf) goto L_1B907B6;
    goto L_1B9078C;
L_1B9078C:
    if (!f.zf) goto L_1B90793;
    goto L_1B9078E;
L_1B9078E:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.cf || f.zf)) goto L_1B907B6;
    goto L_1B90793;
L_1B90793:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) | (uint32_t)0x4u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B907C2;
    goto L_1B9079D;
L_1B9079D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_1B907CD;
    goto L_1B907A7;
L_1B907A7:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B907B0;
    goto L_1B907AD;
L_1B907AD:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1B907B0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    goto L_1B90817;
L_1B907B6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0x10u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_1B907C2:
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    goto L_1B90749;
L_1B907CD:
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1B907F1;
    goto L_1B907D6;
L_1B907D6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B90817;
    goto L_1B907DA;
L_1B907DA:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    if (f.zf) goto L_1B907E8;
    goto L_1B907DF;
L_1B907DF:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x80000000u, &f);
    if ((!f.cf && !f.zf)) goto L_1B907F1;
    goto L_1B907E8;
L_1B907E8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B90817;
    goto L_1B907EC;
L_1B907EC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if ((f.cf || f.zf)) goto L_1B90817;
    goto L_1B907F1;
L_1B907F1:
    esp -= 4; M32(esp) = 0x1B907F6u; SPILL(); f_1B892F1(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    if (f.zf) goto L_1B90808;
    goto L_1B90802;
L_1B90802:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B90817;
L_1B90808:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_1B90817:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B90822;
    goto L_1B90820;
L_1B90820:
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_1B90822:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B9082B;
    goto L_1B90828;
L_1B90828:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(neg32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
L_1B9082B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1B9082E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B90831(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B90831:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B90846u; SPILL(); f_1B9066F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B9084B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9084B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1B90853:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_1B90853;
    goto L_1B9085E;
L_1B9085E:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B90866(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B90866:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B9089Eu; SPILL(); f_1B9090F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1B908B5;
    goto L_1B908A8;
L_1B908A8:
    ebx = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    goto L_1B908E5;
L_1B908B5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B908C2u; SPILL(); f_1B92661(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1B908CF;
    goto L_1B908CA;
L_1B908CA:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B908D4;
    goto L_1B908CF;
L_1B908CF:
    ebx = (uint32_t)((uint32_t)0x80u);
L_1B908D4:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B908DF;
    goto L_1B908DA;
L_1B908DA:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B908E5;
    goto L_1B908DF;
L_1B908DF:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x100u), &f));
L_1B908E5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B9090Du; SPILL(); f_1B82EAF(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B9090F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9090F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ecx, &f);
    if (!f.zf) goto L_1B90970;
    goto L_1B90959;
L_1B90959:
    esp -= 4; M32(esp) = 0x1B9095Eu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B90969u; SPILL(); f_1B84DC9(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B9100F;
L_1B90970:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B9097B:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (f.zf) goto L_1B90992;
    goto L_1B90983;
L_1B90983:
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if (f.zf) goto L_1B90992;
    goto L_1B90988;
L_1B90988:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.zf) goto L_1B90992;
    goto L_1B9098D;
L_1B9098D:
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if (!f.zf) goto L_1B90996;
    goto L_1B90992;
L_1B90992:
    edx = (uint32_t)(add32(edx, esi, &f));
    goto L_1B9097B;
L_1B90996:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B90999:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_1B90BFF;
    goto L_1B909A7;
L_1B909A7:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B9101Fu)); goto L_dispatch; }
L_1B909AE:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_1B909BE;
    goto L_1B909B7;
L_1B909B7:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_1B909B9:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(sub32(edx, esi, &f));
    goto L_1B90999;
L_1B909BE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1B909D7;
    goto L_1B909D2;
L_1B909D2:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_1B909D4:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1B90999;
L_1B909D7:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_1B909F8;
    goto L_1B909DC;
L_1B909DC:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_1B909ED;
    goto L_1B909E0;
L_1B909E0:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1B90BA5;
    goto L_1B909E9;
L_1B909E9:
    ecx = (uint32_t)(edi);
    goto L_1B90999;
L_1B909ED:
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x8000u);
    goto L_1B90999;
L_1B909F8:
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(esi);
    goto L_1B90999;
L_1B90A00:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_1B909B7;
    goto L_1B90A0C;
L_1B90A0C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1B90A24;
    goto L_1B90A20;
L_1B90A20:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_1B909D4;
L_1B90A24:
    (void)sub32(eax, (uint32_t)0x2Bu, &f);
    if (f.zf) goto L_1B90A4F;
    goto L_1B90A29;
L_1B90A29:
    (void)sub32(eax, (uint32_t)0x2Du, &f);
    if (f.zf) goto L_1B90A4F;
    goto L_1B90A2E;
L_1B90A2E:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B909E9;
    goto L_1B90A32;
L_1B90A32:
    (void)sub32(eax, (uint32_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B90BA5;
    goto L_1B90A3B;
L_1B90A3B:
    (void)sub32(eax, (uint32_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B90A4B;
    goto L_1B90A40;
L_1B90A40:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF9Cu, &f));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_1B90BA5;
    goto L_1B90A4B;
L_1B90A4B:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_1B909D4;
L_1B90A4F:
    edx = (uint32_t)(sub32(edx, esi, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_1B909D4;
L_1B90A58:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_1B909B7;
    goto L_1B90A65;
L_1B90A65:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1B909D2;
    goto L_1B90A7D;
L_1B90A7D:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B909E9;
    goto L_1B90A85;
L_1B90A85:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_1B90BCE;
L_1B90A8D:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edi);
    goto L_1B90AB5;
L_1B90A92:
    (void)sub16(((uint16_t)eax), (uint16_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_1B90ABA;
    goto L_1B90A98;
L_1B90A98:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_1B90AAD;
    goto L_1B90A9E;
L_1B90A9E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_1B90AB0;
L_1B90AAD:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_1B90AB0:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_1B90AB5:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_1B90A92;
    goto L_1B90ABA;
L_1B90ABA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1B90A20;
    goto L_1B90AD5;
L_1B90AD5:
    (void)sub32(eax, (uint32_t)0x2Bu, &f);
    if (f.zf) goto L_1B90A4F;
    goto L_1B90ADE;
L_1B90ADE:
    (void)sub32(eax, (uint32_t)0x2Du, &f);
    if (f.zf) goto L_1B90A4F;
    goto L_1B90AE7;
L_1B90AE7:
    goto L_1B90A32;
L_1B90AEC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    if (!f.zf) goto L_1B90B2A;
    goto L_1B90AF8;
L_1B90AF8:
    goto L_1B90B02;
L_1B90AFA:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_1B90B02:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B90AFA;
    goto L_1B90B07;
L_1B90B07:
    goto L_1B90B2A;
L_1B90B09:
    (void)sub16(((uint16_t)eax), (uint16_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_1B90B2F;
    goto L_1B90B0F;
L_1B90B0F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_1B90B25;
    goto L_1B90B15;
L_1B90B15:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
L_1B90B25:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_1B90B2A:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_1B90B09;
    goto L_1B90B2F;
L_1B90B2F:
    eax = (uint32_t)(((uint16_t)eax));
    goto L_1B90AD5;
L_1B90B34:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFD0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)eax), (uint16_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_1B90A85;
    goto L_1B90B44;
L_1B90B44:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_1B909B9;
L_1B90B4B:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_1B90B61;
    goto L_1B90B5A;
L_1B90B5A:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_1B909B9;
L_1B90B61:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_1B90B86;
    goto L_1B90B66;
L_1B90B66:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_1B90B7A;
    goto L_1B90B6A;
L_1B90B6A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_1B90B6D:
    if (!f.zf) goto L_1B90A85;
    goto L_1B90B73;
L_1B90B73:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_1B909D4;
L_1B90B7A:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)) | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1B90999;
L_1B90B86:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_1B909D4;
L_1B90B8D:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(edi);
    goto L_1B90B97;
L_1B90B92:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_1B90B97:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B90B92;
    goto L_1B90B9C;
L_1B90B9C:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFCFu, &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_1B90B5A;
    goto L_1B90BA5;
L_1B90BA5:
    edx = (uint32_t)(sub32(edx, esi, &f));
    goto L_1B90BCE;
L_1B90BA9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_1B90B5A;
    goto L_1B90BB2;
L_1B90BB2:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    goto L_1B90B6D;
L_1B90BB7:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B90BFA;
    goto L_1B90BBD;
L_1B90BBD:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1B90B86;
    goto L_1B90BC8;
L_1B90BC8:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_1B90B7A;
    goto L_1B90BCC;
L_1B90BCC:
    edx = (uint32_t)(ecx);
L_1B90BCE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_1B90FC8;
    goto L_1B90BDD;
L_1B90BDD:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_1B90C58;
    goto L_1B90BE5;
L_1B90BE5:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_1B90BEE;
    goto L_1B90BEB;
L_1B90BEB:
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), &f));
L_1B90BEE:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    goto L_1B90C5B;
L_1B90BFA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(sub32(edx, esi, &f));
L_1B90BFF:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_1B90999;
    goto L_1B90C08;
L_1B90C08:
    goto L_1B90BCE;
L_1B90C0A:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(edi);
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1B90C2E;
L_1B90C11:
    (void)sub16(((uint16_t)eax), (uint16_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_1B90C3A;
    goto L_1B90C17;
L_1B90C17:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + edi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B90C35;
    goto L_1B90C29;
L_1B90C29:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_1B90C2E:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_1B90C11;
    goto L_1B90C33;
L_1B90C33:
    goto L_1B90C3A;
L_1B90C35:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_1B90C3A:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    goto L_1B90C4E;
L_1B90C3F:
    (void)sub16(((uint16_t)eax), (uint16_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_1B90BA5;
    goto L_1B90C49;
L_1B90C49:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_1B90C4E:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_1B90C3F;
    goto L_1B90C53;
L_1B90C53:
    goto L_1B90BA5;
L_1B90C58:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
L_1B90C5B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B90FEF;
    goto L_1B90C65;
L_1B90C65:
    goto L_1B90C6D;
L_1B90C67:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_1B90C6D:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B90C67;
    goto L_1B90C73;
L_1B90C73:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B90C83u; SPILL(); f_1B9345E(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), edx, &f);
    if ((f.sf == f.of)) goto L_1B90C92;
    goto L_1B90C90;
L_1B90C90:
    eax = (uint32_t)(neg32(eax, &f));
L_1B90C92:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_1B90C9D;
    goto L_1B90C9A;
L_1B90C9A:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x18u)), &f));
L_1B90C9D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF94u)), edx, &f);
    if (!f.zf) goto L_1B90CA5;
    goto L_1B90CA2;
L_1B90CA2:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x1Cu)), &f));
L_1B90CA5:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B90FD1;
    goto L_1B90CB0;
L_1B90CB0:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_1B90FE8;
    goto L_1B90CBB;
L_1B90CBB:
    ecx = (uint32_t)((uint32_t)0x1BFB728u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1B90FB6;
    goto L_1B90CCE;
L_1B90CCE:
    if ((f.sf == f.of)) goto L_1B90CDD;
    goto L_1B90CD0;
L_1B90CD0:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x1BFB888u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_1B90CDD:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_1B90CE8;
    goto L_1B90CE2;
L_1B90CE2:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
L_1B90CE8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_1B90FB6;
    goto L_1B90CF1;
L_1B90CF1:
    goto L_1B90CF8;
L_1B90CF3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    edx = (uint32_t)(logic32(0, &f));
L_1B90CF8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ecx);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1B90FAC;
    goto L_1B90D10;
L_1B90D10:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_1B90D2E;
    goto L_1B90D20;
L_1B90D20:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFBAu)), &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_1B90D2E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ M32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(esi);
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_1B90F8E;
    goto L_1B90D6E;
L_1B90D6E:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_1B90F8E;
    goto L_1B90D77;
L_1B90D77:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_1B90F8E;
    goto L_1B90D85;
L_1B90D85:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_1B90D9C;
    goto L_1B90D8F;
L_1B90D8F:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    goto L_1B90FA9;
L_1B90D9C:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1B90DC2;
    goto L_1B90DA3;
L_1B90DA3:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_1B90DC2;
    goto L_1B90DAD;
L_1B90DAD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_1B90DC2;
    goto L_1B90DB2;
L_1B90DB2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_1B90DC2;
    goto L_1B90DB7;
L_1B90DB7:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)eax));
    goto L_1B90FAC;
L_1B90DC2:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1B90DE8;
    goto L_1B90DC7;
L_1B90DC7:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_1B90DE8;
    goto L_1B90DD1;
L_1B90DD1:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_1B90DE8;
    goto L_1B90DD6;
L_1B90DD6:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_1B90DE8;
    goto L_1B90DDA;
L_1B90DDA:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    goto L_1B90FAC;
L_1B90DE8:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x5u);
L_1B90DF5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B90E56;
    goto L_1B90E04;
L_1B90E04:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
L_1B90E11:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_1B90E32;
    goto L_1B90E2E;
L_1B90E2E:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_1B90E39;
    goto L_1B90E32;
L_1B90E32:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x1u);
L_1B90E39:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_1B90E45;
    goto L_1B90E42;
L_1B90E42:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_1B90E45:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF94u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B90E11;
    goto L_1B90E56;
L_1B90E56:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B90DF5;
    goto L_1B90E65;
L_1B90E65:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B90EA7;
    goto L_1B90E70;
L_1B90E70:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_1B90EA2;
    goto L_1B90E77;
L_1B90E77:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B90E70;
    goto L_1B90EA2;
L_1B90EA2:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B90EF4;
    goto L_1B90EA7;
L_1B90EA7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_1B90EF4;
    goto L_1B90EB2;
L_1B90EB2:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_1B90EBB:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B90EC4;
    goto L_1B90EC1;
L_1B90EC1:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
L_1B90EC4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B90EBB;
    goto L_1B90EEA;
L_1B90EEA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), esi, &f);
    if (f.zf) goto L_1B90EF4;
    goto L_1B90EEF;
L_1B90EEF:
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f));
L_1B90EF4:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_1B90F10;
    goto L_1B90EFF;
L_1B90EFF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_1B90F44;
    goto L_1B90F10;
L_1B90F10:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B90F41;
    goto L_1B90F16;
L_1B90F16:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B90F3C;
    goto L_1B90F20;
L_1B90F20:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B90F36;
    goto L_1B90F2F;
L_1B90F2F:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1B90F44;
L_1B90F36:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), &f));
    goto L_1B90F44;
L_1B90F3C:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), &f));
    goto L_1B90F44;
L_1B90F41:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), &f));
L_1B90F44:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_1B90F71;
    goto L_1B90F4E;
L_1B90F4E:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFB4u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    goto L_1B90FAC;
L_1B90F71:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | M32((uint32_t)(ebp + 0xFFFFFFB4u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCAu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)ecx));
    goto L_1B90FAC;
L_1B90F8E:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f));
L_1B90FA9:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
L_1B90FAC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B90CF3;
    goto L_1B90FB6;
L_1B90FB6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_1B90FF7;
L_1B90FC8:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x4u);
    goto L_1B90FEF;
L_1B90FD1:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x2u);
    goto L_1B90FF7;
L_1B90FE8:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x1u);
L_1B90FEF:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_1B90FF7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B9100F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B9101Au; SPILL(); f_1B82EAF(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B9090Fu: goto L_1B9090F; case 0x1B90959u: goto L_1B90959; case 0x1B90970u: goto L_1B90970; case 0x1B9097Bu: goto L_1B9097B; case 0x1B90983u: goto L_1B90983; case 0x1B90988u: goto L_1B90988; case 0x1B9098Du: goto L_1B9098D; case 0x1B90992u: goto L_1B90992; case 0x1B90996u: goto L_1B90996; case 0x1B90999u: goto L_1B90999; case 0x1B909A7u: goto L_1B909A7; case 0x1B909AEu: goto L_1B909AE; case 0x1B909B7u: goto L_1B909B7; case 0x1B909B9u: goto L_1B909B9; case 0x1B909BEu: goto L_1B909BE; case 0x1B909D2u: goto L_1B909D2; case 0x1B909D4u: goto L_1B909D4; case 0x1B909D7u: goto L_1B909D7; case 0x1B909DCu: goto L_1B909DC; case 0x1B909E0u: goto L_1B909E0; case 0x1B909E9u: goto L_1B909E9; case 0x1B909EDu: goto L_1B909ED; case 0x1B909F8u: goto L_1B909F8; case 0x1B90A00u: goto L_1B90A00; case 0x1B90A0Cu: goto L_1B90A0C; case 0x1B90A20u: goto L_1B90A20; case 0x1B90A24u: goto L_1B90A24; case 0x1B90A29u: goto L_1B90A29; case 0x1B90A2Eu: goto L_1B90A2E; case 0x1B90A32u: goto L_1B90A32; case 0x1B90A3Bu: goto L_1B90A3B; case 0x1B90A40u: goto L_1B90A40; case 0x1B90A4Bu: goto L_1B90A4B; case 0x1B90A4Fu: goto L_1B90A4F; case 0x1B90A58u: goto L_1B90A58; case 0x1B90A65u: goto L_1B90A65; case 0x1B90A7Du: goto L_1B90A7D; case 0x1B90A85u: goto L_1B90A85; case 0x1B90A8Du: goto L_1B90A8D; case 0x1B90A92u: goto L_1B90A92; case 0x1B90A98u: goto L_1B90A98; case 0x1B90A9Eu: goto L_1B90A9E; case 0x1B90AADu: goto L_1B90AAD; case 0x1B90AB0u: goto L_1B90AB0; case 0x1B90AB5u: goto L_1B90AB5; case 0x1B90ABAu: goto L_1B90ABA; case 0x1B90AD5u: goto L_1B90AD5; case 0x1B90ADEu: goto L_1B90ADE; case 0x1B90AE7u: goto L_1B90AE7; case 0x1B90AECu: goto L_1B90AEC; case 0x1B90AF8u: goto L_1B90AF8; case 0x1B90AFAu: goto L_1B90AFA; case 0x1B90B02u: goto L_1B90B02; case 0x1B90B07u: goto L_1B90B07; case 0x1B90B09u: goto L_1B90B09; case 0x1B90B0Fu: goto L_1B90B0F; case 0x1B90B15u: goto L_1B90B15; case 0x1B90B25u: goto L_1B90B25; case 0x1B90B2Au: goto L_1B90B2A; case 0x1B90B2Fu: goto L_1B90B2F; case 0x1B90B34u: goto L_1B90B34; case 0x1B90B44u: goto L_1B90B44; case 0x1B90B4Bu: goto L_1B90B4B; case 0x1B90B5Au: goto L_1B90B5A; case 0x1B90B61u: goto L_1B90B61; case 0x1B90B66u: goto L_1B90B66; case 0x1B90B6Au: goto L_1B90B6A; case 0x1B90B6Du: goto L_1B90B6D; case 0x1B90B73u: goto L_1B90B73; case 0x1B90B7Au: goto L_1B90B7A; case 0x1B90B86u: goto L_1B90B86; case 0x1B90B8Du: goto L_1B90B8D; case 0x1B90B92u: goto L_1B90B92; case 0x1B90B97u: goto L_1B90B97; case 0x1B90B9Cu: goto L_1B90B9C; case 0x1B90BA5u: goto L_1B90BA5; case 0x1B90BA9u: goto L_1B90BA9; case 0x1B90BB2u: goto L_1B90BB2; case 0x1B90BB7u: goto L_1B90BB7; case 0x1B90BBDu: goto L_1B90BBD; case 0x1B90BC8u: goto L_1B90BC8; case 0x1B90BCCu: goto L_1B90BCC; case 0x1B90BCEu: goto L_1B90BCE; case 0x1B90BDDu: goto L_1B90BDD; case 0x1B90BE5u: goto L_1B90BE5; case 0x1B90BEBu: goto L_1B90BEB; case 0x1B90BEEu: goto L_1B90BEE; case 0x1B90BFAu: goto L_1B90BFA; case 0x1B90BFFu: goto L_1B90BFF; case 0x1B90C08u: goto L_1B90C08; case 0x1B90C0Au: goto L_1B90C0A; case 0x1B90C11u: goto L_1B90C11; case 0x1B90C17u: goto L_1B90C17; case 0x1B90C29u: goto L_1B90C29; case 0x1B90C2Eu: goto L_1B90C2E; case 0x1B90C33u: goto L_1B90C33; case 0x1B90C35u: goto L_1B90C35; case 0x1B90C3Au: goto L_1B90C3A; case 0x1B90C3Fu: goto L_1B90C3F; case 0x1B90C49u: goto L_1B90C49; case 0x1B90C4Eu: goto L_1B90C4E; case 0x1B90C53u: goto L_1B90C53; case 0x1B90C58u: goto L_1B90C58; case 0x1B90C5Bu: goto L_1B90C5B; case 0x1B90C65u: goto L_1B90C65; case 0x1B90C67u: goto L_1B90C67; case 0x1B90C6Du: goto L_1B90C6D; case 0x1B90C73u: goto L_1B90C73; case 0x1B90C90u: goto L_1B90C90; case 0x1B90C92u: goto L_1B90C92; case 0x1B90C9Au: goto L_1B90C9A; case 0x1B90C9Du: goto L_1B90C9D; case 0x1B90CA2u: goto L_1B90CA2; case 0x1B90CA5u: goto L_1B90CA5; case 0x1B90CB0u: goto L_1B90CB0; case 0x1B90CBBu: goto L_1B90CBB; case 0x1B90CCEu: goto L_1B90CCE; case 0x1B90CD0u: goto L_1B90CD0; case 0x1B90CDDu: goto L_1B90CDD; case 0x1B90CE2u: goto L_1B90CE2; case 0x1B90CE8u: goto L_1B90CE8; case 0x1B90CF1u: goto L_1B90CF1; case 0x1B90CF3u: goto L_1B90CF3; case 0x1B90CF8u: goto L_1B90CF8; case 0x1B90D10u: goto L_1B90D10; case 0x1B90D20u: goto L_1B90D20; case 0x1B90D2Eu: goto L_1B90D2E; case 0x1B90D6Eu: goto L_1B90D6E; case 0x1B90D77u: goto L_1B90D77; case 0x1B90D85u: goto L_1B90D85; case 0x1B90D8Fu: goto L_1B90D8F; case 0x1B90D9Cu: goto L_1B90D9C; case 0x1B90DA3u: goto L_1B90DA3; case 0x1B90DADu: goto L_1B90DAD; case 0x1B90DB2u: goto L_1B90DB2; case 0x1B90DB7u: goto L_1B90DB7; case 0x1B90DC2u: goto L_1B90DC2; case 0x1B90DC7u: goto L_1B90DC7; case 0x1B90DD1u: goto L_1B90DD1; case 0x1B90DD6u: goto L_1B90DD6; case 0x1B90DDAu: goto L_1B90DDA; case 0x1B90DE8u: goto L_1B90DE8; case 0x1B90DF5u: goto L_1B90DF5; case 0x1B90E04u: goto L_1B90E04; case 0x1B90E11u: goto L_1B90E11; case 0x1B90E2Eu: goto L_1B90E2E; case 0x1B90E32u: goto L_1B90E32; case 0x1B90E39u: goto L_1B90E39; case 0x1B90E42u: goto L_1B90E42; case 0x1B90E45u: goto L_1B90E45; case 0x1B90E56u: goto L_1B90E56; case 0x1B90E65u: goto L_1B90E65; case 0x1B90E70u: goto L_1B90E70; case 0x1B90E77u: goto L_1B90E77; case 0x1B90EA2u: goto L_1B90EA2; case 0x1B90EA7u: goto L_1B90EA7; case 0x1B90EB2u: goto L_1B90EB2; case 0x1B90EBBu: goto L_1B90EBB; case 0x1B90EC1u: goto L_1B90EC1; case 0x1B90EC4u: goto L_1B90EC4; case 0x1B90EEAu: goto L_1B90EEA; case 0x1B90EEFu: goto L_1B90EEF; case 0x1B90EF4u: goto L_1B90EF4; case 0x1B90EFFu: goto L_1B90EFF; case 0x1B90F10u: goto L_1B90F10; case 0x1B90F16u: goto L_1B90F16; case 0x1B90F20u: goto L_1B90F20; case 0x1B90F2Fu: goto L_1B90F2F; case 0x1B90F36u: goto L_1B90F36; case 0x1B90F3Cu: goto L_1B90F3C; case 0x1B90F41u: goto L_1B90F41; case 0x1B90F44u: goto L_1B90F44; case 0x1B90F4Eu: goto L_1B90F4E; case 0x1B90F71u: goto L_1B90F71; case 0x1B90F8Eu: goto L_1B90F8E; case 0x1B90FA9u: goto L_1B90FA9; case 0x1B90FACu: goto L_1B90FAC; case 0x1B90FB6u: goto L_1B90FB6; case 0x1B90FC8u: goto L_1B90FC8; case 0x1B90FD1u: goto L_1B90FD1; case 0x1B90FE8u: goto L_1B90FE8; case 0x1B90FEFu: goto L_1B90FEF; case 0x1B90FF7u: goto L_1B90FF7; case 0x1B9100Fu: goto L_1B9100F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B9104F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9104F:
    eax = (uint32_t)((uint32_t)0x1BFB3E0u);
    esp += 4; SPILL(); return;
}

void f_1B91055(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91055:
    eax = (uint32_t)(TL32((uint32_t)(0x1C2DF40u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B91069;
    goto L_1B91062;
L_1B91062:
    eax = (uint32_t)((uint32_t)0x200u);
    goto L_1B9106F;
L_1B91069:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_1B91074;
    goto L_1B9106D;
L_1B9106D:
    eax = (uint32_t)(esi);
L_1B9106F:
    TS32((uint32_t)(0x1C2DF40u), (uint32_t)(eax));
L_1B91074:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9107Cu; SPILL(); f_1B38960(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1C2CF2Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B910A5;
    goto L_1B91087;
L_1B91087:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1C2DF40u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1B91095u; SPILL(); f_1B38960(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1C2CF2Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B910A5;
    goto L_1B910A0;
L_1B910A0:
    { uint32_t v_ = 0x1Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B910A5:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x1BFB3E0u);
    goto L_1B910B3;
L_1B910AE:
    eax = (uint32_t)(TL32((uint32_t)(0x1C2CF2Cu)));
L_1B910B3:
    TS32((uint32_t)(edx + eax), (uint32_t)(ecx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x1BFB660u, &f);
    if ((f.sf != f.of)) goto L_1B910AE;
    goto L_1B910C4;
L_1B910C4:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x1BFB3F0u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1B910CF:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x1C2DF60u)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + eax)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B910F3;
    goto L_1B910EB;
L_1B910EB:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1B910F3;
    goto L_1B910EF;
L_1B910EF:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B910F5;
    goto L_1B910F3;
L_1B910F3:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
L_1B910F5:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0x1BFB450u, &f);
    if ((f.sf != f.of)) goto L_1B910CF;
    goto L_1B91101;
L_1B91101:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91106(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91106:
    esp -= 4; M32(esp) = 0x1B9110Bu; SPILL(); f_1B9569B(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x1C2CBFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B91119;
    goto L_1B91114;
L_1B91114:
    esp -= 4; M32(esp) = 0x1B91119u; SPILL(); f_1B95475(c); RELOAD();
L_1B91119:
    { uint32_t v_ = TL32((uint32_t)(0x1C2CF2Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91124u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91126(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91126:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x1BFB3E0u);
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_1B9115A;
    goto L_1B91138;
L_1B91138:
    (void)sub32(esi, (uint32_t)0x1BFB640u, &f);
    if ((!f.cf && !f.zf)) goto L_1B9115A;
    goto L_1B91140;
L_1B91140:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91150u; SPILL(); f_1B90431(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x8000u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1B91164;
L_1B9115A:
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99030u)); esp -= 4; M32(esp) = 0x1B91164u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B91164:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91167(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91167:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if ((f.sf == f.of)) goto L_1B9118A;
    goto L_1B91174;
L_1B91174:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9117Du; SPILL(); f_1B90431(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) | (uint32_t)0x8000u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B9118A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99030u)); esp -= 4; M32(esp) = 0x1B91197u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91199(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91199:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x1BFB3E0u);
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_1B911C9;
    goto L_1B911AA;
L_1B911AA:
    (void)sub32(eax, (uint32_t)0x1BFB640u, &f);
    if ((!f.cf && !f.zf)) goto L_1B911C9;
    goto L_1B911B1;
L_1B911B1:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) & (uint32_t)0xFFFF7FFFu), &f)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B911C6u; SPILL(); f_1B90358(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B911C9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99034u)); esp -= 4; M32(esp) = 0x1B911D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B911D5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B911D5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, (uint32_t)0x14u, &f);
    if ((f.sf == f.of)) goto L_1B911F8;
    goto L_1B911E5;
L_1B911E5:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) & (uint32_t)0xFFFF7FFFu), &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B911F5u; SPILL(); f_1B90358(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B911F8:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99034u)); esp -= 4; M32(esp) = 0x1B91202u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91204(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91204:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91213u; SPILL(); f_1B93438(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91219u; SPILL(); f_1B94804(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B9129B;
    goto L_1B9121F;
L_1B9121F:
    esp -= 4; M32(esp) = 0x1B91224u; SPILL(); f_1B9104F(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_1B9122F;
    goto L_1B9122B;
L_1B9122B:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B9123E;
L_1B9122F:
    esp -= 4; M32(esp) = 0x1B91234u; SPILL(); f_1B9104F(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_1B9129B;
    goto L_1B9123B;
L_1B9123B:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_1B9123E:
    TS32((uint32_t)(0x1C2CEB0u), (uint32_t)(inc32(TL32((uint32_t)(0x1C2CEB0u)), &f)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x10Cu), &f);
    if (!f.zf) goto L_1B9129B;
    goto L_1B9124D;
L_1B9124D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x1C2CEB4u));
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)0x1000u);
    if (!f.zf) goto L_1B91280;
    goto L_1B91260;
L_1B91260:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91266u; SPILL(); f_1B38940(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B91280;
    goto L_1B9126D;
L_1B9126D:
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_1B9128D;
L_1B91280:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_1B9128D:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x1102u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_1B9129D;
L_1B9129B:
    eax = (uint32_t)(logic32(0, &f));
L_1B9129D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B912A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B912A0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B912D2;
    goto L_1B912AB;
L_1B912AB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_1B912D1;
    goto L_1B912B8;
L_1B912B8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B912BEu; SPILL(); f_1B95511(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0xFFFFEEFFu), &f)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B912D1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B912D2:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B912E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B912E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    while (ecx) { (void)sub8((uint8_t)eax, M8(edi), &f); edi += (c->df ? -1 : 1); ecx--; if (f.zf) break; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    c->df = 1;
    while (ecx) { (void)sub8((uint8_t)eax, M8(edi), &f); edi += (c->df ? -1 : 1); ecx--; if (f.zf) break; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub8(TL8((uint32_t)(edi)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1B91307;
    goto L_1B91303;
L_1B91303:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B91309;
L_1B91307:
    eax = (uint32_t)(edi);
L_1B91309:
    c->df = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B9130D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9130D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x1B91333u; SPILL(); f_1B838D6(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9134Bu; SPILL(); f_1B8BB66(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91358u; SPILL(); f_1B92661(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_1B9138C;
    goto L_1B91361;
L_1B91361:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B91377;
    goto L_1B91366;
L_1B91366:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B91372;
    goto L_1B9136B;
L_1B9136B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B91372:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_1B91374:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_1B913A6;
L_1B91377:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B91398;
    goto L_1B9137C;
L_1B9137C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B91388;
    goto L_1B91381;
L_1B91381:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B91388:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_1B91374;
L_1B9138C:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B9137C;
    goto L_1B91392;
L_1B91392:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1B91366;
    goto L_1B91398;
L_1B91398:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B913A4;
    goto L_1B9139D;
L_1B9139D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B913A4:
    eax = (uint32_t)(logic32(0, &f));
L_1B913A6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B913B3u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B913B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B913B5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x1B913DBu; SPILL(); f_1B838D6(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B913F3u; SPILL(); f_1B8BB66(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91400u; SPILL(); f_1B92BB2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_1B91434;
    goto L_1B91409;
L_1B91409:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B9141F;
    goto L_1B9140E;
L_1B9140E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B9141A;
    goto L_1B91413;
L_1B91413:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B9141A:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_1B9141C:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_1B9144E;
L_1B9141F:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B91440;
    goto L_1B91424;
L_1B91424:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B91430;
    goto L_1B91429;
L_1B91429:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B91430:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_1B9141C;
L_1B91434:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B91424;
    goto L_1B9143A;
L_1B9143A:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1B9140E;
    goto L_1B91440;
L_1B91440:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B9144C;
    goto L_1B91445;
L_1B91445:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B9144C:
    eax = (uint32_t)(logic32(0, &f));
L_1B9144E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B9145Bu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B9145D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9145D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_1B91489;
    goto L_1B91473;
L_1B91473:
    esp -= 4; M32(esp) = 0x1B91478u; SPILL(); f_1B892F1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1B9147D:
    esp -= 4; M32(esp) = 0x1B91482u; SPILL(); f_1B84DC9(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1B9150C;
L_1B91489:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_1B91473;
    goto L_1B9148E;
L_1B9148E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B91499;
    goto L_1B91497;
L_1B91497:
    eax = (uint32_t)(edx);
L_1B91499:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_1B914AD;
    goto L_1B9149F;
L_1B9149F:
    esp -= 4; M32(esp) = 0x1B914A4u; SPILL(); f_1B892F1(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_1B9147D;
L_1B914AD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(edi);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B914D4;
    goto L_1B914BA;
L_1B914BA:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1B914C6;
    goto L_1B914C0;
L_1B914C0:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_1B914C9;
L_1B914C6:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B914C9:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B914BA;
    goto L_1B914D1;
L_1B914D1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_1B914D4:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1B914ED;
    goto L_1B914DB;
L_1B914DB:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x35u, &f);
    if ((f.sf != f.of)) goto L_1B914ED;
    goto L_1B914E0;
L_1B914E0:
    goto L_1B914E5;
L_1B914E2:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
L_1B914E5:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x39u, &f);
    if (f.zf) goto L_1B914E2;
    goto L_1B914EB;
L_1B914EB:
    TS8((uint32_t)(eax), (uint8_t)(inc8(TL8((uint32_t)(eax)), &f)));
L_1B914ED:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x31u, &f);
    if (!f.zf) goto L_1B914F7;
    goto L_1B914F2;
L_1B914F2:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    goto L_1B91509;
L_1B914F7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B914FDu; SPILL(); f_1B8AA20(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91506u; SPILL(); f_1B84100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1B91509:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B9150C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91510:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x7FFu);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)((uint32_t)0x80000000u);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B91560;
    goto L_1B9154D;
L_1B9154D:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1B91559;
    goto L_1B91551;
L_1B91551:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3C00u, &f));
    goto L_1B91581;
L_1B91559:
    edi = (uint32_t)((uint32_t)0x7FFFu);
    goto L_1B91584;
L_1B91560:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_1B91578;
    goto L_1B91566;
L_1B91566:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_1B91578;
    goto L_1B9156A;
L_1B9156A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_1B915BA;
L_1B91578:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3C01u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_1B91581:
    edi = (uint32_t)(((uint16_t)ebx));
L_1B91584:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x15u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xBu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xBu, &f));
    goto L_1B915AC;
L_1B91599:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(ecx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
L_1B915AC:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & edx), &f);
    if (f.zf) goto L_1B91599;
    goto L_1B915B5;
L_1B915B5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
L_1B915BA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(eax + 0x8u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B915C3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B915C3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B915EEu; SPILL(); f_1B91510(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    edi = (uint32_t)(esp);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M16(edi) = M16(esi); esi += (c->df ? -2 : 2); edi += (c->df ? -2 : 2);
    esp -= 4; M32(esp) = 0x1B91609u; SPILL(); f_1B956A4(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91629u; SPILL(); f_1B905F3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B91644;
    goto L_1B91630;
L_1B91630:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B91642u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1B91644:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91650u; SPILL(); f_1B84D77(c); RELOAD();
    SPILL(); rt_int3(c, 0x1B91650u);
    { SPILL(); rt_call(c, 0x1B91651u); return; }
}

void f_1B91660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91660:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ebp = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_1B91684;
    goto L_1B9166F;
L_1B9166F:
    edi = (uint32_t)(inc32(edi, &f));
    ebp = (uint32_t)(inc32(ebp, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_1B91684:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_1B916A0;
    goto L_1B9168C;
L_1B9168C:
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
L_1B916A0:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_1B916CC;
    goto L_1B916A4;
L_1B916A4:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x18u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x18u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    goto L_1B91713;
L_1B916CC:
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_1B916DA:
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(rcr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebx), &f));
    if (!f.zf) goto L_1B916DA;
    goto L_1B916E6;
L_1B916E6:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x1Cu)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_1B91708;
    goto L_1B916FA;
L_1B916FA:
    (void)sub32(edx, M32((uint32_t)(esp + 0x14u)), &f);
    if ((!f.cf && !f.zf)) goto L_1B91708;
    goto L_1B91700;
L_1B91700:
    if (f.cf) goto L_1B91711;
    goto L_1B91702;
L_1B91702:
    (void)sub32(eax, M32((uint32_t)(esp + 0x10u)), &f);
    if ((f.cf || f.zf)) goto L_1B91711;
    goto L_1B91708;
L_1B91708:
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x18u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x1Cu)), &f));
L_1B91711:
    ebx = (uint32_t)(logic32(0, &f));
L_1B91713:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x14u)), &f));
    ebp = (uint32_t)(dec32(ebp, &f));
    if (!f.sf) goto L_1B91725;
    goto L_1B9171E;
L_1B9171E:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_1B91725:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1B91739;
    goto L_1B91732;
L_1B91732:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_1B91739:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1B91740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91740:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x40u, &f);
    if (!f.cf) goto L_1B9175A;
    goto L_1B91745;
L_1B91745:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x20u, &f);
    if (!f.cf) goto L_1B91750;
    goto L_1B9174A;
L_1B9174A:
    eax = (uint32_t)(shrd32(eax, edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_1B91750:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_1B9175A:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1B9175F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9175F:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91766u; SPILL(); f_1B895F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91768(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91768:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x88u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(ecx));
    if (f.zf) goto L_1B917F7;
    goto L_1B917A5;
L_1B917A5:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B917EB;
    goto L_1B917A8;
L_1B917A8:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B917DF;
    goto L_1B917AB;
L_1B917AB:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B917D3;
    goto L_1B917AE;
L_1B917AE:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B917F7;
    goto L_1B917B1;
L_1B917B1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B917C8;
    goto L_1B917B5;
L_1B917B5:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1B91861;
    goto L_1B917BC;
L_1B917BC:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x10u));
    goto L_1B91801;
L_1B917C8:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1u));
    goto L_1B91861;
L_1B917D3:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x12u));
    goto L_1B91801;
L_1B917DF:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x11u));
    goto L_1B91801;
L_1B917EB:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x4u));
    goto L_1B91801;
L_1B917F7:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x8u));
L_1B91801:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91811u; SPILL(); f_1B93A77(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B91861;
    goto L_1B91818;
L_1B91818:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.zf) goto L_1B91830;
    goto L_1B91820;
L_1B91820:
    (void)sub32(eax, (uint32_t)0x16u, &f);
    if (f.zf) goto L_1B91830;
    goto L_1B91825;
L_1B91825:
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if (f.zf) goto L_1B91830;
    goto L_1B9182A;
L_1B9182A:
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)) & (uint32_t)0xFFFFFFFEu), &f)));
    goto L_1B91842;
L_1B91830:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)));
    fpush(c, MF64((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE3u), &f));
    MF64((uint32_t)(ebp + 0xFFFFFFB0u)) = ST(0); fpop(c);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x3u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(ecx));
L_1B91842:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF7Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9185Eu; SPILL(); f_1B93A54(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1B91861:
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF78u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91871u; SPILL(); f_1B8E0A3(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x8u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1B9188C;
    goto L_1B91878;
L_1B91878:
    (void)sub32(TL32((uint32_t)(0x1BFB9F0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B9188C;
    goto L_1B91881;
L_1B91881:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91887u; SPILL(); f_1B93775(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B91894;
    goto L_1B9188C;
L_1B9188C:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91893u; SPILL(); f_1B93C5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B91894:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B918A0u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B918A7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B918A7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    ST(0) = fround(c, ST(0));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B918BB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B918BB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xEu)));
    eax = (uint32_t)((uint32_t)0x7FF0u);
    ecx = (uint32_t)(eax);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ecx)), &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B91900;
    goto L_1B918D3;
L_1B918D3:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B918E0u; SPILL(); f_1B91985(c); RELOAD();
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1B918F9;
    goto L_1B918E5;
L_1B918E5:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B918F4;
    goto L_1B918E8;
L_1B918E8:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B918F0;
    goto L_1B918EB;
L_1B918EB:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B918F0:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_1B918F6;
L_1B918F4:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
L_1B918F6:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B918F9:
    eax = (uint32_t)((uint32_t)0x200u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B91900:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xEu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_1B9192C;
    goto L_1B9190F;
L_1B9190F:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0xFFFFFu), &f);
    if (!f.zf) goto L_1B9191E;
    goto L_1B91918;
L_1B91918:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B9192C;
    goto L_1B9191E;
L_1B9191E:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFF90u), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFFFFFF80u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B9192C:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    eax = (uint32_t)(ecx);
    if (f.pf) goto L_1B91948;
    goto L_1B9193C;
L_1B9193C:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B91948:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFF08u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x100u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91958(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91958:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xEu)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3FEu, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x800Fu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B91985(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91985:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x7FF00000u, &f);
    if (!f.zf) goto L_1B9199F;
    goto L_1B91995;
L_1B91995:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_1B919B2;
    goto L_1B9199A;
L_1B9199A:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B9199F:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0xFFF00000u, &f);
    if (!f.zf) goto L_1B919B2;
    goto L_1B919A8;
L_1B919A8:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_1B919B2;
    goto L_1B919AD;
L_1B919AD:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
L_1B919AF:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B919B2:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xEu)));
    eax = (uint32_t)((uint32_t)0x7FF8u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)esi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B919CB;
    goto L_1B919C7;
L_1B919C7:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    goto L_1B919AF;
L_1B919CB:
    eax = (uint32_t)((uint32_t)0x7FF0u);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B919E7;
    goto L_1B919D5;
L_1B919D5:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0x7FFFFu), &f);
    if (!f.zf) goto L_1B919E3;
    goto L_1B919DE;
L_1B919DE:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (f.zf) goto L_1B919E7;
    goto L_1B919E3;
L_1B919E3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_1B919AF;
L_1B919E7:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B919EB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B919EB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    fpush(c, 0.0);
    { double v_ = ST(0); fpush(c, v_); }
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B91A09;
    goto L_1B91A02;
L_1B91A02:
    edx = (uint32_t)(logic32(0, &f));
    goto L_1B91AA7;
L_1B91A09:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xEu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f);
    if (!f.zf) goto L_1B91A81;
    goto L_1B91A16;
L_1B91A16:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0xFFFFFu), &f);
    if (!f.zf) goto L_1B91A24;
    goto L_1B91A1F;
L_1B91A1F:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ecx, &f);
    if (f.zf) goto L_1B91A81;
    goto L_1B91A24;
L_1B91A24:
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x8u))); fpop(c);
    edx = (uint32_t)((uint32_t)0xFFFFFC03u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B91A38;
    goto L_1B91A33;
L_1B91A33:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1B91A50;
L_1B91A38:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B91A50;
L_1B91A3C:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xCu)), (uint8_t)0x1u, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x8u)) & (uint32_t)0x80000000u), &f);
    if (f.zf) goto L_1B91A4C;
    goto L_1B91A48;
L_1B91A48:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) | (uint32_t)0x1u), &f));
L_1B91A4C:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0x8u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(dec32(edx, &f));
L_1B91A50:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xEu)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1B91A3C;
    goto L_1B91A56;
L_1B91A56:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xFFEFu);
    M16((uint32_t)(ebp + 0xEu)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xEu)) & ((uint16_t)esi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1B91A6E;
    goto L_1B91A65;
L_1B91A65:
    eax = (uint32_t)((uint32_t)0x8000u);
    M16((uint32_t)(ebp + 0xEu)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xEu)) | ((uint16_t)eax)), &f));
L_1B91A6E:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B91A7Cu; SPILL(); f_1B91958(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1B91AA7;
L_1B91A81:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B91A91u; SPILL(); f_1B91958(c); RELOAD();
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xEu)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFu), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3FEu, &f));
L_1B91AA7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91AB0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B91B40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(esp);
L_1B91AE2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ TL32((uint32_t)(ecx))), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1B91B32;
    goto L_1B91AF7;
L_1B91AF7:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1B91B04;
    goto L_1B91B00;
L_1B91B00:
    (void)sub32(esi, edx, &f);
    if ((f.cf || f.zf)) goto L_1B91B32;
    goto L_1B91B04;
L_1B91B04:
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    ebx = (uint32_t)((uint32_t)(ebx + esi*4 + 0x10u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B91AE2;
    goto L_1B91B16;
L_1B91B16:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp -= 4; M32(esp) = 0x1B91B23u; SPILL(); f_1B94BC5(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp -= 4; M32(esp) = 0x1B91B30u; SPILL(); f_1B94BE4(c); RELOAD();
    goto L_1B91AE2;
L_1B91B32:
    { uint32_t v_ = M32(esp); esp += 4; M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91B40:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x6u), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_1B91B85;
    goto L_1B91B52;
L_1B91B52:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x1B91B60u; SPILL(); f_1B82EAF(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91B72u; SPILL(); f_1B91AB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x3u);
L_1B91B85:
    esp += 4; SPILL(); return;
}

void f_1B91B86(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91B86:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ebp = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91B9Bu; SPILL(); f_1B91AB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B91BA2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91BA2:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(edx);
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1B91BB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91BB9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91BB9:
    ebp = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(ecx);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91BC6u; SPILL(); f_1B94BC5(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    { jt_ = esi; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B91BB9u: goto L_1B91BB9; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B91BD2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91BD2:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B91BE6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91BE6u; SPILL(); f_1B96DDE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91BE6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91BE6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91BEB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91BEB:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91BFBu; SPILL(); f_1B91AB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B91C02(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91C02:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B91C28u; SPILL(); f_1B8A3D9(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & (uint32_t)0x0u), &f));
    (void)sub32(TL32((uint32_t)(0x1C2CEFCu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B91CB5;
    goto L_1B91C38;
L_1B91C38:
    { uint32_t v_ = 0x1BEC300u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B9902Cu)); esp -= 4; M32(esp) = 0x1B91C43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B91D5D;
    goto L_1B91C4D;
L_1B91C4D:
    edi = (uint32_t)(TL32((uint32_t)(0x1B990C0u)));
    { uint32_t v_ = 0x1BEC2F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B91C5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B91D5D;
    goto L_1B91C63;
L_1B91C63:
    esi = (uint32_t)(TL32((uint32_t)(0x1B99104u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B91C6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1BEC2E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1C2CEFCu), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B91C79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B91C7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1BEC2D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1C2CF00u), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B91C89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B91C8Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1BEC2B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1C2CF04u), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B91C99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B91C9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1C2CF0Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B91CB5;
    goto L_1B91CA5;
L_1B91CA5:
    { uint32_t v_ = 0x1BEC29Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B91CADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B91CB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1C2CF08u), (uint32_t)(eax));
L_1B91CB5:
    eax = (uint32_t)(TL32((uint32_t)(0x1C2CF08u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(TL32((uint32_t)(0x1B99100u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1B91D0E;
    goto L_1B91CC7;
L_1B91CC7:
    (void)sub32(TL32((uint32_t)(0x1C2CF0Cu)), ecx, &f);
    if (f.zf) goto L_1B91D0E;
    goto L_1B91CCF;
L_1B91CCF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B91CD2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x1C2CF0Cu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B91CDCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B91D0E;
    goto L_1B91CE2;
L_1B91CE2:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B91D0E;
    goto L_1B91CE6;
L_1B91CE6:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B91CE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B91D05;
    goto L_1B91CEC;
L_1B91CEC:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1B91CFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B91D05;
    goto L_1B91CFF;
L_1B91CFF:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B91D0E;
    goto L_1B91D05;
L_1B91D05:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) | (uint32_t)0x200000u), &f));
    goto L_1B91D41;
L_1B91D0E:
    eax = (uint32_t)(TL32((uint32_t)(0x1C2CF00u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (f.zf) goto L_1B91D41;
    goto L_1B91D18;
L_1B91D18:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B91D1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B91D41;
    goto L_1B91D1F;
L_1B91D1F:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B91D21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B91D41;
    goto L_1B91D28;
L_1B91D28:
    eax = (uint32_t)(TL32((uint32_t)(0x1C2CF04u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (f.zf) goto L_1B91D41;
    goto L_1B91D32;
L_1B91D32:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B91D35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B91D41;
    goto L_1B91D39;
L_1B91D39:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B91D3Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
L_1B91D41:
    { uint32_t v_ = TL32((uint32_t)(0x1C2CEFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B91D49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B91D5D;
    goto L_1B91D4D;
L_1B91D4D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B91D5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B91D5F;
L_1B91D5D:
    eax = (uint32_t)(logic32(0, &f));
L_1B91D5F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B91D6Cu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B91D6E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91D6E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B91D83;
    goto L_1B91D7C;
L_1B91D7C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B91D98;
    goto L_1B91D83;
L_1B91D83:
    esp -= 4; M32(esp) = 0x1B91D88u; SPILL(); f_1B892F1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1B91D8D:
    esp -= 4; M32(esp) = 0x1B91D92u; SPILL(); f_1B84DC9(c); RELOAD();
    eax = (uint32_t)(esi);
L_1B91D94:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B91D98:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B91DA6;
    goto L_1B91D9F;
L_1B91D9F:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_1B91D83;
L_1B91DA6:
    edx = (uint32_t)(esi);
L_1B91DA8:
    (void)sub16(TL16((uint32_t)(edx)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1B91DB4;
    goto L_1B91DAE;
L_1B91DAE:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1B91DA8;
    goto L_1B91DB4;
L_1B91DB4:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B91D9F;
    goto L_1B91DB8;
L_1B91DB8:
    edx = (uint32_t)(sub32(edx, ecx, &f));
L_1B91DBA:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(edx + ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_1B91DCC;
    goto L_1B91DC9;
L_1B91DC9:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1B91DBA;
    goto L_1B91DCC;
L_1B91DCC:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B91D94;
    goto L_1B91DD2;
L_1B91DD2:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x1B91DDAu; SPILL(); f_1B892F1(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_1B91D8D;
}

void f_1B91DE3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91DE3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B91E05;
    goto L_1B91DF5;
L_1B91DF5:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1B91E09;
    goto L_1B91DF9;
L_1B91DF9:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edx, &f);
    if (!f.zf) goto L_1B91E10;
    goto L_1B91DFE;
L_1B91DFE:
    eax = (uint32_t)(logic32(0, &f));
L_1B91E00:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B91E05:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B91E10;
    goto L_1B91E09;
L_1B91E09:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B91E23;
    goto L_1B91E10;
L_1B91E10:
    esp -= 4; M32(esp) = 0x1B91E15u; SPILL(); f_1B892F1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1B91E1A:
    esp -= 4; M32(esp) = 0x1B91E1Fu; SPILL(); f_1B84DC9(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1B91E00;
L_1B91E23:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B91E2E;
    goto L_1B91E27;
L_1B91E27:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_1B91DFE;
L_1B91E2E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B91E3C;
    goto L_1B91E35;
L_1B91E35:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_1B91E10;
L_1B91E3C:
    eax = (uint32_t)(edx);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B91E5B;
    goto L_1B91E43;
L_1B91E43:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, ecx, &f));
L_1B91E47:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(esi + ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_1B91E7D;
    goto L_1B91E56;
L_1B91E56:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1B91E47;
    goto L_1B91E59;
L_1B91E59:
    goto L_1B91E7D;
L_1B91E5B:
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(sub32(esi, edx, &f));
L_1B91E5F:
    ecx = (uint32_t)(TL16((uint32_t)(esi + eax)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_1B91E74;
    goto L_1B91E6E;
L_1B91E6E:
    edi = (uint32_t)(dec32(edi, &f));
    if (f.zf) goto L_1B91E74;
    goto L_1B91E71;
L_1B91E71:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1B91E5F;
    goto L_1B91E74;
L_1B91E74:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B91E7D;
    goto L_1B91E78;
L_1B91E78:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_1B91E7D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B91DFE;
    goto L_1B91E85;
L_1B91E85:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B91E9C;
    goto L_1B91E8C;
L_1B91E8C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edx + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_1B91E00;
L_1B91E9C:
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x1B91EA4u; SPILL(); f_1B892F1(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_1B91E1A;
}

void f_1B91EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91EB0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B91EDA;
    goto L_1B91EBC;
L_1B91EBC:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B91ECD;
    goto L_1B91EC1;
L_1B91EC1:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B91EDA;
    goto L_1B91EC6;
L_1B91EC6:
    eax = (uint32_t)(TL32((uint32_t)(0x1C2C26Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B91ECD:
    eax = (uint32_t)(TL32((uint32_t)(0x1C2C26Cu)));
    TS32((uint32_t)(0x1C2C26Cu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B91EDA:
    esp -= 4; M32(esp) = 0x1B91EDFu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B91EEAu; SPILL(); f_1B84DC9(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91EEF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91EEF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x1C2CF10u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91EFE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91EFE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x1C2CF14u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91F10:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x5A4Du);
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B91F26;
    goto L_1B91F22;
L_1B91F22:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B91F26:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x4550u, &f);
    if (!f.zf) goto L_1B91F22;
    goto L_1B91F33;
L_1B91F33:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x10Bu);
    (void)sub16(TL16((uint32_t)(eax + 0x18u)), ((uint16_t)ecx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91F50:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + ecx + 0x18u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B91F8D;
    goto L_1B91F72;
L_1B91F72:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1B91F75:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_1B91F85;
    goto L_1B91F7C;
L_1B91F7C:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_1B91F8F;
    goto L_1B91F85;
L_1B91F85:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1B91F75;
    goto L_1B91F8D;
L_1B91F8D:
    eax = (uint32_t)(logic32(0, &f));
L_1B91F8F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B91FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B91FA0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1C58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B89670u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) ^ eax), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x1B00000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B91FE6u; SPILL(); f_1B91F10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B92041;
    goto L_1B91FED;
L_1B91FED:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1B00000u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B00000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92000u; SPILL(); f_1B91F50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B92041;
    goto L_1B92007;
L_1B92007:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B92041:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B9202B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9202B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xC0000005u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_1B9203E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9203E:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B9205C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9205C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), ebx, &f);
    if (!f.zf) goto L_1B92085;
    goto L_1B9207A;
L_1B9207A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0x1Cu)) = (uint32_t)(eax);
L_1B92085:
    esi = (uint32_t)(TL32((uint32_t)(0x1B990E0u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ebx, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax*8 + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B920A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_1B920B2;
    goto L_1B920AE;
L_1B920AE:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B92131;
L_1B920B2:
    if ((f.zf || f.sf != f.of)) goto L_1B920F0;
    goto L_1B920B4;
L_1B920B4:
    (void)sub32(edi, (uint32_t)0x7FFFFFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_1B920F0;
    goto L_1B920BC;
L_1B920BC:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_1B920DA;
    goto L_1B920C7;
L_1B920C7:
    esp -= 4; M32(esp) = 0x1B920CCu; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B920EE;
    goto L_1B920D2;
L_1B920D2:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_1B920EB;
L_1B920DA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B920E0u; SPILL(); f_1B388D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B920EE;
    goto L_1B920E5;
L_1B920E5:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_1B920EB:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_1B920EE:
    ebx = (uint32_t)(eax);
L_1B920F0:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B920AE;
    goto L_1B920F4;
L_1B920F4:
    eax = (uint32_t)((uint32_t)(edi + edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92100u; SPILL(); f_1B833D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B92112u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B92127;
    goto L_1B92116;
L_1B92116:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B9903Cu)); esp -= 4; M32(esp) = 0x1B92124u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1B92127:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9212Du; SPILL(); f_1B86642(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B92131:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B92141u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B92143(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B92143:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1B92156u; SPILL(); f_1B838D6(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92171u; SPILL(); f_1B9205C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B92181;
    goto L_1B9217A;
L_1B9217A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B92181:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B92183(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B92183:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B924F7;
    goto L_1B92194;
L_1B92194:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9219Cu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B921A4u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B921ACu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B921B4u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B921BCu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B921C4u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B921CBu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B921D3u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x24u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B921DBu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B921E3u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B921EBu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x30u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B921F3u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B921FBu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92203u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9220Bu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92213u; SPILL(); f_1B388F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9221Eu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x44u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92226u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9222Eu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92236u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9223Eu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x54u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92246u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x58u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9224Eu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92256u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x60u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9225Eu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x64u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92266u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9226Eu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92276u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x70u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9227Eu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x74u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92286u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x78u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9228Eu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92296u; SPILL(); f_1B388F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x80u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B922A4u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x84u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B922AFu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B922BAu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B922C5u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B922D0u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B922DBu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B922E6u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B922F1u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B922FCu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92307u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92312u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9231Du; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92328u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92333u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9233Eu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92349u; SPILL(); f_1B388F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92357u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92362u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9236Du; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92378u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92383u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9238Eu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92399u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B923A4u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B923AFu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xF0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B923BAu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B923C5u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B923D0u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B923DBu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x100u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B923E6u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x104u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B923F1u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x108u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B923FCu; SPILL(); f_1B388F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9240Au; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x110u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92415u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x114u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92420u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x118u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9242Bu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x11Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92436u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x120u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92441u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x124u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9244Cu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x128u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92457u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x12Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92462u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x130u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9246Du; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x134u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92478u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x138u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92483u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x13Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9248Eu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x140u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92499u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x144u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B924A4u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x148u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B924AFu; SPILL(); f_1B388F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B924BDu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x150u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B924C8u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x154u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B924D3u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x158u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B924DEu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x15Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B924E9u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x160u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B924F4u; SPILL(); f_1B388F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1B924F7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B924FA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B924FA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B92560;
    goto L_1B92507;
L_1B92507:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(0x1BFB698u)), &f);
    if (f.zf) goto L_1B92518;
    goto L_1B92511;
L_1B92511:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92517u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B92518:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(0x1BFB69Cu)), &f);
    if (f.zf) goto L_1B9252A;
    goto L_1B92523;
L_1B92523:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92529u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B9252A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(0x1BFB6A0u)), &f);
    if (f.zf) goto L_1B9253C;
    goto L_1B92535;
L_1B92535:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9253Bu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B9253C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)sub32(eax, TL32((uint32_t)(0x1BFB6C8u)), &f);
    if (f.zf) goto L_1B9254E;
    goto L_1B92547;
L_1B92547:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9254Du; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B9254E:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(esi, TL32((uint32_t)(0x1BFB6CCu)), &f);
    if (f.zf) goto L_1B92560;
    goto L_1B92559;
L_1B92559:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9255Fu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B92560:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B92563(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B92563:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B9265E;
    goto L_1B92574;
L_1B92574:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(0x1BFB6A4u)), &f);
    if (f.zf) goto L_1B92586;
    goto L_1B9257F;
L_1B9257F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92585u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B92586:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(0x1BFB6A8u)), &f);
    if (f.zf) goto L_1B92598;
    goto L_1B92591;
L_1B92591:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92597u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B92598:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(0x1BFB6ACu)), &f);
    if (f.zf) goto L_1B925AA;
    goto L_1B925A3;
L_1B925A3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B925A9u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B925AA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, TL32((uint32_t)(0x1BFB6B0u)), &f);
    if (f.zf) goto L_1B925BC;
    goto L_1B925B5;
L_1B925B5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B925BBu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B925BC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x1BFB6B4u)), &f);
    if (f.zf) goto L_1B925CE;
    goto L_1B925C7;
L_1B925C7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B925CDu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B925CE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, TL32((uint32_t)(0x1BFB6B8u)), &f);
    if (f.zf) goto L_1B925E0;
    goto L_1B925D9;
L_1B925D9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B925DFu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B925E0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)sub32(eax, TL32((uint32_t)(0x1BFB6BCu)), &f);
    if (f.zf) goto L_1B925F2;
    goto L_1B925EB;
L_1B925EB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B925F1u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B925F2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)sub32(eax, TL32((uint32_t)(0x1BFB6D0u)), &f);
    if (f.zf) goto L_1B92604;
    goto L_1B925FD;
L_1B925FD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92603u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B92604:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x1BFB6D4u)), &f);
    if (f.zf) goto L_1B92616;
    goto L_1B9260F;
L_1B9260F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92615u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B92616:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)sub32(eax, TL32((uint32_t)(0x1BFB6D8u)), &f);
    if (f.zf) goto L_1B92628;
    goto L_1B92621;
L_1B92621:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92627u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B92628:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)sub32(eax, TL32((uint32_t)(0x1BFB6DCu)), &f);
    if (f.zf) goto L_1B9263A;
    goto L_1B92633;
L_1B92633:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B92639u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B9263A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)sub32(eax, TL32((uint32_t)(0x1BFB6E0u)), &f);
    if (f.zf) goto L_1B9264C;
    goto L_1B92645;
L_1B92645:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9264Bu; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B9264C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    (void)sub32(esi, TL32((uint32_t)(0x1BFB6E4u)), &f);
    if (f.zf) goto L_1B9265E;
    goto L_1B92657;
L_1B92657:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9265Du; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B9265E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B92661(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B92661:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xAu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x6u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7FFFu), &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x3FFFu, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0xFFFFC001u, &f);
    if (!f.zf) goto L_1B926DD;
    goto L_1B926B6;
L_1B926B6:
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
L_1B926BA:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_1B926CD;
    goto L_1B926C0;
L_1B926C0:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1B926BA;
    goto L_1B926C6;
L_1B926C6:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B92B65;
L_1B926CD:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_1B92B65;
L_1B926DD:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edi = (uint32_t)(TL32((uint32_t)(0x1BFB6FCu)));
    edi = (uint32_t)(dec32(edi, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    if (!f.sf) goto L_1B92714;
    goto L_1B9270F;
L_1B9270F:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1B92714:
    esi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f);
    if (f.zf) goto L_1B927BA;
    goto L_1B9272D;
L_1B9272D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)) & edx), &f);
    goto L_1B92742;
L_1B9273D:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
L_1B92742:
    if (!f.zf) goto L_1B9274C;
    goto L_1B92744;
L_1B92744:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1B9273D;
    goto L_1B9274A;
L_1B9274A:
    goto L_1B927BA;
L_1B9274C:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_1B92766;
    goto L_1B92761;
L_1B92761:
    edi = (uint32_t)(dec32(edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFE0u), &f));
    edi = (uint32_t)(inc32(edi, &f));
L_1B92766:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edi, &f);
    if (f.cf) goto L_1B927A5;
    goto L_1B92783;
L_1B92783:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edx, &f);
    goto L_1B927A3;
L_1B92788:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B927B7;
    goto L_1B9278C;
L_1B9278C:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(edx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    (void)sub32(edi, edx, &f);
    if (f.cf) goto L_1B927A5;
    goto L_1B927A0;
L_1B927A0:
    (void)sub32(edi, (uint32_t)0x1u, &f);
L_1B927A3:
    if (!f.cf) goto L_1B927AC;
    goto L_1B927A5;
L_1B927A5:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1u);
L_1B927AC:
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    if (!f.sf) goto L_1B92788;
    goto L_1B927B7;
L_1B927B7:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
L_1B927BA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B927D9;
    goto L_1B927CF;
L_1B927CF:
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_1B927D9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B927E0;
    goto L_1B927DF;
L_1B927DF:
    ebx = (uint32_t)(inc32(ebx, &f));
L_1B927E0:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFB6F8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x1BFB6FCu)), &f));
    (void)sub32(ebx, ecx, &f);
    if ((f.sf == f.of)) goto L_1B927FE;
    goto L_1B927F1;
L_1B927F1:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    goto L_1B92A07;
L_1B927FE:
    (void)sub32(ebx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B92A11;
    goto L_1B92806;
L_1B92806:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    ecx = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    if (!f.sf) goto L_1B9282C;
    goto L_1B92827;
L_1B92827:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1B9282C:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_1B92847:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1B92847;
    goto L_1B92874;
L_1B92874:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_1B92881:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_1B9288D;
    goto L_1B92885;
L_1B92885:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_1B92892;
L_1B9288D:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_1B92892:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_1B92881;
    goto L_1B92898;
L_1B92898:
    esi = (uint32_t)(TL32((uint32_t)(0x1BFB6FCu)));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    if (!f.sf) goto L_1B928BE;
    goto L_1B928B9;
L_1B928B9:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1B928BE:
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ebx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx)) & edx), &f);
    if (f.zf) goto L_1B92959;
    goto L_1B928D7;
L_1B928D7:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)) & edx), &f);
    goto L_1B928E9;
L_1B928E4:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
L_1B928E9:
    if (!f.zf) goto L_1B928F3;
    goto L_1B928EB;
L_1B928EB:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1B928E4;
    goto L_1B928F1;
L_1B928F1:
    goto L_1B92959;
L_1B928F3:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_1B9290D;
    goto L_1B92908;
L_1B92908:
    esi = (uint32_t)(dec32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFE0u), &f));
    esi = (uint32_t)(inc32(esi, &f));
L_1B9290D:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_1B92929;
    goto L_1B92925;
L_1B92925:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_1B92930;
    goto L_1B92929;
L_1B92929:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x1u);
L_1B92930:
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    goto L_1B92956;
L_1B92937:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B92959;
    goto L_1B9293B;
L_1B9293B:
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_1B9294F;
    goto L_1B9294A;
L_1B9294A:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_1B92952;
    goto L_1B9294F;
L_1B9294F:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
L_1B92952:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(edi);
L_1B92956:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_1B92937;
    goto L_1B92959;
L_1B92959:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) & eax), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_1B92979;
    goto L_1B9296C;
L_1B9296C:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_1B92979:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFB700u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_1B9299B;
    goto L_1B92996;
L_1B92996:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1B9299B:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_1B929B6:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1B929B6;
    goto L_1B929E3;
L_1B929E3:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_1B929F0:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_1B929FC;
    goto L_1B929F4;
L_1B929F4:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_1B92A01;
L_1B929FC:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_1B92A01:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_1B929F0;
    goto L_1B92A07;
L_1B92A07:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_1B92B64;
L_1B92A11:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFB700u)));
    (void)sub32(ebx, TL32((uint32_t)(0x1BFB6F4u)), &f);
    if ((f.sf != f.of)) goto L_1B92ACC;
    goto L_1B92A23;
L_1B92A23:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_1B92A4C;
    goto L_1B92A47;
L_1B92A47:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1B92A4C:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_1B92A67:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1B92A67;
    goto L_1B92A94;
L_1B92A94:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_1B92AA1:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_1B92AAD;
    goto L_1B92AA5;
L_1B92AA5:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_1B92AB2;
L_1B92AAD:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_1B92AB2:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_1B92AA1;
    goto L_1B92AB8;
L_1B92AB8:
    ebx = (uint32_t)(TL32((uint32_t)(0x1BFB708u)));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0x1BFB6F4u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1B92B64;
L_1B92ACC:
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0x1BFB708u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_1B92AF3;
    goto L_1B92AEE;
L_1B92AEE:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1B92AF3:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    esi = (uint32_t)(~esi);
L_1B92B0E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_1B92B0E;
    goto L_1B92B3E;
L_1B92B3E:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_1B92B4B:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_1B92B57;
    goto L_1B92B4F;
L_1B92B4F:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_1B92B5C;
L_1B92B57:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_1B92B5C:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_1B92B4B;
    goto L_1B92B62;
L_1B92B62:
    eax = (uint32_t)(logic32(0, &f));
L_1B92B64:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B92B65:
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x1BFB700u)), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFB704u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    if (!f.zf) goto L_1B92B9A;
    goto L_1B92B8D;
L_1B92B8D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    goto L_1B92BA4;
L_1B92B9A:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_1B92BA4;
    goto L_1B92B9F;
L_1B92B9F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_1B92BA4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B92BB0u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}


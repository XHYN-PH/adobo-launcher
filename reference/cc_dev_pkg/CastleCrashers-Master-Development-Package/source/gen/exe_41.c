#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_50E1A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50E1A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x7912A0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60CCu)); esp -= 4; M32(esp) = 0x50E1B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x7912A0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60D4u)); esp -= 4; M32(esp) = 0x50E1C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp -= 4; M32(esp) = 0x50E1C6u; SPILL(); f_50D010(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x50E4C0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x50D6E0u);
    esp -= 4; M32(esp) = 0x50E1EAu; SPILL(); f_43F200(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E1FCu; SPILL(); f_4269F0(c); RELOAD();
    esp -= 4; M32(esp) = 0x50E201u; SPILL(); f_4E0CA0(c); RELOAD();
    esp -= 4; M32(esp) = 0x50E206u; SPILL(); f_4287F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50E210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50E210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x50E21Eu; SPILL(); f_50DB60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50E22C;
    goto L_50E222;
L_50E222:
    esp -= 4; M32(esp) = 0x50E227u; SPILL(); f_428CF0(c); RELOAD();
    esp -= 4; M32(esp) = 0x50E22Cu; SPILL(); f_50E1A0(c); RELOAD();
L_50E22C:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50E240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50E240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E9C0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    { uint32_t t_ = TL32((uint32_t)(0x5A60DCu)); esp -= 4; M32(esp) = 0x50E271u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E295;
    goto L_50E275;
L_50E275:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E27Eu; SPILL(); f_50E210(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_50E295:
    { uint32_t v_ = 0x50D570u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E29Fu; SPILL(); f_56750B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E2B2u; SPILL(); f_50E210(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_50E2D3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50E2D3:
    ecx = (uint32_t)((uint32_t)0x5CEA00u);
    esp -= 4; M32(esp) = 0x50E2DDu; SPILL(); f_4E2660(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)((uint32_t)0x50E2EAu);
    esp += 4; SPILL(); return;
}

void f_50E2EA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50E2EA:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_50E310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50E310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_50E375;
    goto L_50E31E;
L_50E31E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_50E32A;
    goto L_50E326;
L_50E326:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_50E32C;
L_50E32A:
    eax = (uint32_t)(esi);
L_50E32C:
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_50E375;
    goto L_50E330;
L_50E330:
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_50E339;
    goto L_50E335;
L_50E335:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_50E33B;
L_50E339:
    edx = (uint32_t)(esi);
L_50E33B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_50E375;
    goto L_50E344;
L_50E344:
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_50E35F;
    goto L_50E349;
L_50E349:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(sub32(edi, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E359u; SPILL(); f_50E400(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50E35F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(sub32(edi, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E36Fu; SPILL(); f_50E400(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50E375:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(~eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(eax, ebx, &f);
    if ((f.cf || f.zf)) goto L_50E3E7;
    goto L_50E387;
L_50E387:
    eax = (uint32_t)((uint32_t)(ecx + ebx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_50E3DE;
    goto L_50E38E;
L_50E38E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50E397u; SPILL(); f_467CD0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50E3DE;
    goto L_50E39B;
L_50E39B:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_50E3A5;
    goto L_50E3A1;
L_50E3A1:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_50E3A7;
L_50E3A5:
    ecx = (uint32_t)(esi);
L_50E3A7:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_50E3BB;
    goto L_50E3AB;
L_50E3AB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E3B8u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_50E3BB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    if (f.cf) goto L_50E3D8;
    goto L_50E3C9;
L_50E3C9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + ecx), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50E3D8:
    eax = (uint32_t)(esi);
    TS8((uint32_t)(eax + ecx), (uint8_t)((uint8_t)0x0u));
L_50E3DE:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50E3E7:
    { uint32_t v_ = 0x5C7514u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E3F1u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x50E3F1u);
    { SPILL(); rt_call(c, 0x50E3F2u); return; }
}

void f_50E400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50E400:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_50E49E;
    goto L_50E419;
L_50E419:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(ebx, eax, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(eax); }
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(~eax);
    (void)sub32(eax, ebx, &f);
    if ((f.cf || f.zf)) goto L_50E4A8;
    goto L_50E431;
L_50E431:
    eax = (uint32_t)((uint32_t)(ecx + ebx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_50E495;
    goto L_50E438;
L_50E438:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50E441u; SPILL(); f_467CD0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50E495;
    goto L_50E445;
L_50E445:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_50E44D;
    goto L_50E44B;
L_50E44B:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
L_50E44D:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_50E457;
    goto L_50E453;
L_50E453:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_50E459;
L_50E457:
    ecx = (uint32_t)(esi);
L_50E459:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_50E472;
    goto L_50E45D;
L_50E45D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E46Fu; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_50E472:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    if (f.cf) goto L_50E48F;
    goto L_50E480;
L_50E480:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + ecx), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_50E48F:
    eax = (uint32_t)(esi);
    TS8((uint32_t)(eax + ecx), (uint8_t)((uint8_t)0x0u));
L_50E495:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_50E49E:
    { uint32_t v_ = 0x5C752Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E4A8u; SPILL(); f_56591D(c); RELOAD();
L_50E4A8:
    { uint32_t v_ = 0x5C7514u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E4B2u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x50E4B2u);
    { SPILL(); rt_call(c, 0x50E4B3u); return; }
}

void f_50E4C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50E4C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x50E4D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_50E4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50E4E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x4E8u);
    esi = (uint32_t)((uint32_t)(ebx + 0x13A4u));
L_50E4F5:
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50E531;
    goto L_50E4FB;
L_50E4FB:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_50E531;
    goto L_50E504;
L_50E504:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50E531;
    goto L_50E50A;
L_50E50A:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_50E531;
    goto L_50E513;
L_50E513:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_50E522;
    goto L_50E518;
L_50E518:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x50E51Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)0xFFFFu);
L_50E522:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_50E531;
    goto L_50E52D;
L_50E52D:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)edx), &f)));
L_50E531:
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_50E4F5;
    goto L_50E53D;
L_50E53D:
    TS32((uint32_t)(ebx + 0x13A0u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x6224u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50E550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50E550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E58B;
    goto L_50E565;
L_50E565:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + esi*8 + 0x4u)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x50E573u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_50E585;
    goto L_50E57C;
L_50E57C:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ebx + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(ebx + 0x1Cu)), ((uint16_t)eax), &f)));
L_50E585:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.cf) goto L_50E565;
    goto L_50E58B;
L_50E58B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E5A2;
    goto L_50E592;
L_50E592:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E598u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)((uint32_t)0x0u));
L_50E5A2:
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E612;
    goto L_50E5CA;
L_50E5CA:
L_50E5D0:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + ebx*8 + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50E60D;
    goto L_50E5DB;
L_50E5DB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E5F2;
    goto L_50E5E2;
L_50E5E2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E5E8u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_50E5F2:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x50E607u; SPILL(); f_565DE5(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50E60D:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_50E5D0;
    goto L_50E612;
L_50E612:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E629;
    goto L_50E619;
L_50E619:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E61Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x0u));
L_50E629:
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x50E63Eu; SPILL(); f_50E650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50E650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50E650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_50E69B;
    goto L_50E65F;
L_50E65F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E674;
    goto L_50E665;
L_50E665:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E66Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
L_50E674:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edi + 0x4u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x50E682u; SPILL(); f_565DE5(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    if (!f.zf) goto L_50E694;
    goto L_50E68D;
L_50E68D:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_50E694:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_50E69B:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_50E6DE;
    goto L_50E6A2;
L_50E6A2:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E6B7;
    goto L_50E6A8;
L_50E6A8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E6AEu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
L_50E6B7:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edi + 0x4u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x50E6C5u; SPILL(); f_565DE5(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    if (!f.zf) goto L_50E6D7;
    goto L_50E6D0;
L_50E6D0:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_50E6D7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_50E6DE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E727;
    goto L_50E6EB;
L_50E6EB:
L_50E6F0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + ebx*8 + 0x4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_50E721;
    goto L_50E6FB;
L_50E6FB:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E710;
    goto L_50E701;
L_50E701:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E707u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
L_50E710:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edi + 0x4u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x50E71Eu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50E721:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.cf) goto L_50E6F0;
    goto L_50E727;
L_50E727:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E73F;
    goto L_50E72F;
L_50E72F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E735u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
L_50E73F:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_50E788;
    goto L_50E754;
L_50E754:
    (void)sub16(TL16((uint32_t)(edi + 0x4u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_50E788;
    goto L_50E75B;
L_50E75B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E770;
    goto L_50E761;
L_50E761:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E767u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
L_50E770:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edi + 0x4u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x50E77Eu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_50E788:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50E7A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50E7A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esi = (uint32_t)(add32(esi, edi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_50E801;
    goto L_50E7BC;
L_50E7BC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_50E7DB;
    goto L_50E7C6;
L_50E7C6:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_50E801;
    goto L_50E7CD;
L_50E7CD:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_50E7DB;
    goto L_50E7D4;
L_50E7D4:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_50E801;
    goto L_50E7DB;
L_50E7DB:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50E801;
    goto L_50E7E1;
L_50E7E1:
    (void)sub16(TL16((uint32_t)(esi + 0x1Cu)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_50E7EF;
    goto L_50E7E8;
L_50E7E8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x50E7EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50E7EF:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_50E801;
    goto L_50E7F8;
L_50E7F8:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_50E801:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    TS32((uint32_t)(eax + edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + edi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(eax + edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_50E830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50E830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x24u)));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub32(edx, eax, &f);
    if ((f.cf || f.zf)) goto L_50E84F;
    goto L_50E848;
L_50E848:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(edi + 0x24u), (uint16_t)(((uint16_t)eax)));
L_50E84F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x50E857u; SPILL(); f_50E7A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_50E876;
    goto L_50E863;
L_50E863:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E876;
    goto L_50E869;
L_50E869:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_50E876;
    goto L_50E872;
L_50E872:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_50E876:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi + 0x20u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_50E8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50E8A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_50E8BC;
    goto L_50E8B2;
L_50E8B2:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_50E8E2;
    goto L_50E8B7;
L_50E8B7:
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (!f.zf) goto L_50E8DA;
    goto L_50E8BC;
L_50E8BC:
    esp -= 4; M32(esp) = 0x50E8C1u; SPILL(); f_515E50(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x20u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(eax));
L_50E8DA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50E8E2:
    esp -= 4; M32(esp) = 0x50E8E7u; SPILL(); f_515AD0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50E8F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50E8DA;
    goto L_50E8FC;
L_50E8FC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_50E920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50E920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ebx + 0x24u)), &f);
    if (!f.cf) goto L_50E9A0;
    goto L_50E931;
L_50E931:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
L_50E940:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(TL32((uint32_t)(eax + edi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_50E993;
    goto L_50E94D;
L_50E94D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x2F64u));
    esp -= 4; M32(esp) = 0x50E964u; SPILL(); f_5157D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4304u)));
    TS32((uint32_t)(edx + ecx*4 + 0x2F64u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4304u)), &f)));
L_50E993:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x24u)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_50E940;
    goto L_50E99F;
L_50E99F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_50E9A0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_50E9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50E9B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D1D3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(ecx + 0x14u), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x8u));
    TS16((uint32_t)(ecx + 0x1Cu), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5CEAF0u));
    TS16((uint32_t)(ecx + 0x20u), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_50EA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50EA40:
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CEAF0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C63C8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x50EA88u; SPILL(); f_51D910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50EAA6;
    goto L_50EA96;
L_50EA96:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50EA9Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_50EAA6:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50EAD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50EAD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59EA44u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x164u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x40u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_50EB71;
    goto L_50EB6C;
L_50EB6C:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    goto L_50EB77;
L_50EB71:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
L_50EB77:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    esp -= 4; M32(esp) = 0x50EB83u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA4u)));
    if (f.sf) { edx = (uint32_t)(esi); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_50EBDE;
    goto L_50EB9E;
L_50EB9E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEACu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_50EBA7:
    (void)sub32(esi, ebx, &f);
    if ((f.sf == f.of)) goto L_50EBB3;
    goto L_50EBAB;
L_50EBAB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
    goto L_50EBC6;
L_50EBB3:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFEA8u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE9Cu))); }
L_50EBC6:
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi + 0xFFFFFFFFu)));
    M8((uint32_t)(ebp + ecx + 0xFFFFFEF0u)) = (uint8_t)(((uint8_t)eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_50EBA7;
    goto L_50EBD8;
L_50EBD8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
L_50EBDE:
    (void)sub32(edx, (uint32_t)0x100u, &f);
    if (!f.cf) goto L_50EC80;
    goto L_50EBEA;
L_50EBEA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    M8((uint32_t)(ebp + edx + 0xFFFFFEF0u)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_50EBFF;
    goto L_50EBFA;
L_50EBFA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_50EC0A;
L_50EBFF:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_50EC08;
    goto L_50EC04;
L_50EC04:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_50EC0A;
L_50EC08:
    eax = (uint32_t)(edi);
L_50EC0A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_50EC42;
    goto L_50EC14;
L_50EC14:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFEF0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50EC2B;
    goto L_50EC1F;
L_50EC1F:
L_50EC20:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(M8((uint32_t)(ebp + esi + 0xFFFFFEF0u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50EC20;
    goto L_50EC2B;
L_50EC2B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x50EC33u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50EC42u; SPILL(); f_426220(c); RELOAD();
L_50EC42:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_50EC60;
    goto L_50EC52;
L_50EC52:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50EC5Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_50EC60:
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x50EC7Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_50EC80:
    esp -= 4; M32(esp) = 0x50EC85u; SPILL(); f_565D09(c); RELOAD();
    SPILL(); rt_int3(c, 0x50EC85u);
    { SPILL(); rt_call(c, 0x50EC86u); return; }
}

void f_50EC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50EC90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59EAD4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x160u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x40u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_50ED2B;
    goto L_50ED26;
L_50ED26:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    goto L_50ED31;
L_50ED2B:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
L_50ED31:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    esp -= 4; M32(esp) = 0x50ED3Du; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_50ED69;
    goto L_50ED5A;
L_50ED5A:
    esi = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_50ED7B;
    goto L_50ED60;
L_50ED60:
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) { esi = (uint32_t)(eax); }
    goto L_50ED7B;
L_50ED69:
    ecx = (uint32_t)(add32(ecx, edx, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_50ED73;
    goto L_50ED6F;
L_50ED6F:
    esi = (uint32_t)(edx);
    goto L_50ED7B;
L_50ED73:
    esi = (uint32_t)((uint32_t)(ecx + eax));
    (void)sub32(edx, esi, &f);
    if ((f.sf != f.of)) { esi = (uint32_t)(edx); }
L_50ED7B:
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_50EDAE;
    goto L_50ED7F;
L_50ED7F:
L_50ED80:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFEACu)), &f);
    if ((f.sf == f.of)) goto L_50ED90;
    goto L_50ED88;
L_50ED88:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
    goto L_50EDA3;
L_50ED90:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFEA8u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE9Cu))); }
L_50EDA3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_50ED80;
    goto L_50EDAE;
L_50EDAE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x0u));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_50EDBE;
    goto L_50EDB9;
L_50EDB9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_50EDC9;
L_50EDBE:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_50EDC7;
    goto L_50EDC3;
L_50EDC3:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_50EDC9;
L_50EDC7:
    eax = (uint32_t)(edi);
L_50EDC9:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_50EE02;
    goto L_50EDD3;
L_50EDD3:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFEF0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50EDEB;
    goto L_50EDDE;
L_50EDDE:
L_50EDE0:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(M8((uint32_t)(ebp + esi + 0xFFFFFEF0u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50EDE0;
    goto L_50EDEB;
L_50EDEB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x50EDF3u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50EE02u; SPILL(); f_426220(c); RELOAD();
L_50EE02:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_50EE20;
    goto L_50EE12;
L_50EE12:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50EE1Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_50EE20:
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x50EE3Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_50EE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50EE40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59DE18u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x5u, &f));
    if (f.zf) goto L_50EFB3;
    goto L_50EE84;
L_50EE84:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_50EF6F;
    goto L_50EE8D;
L_50EE8D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_50F000;
    goto L_50EE96;
L_50EE96:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_50EEC5;
    goto L_50EE9C;
L_50EE9C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50EEC5;
    goto L_50EEA3;
L_50EEA3:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_50EEC5;
    goto L_50EEAC;
L_50EEAC:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x50EEB3u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50EEBEu; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    goto L_50EECF;
L_50EEC5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x50EECCu; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_50EECF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50EEDEu; SPILL(); f_50EC90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf == f.of)) goto L_50EEF2;
    goto L_50EEED;
L_50EEED:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    goto L_50EEFC;
L_50EEF2:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    if ((f.sf != f.of)) { esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu))); }
L_50EEFC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50EF3B;
    goto L_50EF06;
L_50EF06:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50EF3B;
    goto L_50EF0B;
L_50EF0B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x50EF13u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50EF1Fu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_50EF2B;
    goto L_50EF27;
L_50EF27:
    eax = (uint32_t)(ecx);
    goto L_50EF3D;
L_50EF2B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x50EF36u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    goto L_50EF3D;
L_50EF3B:
    eax = (uint32_t)(logic32(0, &f));
L_50EF3D:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x8u));
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_50F000;
    goto L_50EF5F;
L_50EF5F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50EF67u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_50F000;
L_50EF6F:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x50EF76u; SPILL(); f_515E50(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x20u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_50EF9D;
    goto L_50EF8A;
L_50EF8A:
    ecx = (uint32_t)((uint32_t)(eax + 0xCu));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + esi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    goto L_50EFFA;
L_50EF9D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + esi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    goto L_50EFFA;
L_50EFB3:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x50EFBAu; SPILL(); f_515E50(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x20u)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_50EFD3;
    goto L_50EFCE;
L_50EFCE:
    edx = (uint32_t)((uint32_t)(ecx + 0xCu));
    goto L_50EFD9;
L_50EFD3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
L_50EFD9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + esi)));
    M8((uint32_t)(ebp + 0xFFFFFF94u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFF95u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x50EFECu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x8u));
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
L_50EFFA:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
L_50F000:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x50F018u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_50F020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50F020:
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CEAF0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C63C8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x50F068u; SPILL(); f_51D910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50F086;
    goto L_50F076;
L_50F076:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50F07Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_50F086:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_50F0A5;
    goto L_50F09A;
L_50F09A:
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50F0A2u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50F0A5:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_50F0C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50F0C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59EB21u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(ecx + 0x28u), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(ecx + 0x3Cu), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(ecx + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x44u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x48u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4Cu), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(ecx + 0x50u), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50F1A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50F1A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59EB61u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    esp -= 4; M32(esp) = 0x50F1D5u; SPILL(); f_50E550(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50F1F0;
    goto L_50F1E0;
L_50F1E0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50F1E6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x0u));
L_50F1F0:
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50F219;
    goto L_50F209;
L_50F209:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50F20Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x0u));
L_50F219:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50F245;
    goto L_50F235;
L_50F235:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50F23Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
L_50F245:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50F270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50F270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FBE0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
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
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x0u, &f));
    if (f.zf) goto L_50F342;
    goto L_50F2B7;
L_50F2B7:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    if (f.zf) goto L_50F30F;
    goto L_50F2BC;
L_50F2BC:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_50F308;
    goto L_50F2C1;
L_50F2C1:
    ecx = (uint32_t)(TL8((uint32_t)(ebx + ecx + 0x1u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    eax = (uint32_t)(TL8((uint32_t)(ebx + eax)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x2u));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2EA4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2E24u)));
    ecx = (uint32_t)(edx);
L_50F2F6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50F334;
    goto L_50F2FA;
L_50F2FA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    goto L_50F3D5;
L_50F308:
    eax = (uint32_t)(logic32(0, &f));
    goto L_50F3D5;
L_50F30F:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + ecx)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2EA4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2E24u)));
    ecx = (uint32_t)(((uint8_t)edx));
    goto L_50F2F6;
L_50F334:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    goto L_50F3D5;
L_50F342:
    eax = (uint32_t)((uint32_t)(ebx + ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x50F34Eu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), eax, &f)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf == f.of)) goto L_50F367;
    goto L_50F362;
L_50F362:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    goto L_50F371;
L_50F367:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    if ((f.sf != f.of)) { esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu))); }
L_50F371:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50F3B8;
    goto L_50F386;
L_50F386:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50F3B8;
    goto L_50F38B;
L_50F38B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x50F393u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50F39Eu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_50F3AA;
    goto L_50F3A6;
L_50F3A6:
    esi = (uint32_t)(ecx);
    goto L_50F3BA;
L_50F3AA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x50F3B3u; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    goto L_50F3BA;
L_50F3B8:
    esi = (uint32_t)(logic32(0, &f));
L_50F3BA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_50F3D2;
    goto L_50F3C7;
L_50F3C7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50F3CFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_50F3D2:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)esi));
L_50F3D5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x50F3EDu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_50F400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50F400:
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
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(TL8((uint32_t)(eax + edx)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_50F6BF;
    goto L_50F451;
L_50F451:
    { jt_ = TL32((uint32_t)(eax*4 + 0x50F6E0u)); goto L_dispatch; }
L_50F458:
    eax = (uint32_t)((uint32_t)(ebx + edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x50F464u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), eax, &f)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf == f.of)) goto L_50F47D;
    goto L_50F478;
L_50F478:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    goto L_50F487;
L_50F47D:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu))); }
L_50F487:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x50F4A1u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x8u));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_50F6BF;
    goto L_50F4C6;
L_50F4C6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50F4CEu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_50F6BF;
L_50F4D6:
    (void)sub8(TL8((uint32_t)(ebx + edx)), (uint8_t)0x1u, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    goto L_50F6BF;
L_50F4F4:
    eax = (uint32_t)(TL8((uint32_t)(ebx + edx)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1u));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFF93u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFF92u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFF91u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + edx)));
    M8((uint32_t)(ebp + 0xFFFFFF90u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    goto L_50F6B9;
L_50F536:
    eax = (uint32_t)(TL8((uint32_t)(ebx + edx)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1u));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFF90u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFF91u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFF92u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFF93u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFF8Du)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFF8Eu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + edx)));
    M8((uint32_t)(ebp + 0xFFFFFF8Fu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[0].q[1] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    goto L_50F6B9;
L_50F5A4:
    ecx = (uint32_t)((uint32_t)(ebx + edx));
    esp -= 4; M32(esp) = 0x50F5ACu; SPILL(); f_4A7C40(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), (uint32_t)0x4u, &f)));
    goto L_50F6BF;
L_50F5C4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + edx)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M8((uint32_t)(ebp + 0xFFFFFF9Bu)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2EA4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2E24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50F607;
    goto L_50F5EB;
L_50F5EB:
    ecx = (uint32_t)(((uint8_t)edx));
L_50F5EE:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
L_50F5F1:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x8u));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    goto L_50F6B9;
L_50F607:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF9Bu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    goto L_50F5F1;
L_50F613:
    ecx = (uint32_t)(TL8((uint32_t)(ebx + edx + 0x1u)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x2u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2EA4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2E24u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_50F5EE;
    goto L_50F653;
L_50F653:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    goto L_50F5F1;
L_50F658:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    goto L_50F6B2;
L_50F661:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + edx)));
    M8((uint32_t)(ebp + 0xFFFFFF9Bu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2EA4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x2E24u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50F69C;
    goto L_50F688;
L_50F688:
    (void)sub16(TL16((uint32_t)(ecx + 0x24u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_50F69C;
    goto L_50F68F;
L_50F68F:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF9Bu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50F69Au; SPILL(); f_4A8650(c); RELOAD();
    goto L_50F6BF;
L_50F69C:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF9Bu)));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50F6A9u; SPILL(); f_5249C0(c); RELOAD();
    goto L_50F6BF;
L_50F6AB:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000u));
L_50F6B2:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_50F6B9:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_50F6BF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x50F6D7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x50F400u: goto L_50F400; case 0x50F451u: goto L_50F451; case 0x50F458u: goto L_50F458; case 0x50F478u: goto L_50F478; case 0x50F47Du: goto L_50F47D; case 0x50F487u: goto L_50F487; case 0x50F4C6u: goto L_50F4C6; case 0x50F4D6u: goto L_50F4D6; case 0x50F4F4u: goto L_50F4F4; case 0x50F536u: goto L_50F536; case 0x50F5A4u: goto L_50F5A4; case 0x50F5C4u: goto L_50F5C4; case 0x50F5EBu: goto L_50F5EB; case 0x50F5EEu: goto L_50F5EE; case 0x50F5F1u: goto L_50F5F1; case 0x50F607u: goto L_50F607; case 0x50F613u: goto L_50F613; case 0x50F653u: goto L_50F653; case 0x50F658u: goto L_50F658; case 0x50F661u: goto L_50F661; case 0x50F688u: goto L_50F688; case 0x50F68Fu: goto L_50F68F; case 0x50F69Cu: goto L_50F69C; case 0x50F6ABu: goto L_50F6AB; case 0x50F6B2u: goto L_50F6B2; case 0x50F6B9u: goto L_50F6B9; case 0x50F6BFu: goto L_50F6BF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_50F710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50F710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2EA4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x2E24u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50F776;
    goto L_50F73A;
L_50F73A:
    (void)sub16(TL16((uint32_t)(esi + 0x24u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_50F776;
    goto L_50F741;
L_50F741:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x50F74Au; SPILL(); f_5156D0(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50F763;
    goto L_50F754;
L_50F754:
    esp -= 4; M32(esp) = 0x50F759u; SPILL(); f_51DC60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50F763:
    esp -= 4; M32(esp) = 0x50F768u; SPILL(); f_4A8030(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50F776;
    goto L_50F76C;
L_50F76C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50F776:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x50F79Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_50F7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50F7B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF9Au, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_50F87C;
    goto L_50F7C8;
L_50F7C8:
    { jt_ = TL32((uint32_t)(eax*4 + 0x50F910u)); goto L_dispatch; }
L_50F7CF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x184u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50F7E2u; SPILL(); f_4A7CA0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50F7E9:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x180u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50F7FCu; SPILL(); f_4A7CA0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50F803:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x60u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50F819u; SPILL(); f_4A7CA0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50F820:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50F82Du; SPILL(); f_4A7CA0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50F834:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50F85Au; SPILL(); f_4A7CA0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50F861:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50F87C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2EA4u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2E24u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_50F8C3;
    goto L_50F89D;
L_50F89D:
    (void)sub16(TL16((uint32_t)(ebx + 0x24u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_50F8C3;
    goto L_50F8A4;
L_50F8A4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x50F8ADu; SPILL(); f_4A7F10(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50F8E8;
    goto L_50F8B1;
L_50F8B1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x50F8BCu; SPILL(); f_51DB60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50F8E8;
    goto L_50F8C0;
L_50F8C0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_50F8C3:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50F8E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50F8F1;
    goto L_50F8E8;
L_50F8E8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50F8F1:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x50F7B0u: goto L_50F7B0; case 0x50F7C8u: goto L_50F7C8; case 0x50F7CFu: goto L_50F7CF; case 0x50F7E9u: goto L_50F7E9; case 0x50F803u: goto L_50F803; case 0x50F820u: goto L_50F820; case 0x50F834u: goto L_50F834; case 0x50F861u: goto L_50F861; case 0x50F87Cu: goto L_50F87C; case 0x50F89Du: goto L_50F89D; case 0x50F8A4u: goto L_50F8A4; case 0x50F8B1u: goto L_50F8B1; case 0x50F8C0u: goto L_50F8C0; case 0x50F8C3u: goto L_50F8C3; case 0x50F8E8u: goto L_50F8E8; case 0x50F8F1u: goto L_50F8F1; default: SPILL(); rt_call(c, jt_); return; }
}

void f_50F940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50F940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(ebx + 0x2Cu));
    esp -= 4; M32(esp) = 0x50F95Au; SPILL(); f_5156D0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_50F9AA;
    goto L_50F960;
L_50F960:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x80000000u);
    esp -= 4; M32(esp) = 0x50F97Cu; SPILL(); f_50F7B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_50FB34;
    goto L_50F98A;
L_50F98A:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_50F99F;
    goto L_50F991;
L_50F991:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_50F99F;
    goto L_50F998;
L_50F998:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_50F9A2;
    goto L_50F99F;
L_50F99F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_50F9A2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_50FB34;
    goto L_50F9AA;
L_50F9AA:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x50F9B1u; SPILL(); f_4A7E00(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_50F9D9;
    goto L_50F9BA;
L_50F9BA:
L_50F9C0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(edi + esi + 0x38u)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax*8 + 0x48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50F9D4u; SPILL(); f_51D9A0(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_50F9C0;
    goto L_50F9D9;
L_50F9D9:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_50FB34;
    goto L_50F9E7;
L_50F9E7:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50F9F7;
    goto L_50F9EE;
L_50F9EE:
L_50F9F0:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50F9F0;
    goto L_50F9F7;
L_50F9F7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(ecx + 0x2EA4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x2EA4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2EA4u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2E24u), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(ecx + 0x2718u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x2718u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2618u), (uint32_t)(edx));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x22u)));
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_50FAF0;
    goto L_50FA58;
L_50FA58:
L_50FA60:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50FAF0;
    goto L_50FA6C;
L_50FA6C:
    edx = (uint32_t)(TL8((uint32_t)(esi + ebx)));
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x80u, &f);
    if ((f.sf != f.of)) goto L_50FABC;
    goto L_50FA80;
L_50FA80:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(TL8((uint32_t)(esi + eax + 0x1u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + eax + 0x2u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(((uint16_t)eax));
    M16((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint16_t)(((uint16_t)ecx));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_50FAB9;
    goto L_50FAAC;
L_50FAAC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    ebx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_50FAB9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_50FABC:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_50FAF0;
    goto L_50FAC0;
L_50FAC0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x5C5960u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50FAD7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(add32(eax, ebx, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x3Eu, &f);
    if (f.zf) goto L_50FAF0;
    goto L_50FAE1;
L_50FAE1:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x22u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_50FA60;
    goto L_50FAF0;
L_50FAF0:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x50FAF7u; SPILL(); f_51D910(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x50FAFEu; SPILL(); f_4A7E90(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2618u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x2718u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x2718u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(eax + 0x2EA4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x2EA4u)), &f)));
L_50FB34:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_50FB40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50FB40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (!f.zf) goto L_50FB70;
    goto L_50FB66;
L_50FB66:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50FB70:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x50FB77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50FB93;
    goto L_50FB7D;
L_50FB7D:
L_50FB80:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_50FB9F;
    goto L_50FB89;
L_50FB89:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_50FB80;
    goto L_50FB93;
L_50FB93:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_50FB70;
    goto L_50FB9F;
L_50FB9F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_50FBB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50FBB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xF0u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_50FBE9;
    goto L_50FBDF;
L_50FBDF:
    edi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    goto L_50FBEE;
L_50FBE9:
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_50FBEE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x40u));
    esp -= 4; M32(esp) = 0x50FBF7u; SPILL(); f_5156D0(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50FD27;
    goto L_50FC04;
L_50FC04:
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50FC0Du; SPILL(); f_5156D0(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50FD0B;
    goto L_50FC27;
L_50FC27:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*8 + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M16((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint16_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
L_50FC43:
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL8((uint32_t)(edi + eax)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x80u, &f);
    if ((f.sf != f.of)) goto L_50FCA6;
    goto L_50FC70;
L_50FC70:
    ecx = (uint32_t)(TL8((uint32_t)(edi + eax + 0x1u)));
    esi = (uint32_t)((uint32_t)0x3u);
    eax = (uint32_t)(TL8((uint32_t)(edi + eax + 0x2u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(((uint16_t)eax));
    M16((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint16_t)(((uint16_t)ecx));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_50FCA6;
    goto L_50FC99;
L_50FC99:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    esi = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
L_50FCA6:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_50FCD4;
    goto L_50FCAA;
L_50FCAA:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x5C5960u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50FCC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(add32(eax, esi, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50FCE8;
    goto L_50FCCC;
L_50FCCC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_50FC43;
L_50FCD4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (!f.cf) goto L_50FD05;
    goto L_50FCE0;
L_50FCE0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_50FC27;
L_50FCE8:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x50FCEFu; SPILL(); f_50E650(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2F64u, &f));
    esp -= 4; M32(esp) = 0x50FD05u; SPILL(); f_50E4E0(c); RELOAD();
L_50FD05:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_50FD0B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50FD20;
    goto L_50FD12;
L_50FD12:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_50FD20;
    goto L_50FD16;
L_50FD16:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0x50FD20u; SPILL(); f_515560(c); RELOAD();
L_50FD20:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
L_50FD27:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50FD30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50FD30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50FE4C;
    goto L_50FD49;
L_50FD49:
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_50FD70:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL8((uint32_t)(ebx + eax)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x80u, &f);
    if ((f.sf != f.of)) goto L_50FDD9;
    goto L_50FDA0;
L_50FDA0:
    ecx = (uint32_t)(TL8((uint32_t)(ebx + eax + 0x2u)));
    edi = (uint32_t)((uint32_t)0x3u);
    eax = (uint32_t)(TL8((uint32_t)(ebx + eax + 0x1u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(((uint16_t)eax));
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(((uint16_t)ecx));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_50FDD6;
    goto L_50FDC9;
L_50FDC9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_50FDD6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_50FDD9:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_50FE06;
    goto L_50FDDD;
L_50FDDD:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x5C5960u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50FDF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    eax = (uint32_t)(add32(eax, edi, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_50FD70;
    goto L_50FE04;
L_50FE04:
    goto L_50FE0A;
L_50FE06:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_50FE35;
    goto L_50FE0A;
L_50FE0A:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50FE11u; SPILL(); f_50E650(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2F64u, &f));
    esp -= 4; M32(esp) = 0x50FE27u; SPILL(); f_50E4E0(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_50FE35:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50FE45;
    goto L_50FE3C;
L_50FE3C:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_50FE45;
    goto L_50FE42;
L_50FE42:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
L_50FE45:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_50FE4C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50FE60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50FE60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50FF7C;
    goto L_50FE79;
L_50FE79:
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_50FEA0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL8((uint32_t)(ebx + eax)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x80u, &f);
    if ((f.sf != f.of)) goto L_50FF09;
    goto L_50FED0;
L_50FED0:
    ecx = (uint32_t)(TL8((uint32_t)(ebx + eax + 0x2u)));
    edi = (uint32_t)((uint32_t)0x3u);
    eax = (uint32_t)(TL8((uint32_t)(ebx + eax + 0x1u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(((uint16_t)eax));
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(((uint16_t)ecx));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_50FF06;
    goto L_50FEF9;
L_50FEF9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_50FF06:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_50FF09:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_50FF36;
    goto L_50FF0D;
L_50FF0D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x5C5960u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50FF25u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    eax = (uint32_t)(add32(eax, edi, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_50FEA0;
    goto L_50FF34;
L_50FF34:
    goto L_50FF3A;
L_50FF36:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_50FF65;
    goto L_50FF3A;
L_50FF3A:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50FF41u; SPILL(); f_50E650(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2F64u, &f));
    esp -= 4; M32(esp) = 0x50FF57u; SPILL(); f_50E4E0(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_50FF65:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50FF75;
    goto L_50FF6C;
L_50FF6C:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_50FF75;
    goto L_50FF72;
L_50FF72:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_50FF75:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_50FF7C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50FF90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50FF90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_510005;
    goto L_50FFBB;
L_50FFBB:
L_50FFC0:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + edi*8 + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50FFFD;
    goto L_50FFCB;
L_50FFCB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50FFE2;
    goto L_50FFD2;
L_50FFD2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50FFD8u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_50FFE2:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x50FFF7u; SPILL(); f_565DE5(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50FFFD:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_50FFC0;
    goto L_510002;
L_510002:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_510005:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51001C;
    goto L_51000C;
L_51000C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x510012u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)((uint32_t)0x0u));
L_51001C:
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x48u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x510031u; SPILL(); f_50E650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_510020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_510020:
    eax = (uint32_t)(inc32(eax, &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ebx + 0x48u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x510031u; SPILL(); f_50E650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_510028(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_510028:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    esp -= 4; M32(esp) = 0x510031u; SPILL(); f_50E650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_510040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_510040:
    eax = (uint32_t)(logic32(0, &f));
    esp += 20; SPILL(); return;
}

void f_510041(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_510041:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(rol8(((uint8_t)edx), (uint8_t)0x10u, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    SPILL(); rt_int3(c, 0x510046u);
    { SPILL(); rt_call(c, 0x510047u); return; }
}

void f_510043(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_510043:
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    SPILL(); rt_int3(c, 0x510045u);
    { SPILL(); rt_call(c, 0x510046u); return; }
}

void f_510049(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_510049:
    SPILL(); rt_int3(c, 0x510049u);
    { SPILL(); rt_call(c, 0x51004Au); return; }
}

void f_51004C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51004C:
    SPILL(); rt_int3(c, 0x51004Cu);
    { SPILL(); rt_call(c, 0x51004Du); return; }
}

void f_51004F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51004F:
    SPILL(); rt_int3(c, 0x51004Fu);
    { SPILL(); f_510050(c); return; }
}

void f_510050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_510050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_510080;
    goto L_51007B;
L_51007B:
    eax = (uint32_t)((uint32_t)0x1u);
L_510080:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(eax + 0xF4u)), &f);
    if ((!f.cf && !f.zf)) goto L_5100CC;
    goto L_51009A;
L_51009A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) | (uint8_t)0x40u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x2618u)));
    esp -= 4; M32(esp) = 0x5100CCu; SPILL(); f_51A300(c); RELOAD();
L_5100CC:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5100A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5100A1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) | (uint8_t)0x40u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x2618u)));
    esp -= 4; M32(esp) = 0x5100CCu; SPILL(); f_51A300(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5100BF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5100BF:
    TS8((uint32_t)(ebx + 0x2618888Cu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x2618888Cu)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    esp -= 4; M32(esp) = 0x5100CCu; SPILL(); f_51A300(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5100E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5100E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_510110;
    goto L_51010B;
L_51010B:
    eax = (uint32_t)((uint32_t)0x1u);
L_510110:
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_51014B;
    goto L_510119;
L_510119:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) | (uint8_t)0x40u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x2618u)));
    esp -= 4; M32(esp) = 0x51014Bu; SPILL(); f_51A300(c); RELOAD();
L_51014B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_510160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_510160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) | (uint8_t)0x20u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0xBFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5101B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5101B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) | (uint8_t)0x40u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5101E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5101E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5101EFu; SPILL(); f_4CA150(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_510200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_510200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510265;
    goto L_51023A;
L_51023A:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_510265;
    goto L_510240;
L_510240:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_510265;
    goto L_510249;
L_510249:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_510256;
    goto L_51024E;
L_51024E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x510253u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_510256:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510265;
    goto L_510261;
L_510261:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_510265:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5102C4;
    goto L_510297;
L_510297:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5102C4;
    goto L_51029D;
L_51029D:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5102C4;
    goto L_5102A6;
L_5102A6:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5102B0;
    goto L_5102AB;
L_5102AB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5102B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5102B0:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5102C4;
    goto L_5102BB;
L_5102BB:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_5102C4:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x80000000u, &f);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    c->xmm[0] = c->xmm[1];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    if (f.zf) goto L_5102F7;
    goto L_5102E6;
L_5102E6:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5102EDu; SPILL(); f_5159D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_5102F7:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_510307;
    goto L_510300;
L_510300:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x510307u; SPILL(); f_5159D0(c); RELOAD();
L_510307:
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x10u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_510360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_510360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5103C5;
    goto L_51039A;
L_51039A:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5103C5;
    goto L_5103A0;
L_5103A0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5103C5;
    goto L_5103A9;
L_5103A9:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5103B6;
    goto L_5103AE;
L_5103AE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5103B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_5103B6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5103C5;
    goto L_5103C1;
L_5103C1:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_5103C5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510424;
    goto L_5103F7;
L_5103F7:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_510424;
    goto L_5103FD;
L_5103FD:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_510424;
    goto L_510406;
L_510406:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_510410;
    goto L_51040B;
L_51040B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x510410u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_510410:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510424;
    goto L_51041B;
L_51041B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_510424:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x80000000u, &f);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    c->xmm[0] = c->xmm[1];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    if (f.zf) goto L_510457;
    goto L_510446;
L_510446:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x51044Du; SPILL(); f_5159D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_510457:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_510467;
    goto L_510460;
L_510460:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x510467u; SPILL(); f_5159D0(c); RELOAD();
L_510467:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5104C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5104C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510525;
    goto L_5104FA;
L_5104FA:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_510525;
    goto L_510500;
L_510500:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_510525;
    goto L_510509;
L_510509:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_510516;
    goto L_51050E;
L_51050E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x510513u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_510516:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510525;
    goto L_510521;
L_510521:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_510525:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510584;
    goto L_510557;
L_510557:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_510584;
    goto L_51055D;
L_51055D:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_510584;
    goto L_510566;
L_510566:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_510570;
    goto L_51056B;
L_51056B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x510570u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_510570:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510584;
    goto L_51057B;
L_51057B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_510584:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x80000000u, &f);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    if (f.zf) goto L_5105B4;
    goto L_5105A3;
L_5105A3:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5105AAu; SPILL(); f_5159D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_5105B4:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5105C4;
    goto L_5105BD;
L_5105BD:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5105C4u; SPILL(); f_5159D0(c); RELOAD();
L_5105C4:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_5105EC;
    goto L_5105DC;
L_5105DC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    goto L_5105FC;
L_5105EC:
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
L_5105FC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_510640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_510640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5106A5;
    goto L_51067A;
L_51067A:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5106A5;
    goto L_510680;
L_510680:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5106A5;
    goto L_510689;
L_510689:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_510696;
    goto L_51068E;
L_51068E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x510693u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_510696:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5106A5;
    goto L_5106A1;
L_5106A1:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_5106A5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510704;
    goto L_5106D7;
L_5106D7:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_510704;
    goto L_5106DD;
L_5106DD:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_510704;
    goto L_5106E6;
L_5106E6:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5106F0;
    goto L_5106EB;
L_5106EB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5106F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5106F0:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510704;
    goto L_5106FB;
L_5106FB:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_510704:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x80000000u, &f);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    c->xmm[2] = c->xmm[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    if (f.zf) goto L_510737;
    goto L_510726;
L_510726:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x51072Du; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
L_510737:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51074A;
    goto L_510740;
L_510740:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x510747u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[2] = c->xmm[0];
L_51074A:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_510768;
    goto L_51075B;
L_51075B:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_510768;
    goto L_510764;
L_510764:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_51076A;
L_510768:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_51076A:
    TS8((uint32_t)(esi + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5107C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5107C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510825;
    goto L_5107FA;
L_5107FA:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_510825;
    goto L_510800;
L_510800:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_510825;
    goto L_510809;
L_510809:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_510816;
    goto L_51080E;
L_51080E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x510813u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_510816:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510825;
    goto L_510821;
L_510821:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_510825:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510884;
    goto L_510857;
L_510857:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_510884;
    goto L_51085D;
L_51085D:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_510884;
    goto L_510866;
L_510866:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_510870;
    goto L_51086B;
L_51086B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x510870u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_510870:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510884;
    goto L_51087B;
L_51087B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_510884:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x80000000u, &f);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    c->xmm[2] = c->xmm[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    if (f.zf) goto L_5108B7;
    goto L_5108A6;
L_5108A6:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5108ADu; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
L_5108B7:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5108CA;
    goto L_5108C0;
L_5108C0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5108C7u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[2] = c->xmm[0];
L_5108CA:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_5108E8;
    goto L_5108DB;
L_5108DB:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_5108E8;
    goto L_5108E4;
L_5108E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_5108EA;
L_5108E8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_5108EA:
    TS8((uint32_t)(esi + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_510940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_510940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51099F;
    goto L_510972;
L_510972:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51099F;
    goto L_510978;
L_510978:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51099F;
    goto L_510981;
L_510981:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51098B;
    goto L_510986;
L_510986:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51098Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51098B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51099F;
    goto L_510996;
L_510996:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_51099F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    (void)sub32(TL32((uint32_t)(edx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5109BF;
    goto L_5109B3;
L_5109B3:
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x5109BAu; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
L_5109BF:
    TS8((uint32_t)(edx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x2u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_510A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_510A00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59EC24u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510A8D;
    goto L_510A65;
L_510A65:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_510A8D;
    goto L_510A6B;
L_510A6B:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_510A8D;
    goto L_510A74;
L_510A74:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_510A7E;
    goto L_510A79;
L_510A79:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x510A7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_510A7E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510A8D;
    goto L_510A89;
L_510A89:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_510A8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510AF8;
    goto L_510ACB;
L_510ACB:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_510AF8;
    goto L_510AD1;
L_510AD1:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_510AF8;
    goto L_510ADA;
L_510ADA:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_510AE4;
    goto L_510ADF;
L_510ADF:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x510AE4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_510AE4:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510AF8;
    goto L_510AEF;
L_510AEF:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_510AF8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510B69;
    goto L_510B36;
L_510B36:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_510B63;
    goto L_510B3C;
L_510B3C:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_510B63;
    goto L_510B45;
L_510B45:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_510B4F;
    goto L_510B4A;
L_510B4A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x510B4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_510B4F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510B63;
    goto L_510B5A;
L_510B5A:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_510B63:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
L_510B69:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_510C72;
    goto L_510BB3;
L_510BB3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_510C72;
    goto L_510BBF;
L_510BBF:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), eax, &f);
    if (!f.zf) goto L_510C72;
    goto L_510BC8;
L_510BC8:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_510BE4;
    goto L_510BCF;
L_510BCF:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x510BD6u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint32_t)(eax);
    goto L_510BEE;
L_510BE4:
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_510BEE:
    esp -= 4; M32(esp) = 0x510BF3u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x510BFCu; SPILL(); f_515AD0(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x510C0Bu; SPILL(); f_50E9B0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x104u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x510C39u; SPILL(); f_50EAD0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x510C46u; SPILL(); f_4306A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF54u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_510C61;
    goto L_510C53;
L_510C53:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x510C5Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_510C61:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x510C70u; SPILL(); f_50EA40(c); RELOAD();
    goto L_510C98;
L_510C72:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.sf != f.of)) goto L_510C84;
    goto L_510C7F;
L_510C7F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    goto L_510C8F;
L_510C84:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x1u, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    if ((f.sf == f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu))); }
L_510C8F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_510C98:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf == f.of)) goto L_510CA5;
    goto L_510CA0;
L_510CA0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    goto L_510CAF;
L_510CA5:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    if ((f.sf != f.of)) { esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu))); }
L_510CAF:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_510CFF;
    goto L_510CC4;
L_510CC4:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_510CFF;
    goto L_510CC9;
L_510CC9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x510CD1u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x510CE0u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_510CEC;
    goto L_510CE8;
L_510CE8:
    eax = (uint32_t)(ecx);
    goto L_510D01;
L_510CEC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x510CFAu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    goto L_510D01;
L_510CFF:
    eax = (uint32_t)(logic32(0, &f));
L_510D01:
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x8u));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_510D7C;
    goto L_510D71;
L_510D71:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x510D79u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_510D7C:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x510D96u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_510DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_510DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510DFE;
    goto L_510DD1;
L_510DD1:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_510DFE;
    goto L_510DD7;
L_510DD7:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_510DFE;
    goto L_510DE0;
L_510DE0:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_510DEA;
    goto L_510DE5;
L_510DE5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x510DEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_510DEA:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510DFE;
    goto L_510DF5;
L_510DF5:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_510DFE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_510E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_510E20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510E7F;
    goto L_510E52;
L_510E52:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_510E7F;
    goto L_510E58;
L_510E58:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_510E7F;
    goto L_510E61;
L_510E61:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_510E6B;
    goto L_510E66;
L_510E66:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x510E6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_510E6B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510E7F;
    goto L_510E76;
L_510E76:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_510E7F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_510E9A;
    goto L_510E93;
L_510E93:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x510E9Au; SPILL(); f_515E50(c); RELOAD();
L_510E9A:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_510EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_510EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510F3F;
    goto L_510F12;
L_510F12:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_510F3F;
    goto L_510F18;
L_510F18:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_510F3F;
    goto L_510F21;
L_510F21:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_510F2B;
    goto L_510F26;
L_510F26:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x510F2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_510F2B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510F3F;
    goto L_510F36;
L_510F36:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_510F3F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x510F4Fu; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x510F5Bu; SPILL(); f_50F7B0(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    if (f.zf) goto L_510F89;
    goto L_510F6F;
L_510F6F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_510F89;
    goto L_510F75;
L_510F75:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_510F89;
    goto L_510F7C;
L_510F7C:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_510F89;
    goto L_510F85;
L_510F85:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_510F89:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_510FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_510FB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511012;
    goto L_510FE7;
L_510FE7:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_511012;
    goto L_510FED;
L_510FED:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_511012;
    goto L_510FF6;
L_510FF6:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_511003;
    goto L_510FFB;
L_510FFB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x511000u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_511003:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511012;
    goto L_51100E;
L_51100E:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_511012:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511071;
    goto L_511044;
L_511044:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_511071;
    goto L_51104A;
L_51104A:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_511071;
    goto L_511053;
L_511053:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51105D;
    goto L_511058;
L_511058:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51105Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51105D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511071;
    goto L_511068;
L_511068:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_511071:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_511097;
    goto L_511083;
L_511083:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51108Au; SPILL(); f_515AD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x511097u; SPILL(); f_50F710(c); RELOAD();
L_511097:
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5110D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5110D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511132;
    goto L_511107;
L_511107:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_511132;
    goto L_51110D;
L_51110D:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_511132;
    goto L_511116;
L_511116:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_511123;
    goto L_51111B;
L_51111B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x511120u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_511123:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511132;
    goto L_51112E;
L_51112E:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_511132:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511191;
    goto L_511164;
L_511164:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_511191;
    goto L_51116A;
L_51116A:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_511191;
    goto L_511173;
L_511173:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51117D;
    goto L_511178;
L_511178:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51117Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51117D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511191;
    goto L_511188;
L_511188:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_511191:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5111A1u; SPILL(); f_515AD0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5111AFu; SPILL(); f_50FB40(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5111CF;
    goto L_5111B6;
L_5111B6:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5111BDu; SPILL(); f_515E50(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x4Cu));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x60u)); esp -= 4; M32(esp) = 0x5111CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_5111E3;
L_5111CF:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_5111E3:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    if (f.zf) goto L_511211;
    goto L_5111F7;
L_5111F7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_511211;
    goto L_5111FD;
L_5111FD:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_511211;
    goto L_511204;
L_511204:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511211;
    goto L_51120D;
L_51120D:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_511211:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_511240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_511240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5112A5;
    goto L_511278;
L_511278:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5112A5;
    goto L_51127E;
L_51127E:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5112A5;
    goto L_511287;
L_511287:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_511296;
    goto L_51128C;
L_51128C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x511291u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)0xFFFFu);
L_511296:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5112A5;
    goto L_5112A1;
L_5112A1:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)edx), &f)));
L_5112A5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511307;
    goto L_5112DA;
L_5112DA:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_511307;
    goto L_5112E0;
L_5112E0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_511307;
    goto L_5112E9;
L_5112E9:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5112F3;
    goto L_5112EE;
L_5112EE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5112F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5112F3:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511307;
    goto L_5112FE;
L_5112FE:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_511307:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(edi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4304u)), &f)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511369;
    goto L_51133C;
L_51133C:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_511369;
    goto L_511342;
L_511342:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_511369;
    goto L_51134B;
L_51134B:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_511355;
    goto L_511350;
L_511350:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x511355u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_511355:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511369;
    goto L_511360;
L_511360:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_511369:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x511379u; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x511384u; SPILL(); f_50FB40(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x511390u; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + 0x4Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x64u)); esp -= 4; M32(esp) = 0x51139Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5113E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5113E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511445;
    goto L_51141A;
L_51141A:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_511445;
    goto L_511420;
L_511420:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_511445;
    goto L_511429;
L_511429:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_511436;
    goto L_51142E;
L_51142E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x511433u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_511436:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511445;
    goto L_511441;
L_511441:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_511445:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(edi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4304u)), &f)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5114A7;
    goto L_511477;
L_511477:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5114A7;
    goto L_51147D;
L_51147D:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5114A7;
    goto L_511486;
L_511486:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_511493;
    goto L_51148B;
L_51148B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x511490u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_511493:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5114A7;
    goto L_51149E;
L_51149E:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_5114A7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51150C;
    goto L_5114DC;
L_5114DC:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51150C;
    goto L_5114E2;
L_5114E2:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51150C;
    goto L_5114EB;
L_5114EB:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5114F5;
    goto L_5114F0;
L_5114F0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5114F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5114F5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51150C;
    goto L_511503;
L_511503:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_51150C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51154A;
    goto L_51151F;
L_51151F:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_511534;
    goto L_511526;
L_511526:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_511534;
    goto L_51152D;
L_51152D:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_51154A;
    goto L_511534;
L_511534:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51154A;
    goto L_51153A;
L_51153A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x51154Au; SPILL(); f_51CB80(c); RELOAD();
L_51154A:
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_511590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_511590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5115EE;
    goto L_5115C1;
L_5115C1:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5115EE;
    goto L_5115C7;
L_5115C7:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5115EE;
    goto L_5115D0;
L_5115D0:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5115DA;
    goto L_5115D5;
L_5115D5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5115DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5115DA:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5115EE;
    goto L_5115E5;
L_5115E5:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_5115EE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_511616;
    goto L_511601;
L_511601:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_511635;
    goto L_511608;
L_511608:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_511616;
    goto L_51160F;
L_51160F:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_511635;
    goto L_511616;
L_511616:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_511635;
    goto L_51161C;
L_51161C:
    (void)sub32(TL32((uint32_t)(edi + 0x20u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_511635;
    goto L_511622;
L_511622:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x51162Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x511635u; SPILL(); f_517AD0(c); RELOAD();
L_511635:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_511650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_511650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5116AE;
    goto L_511681;
L_511681:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5116AE;
    goto L_511687;
L_511687:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5116AE;
    goto L_511690;
L_511690:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51169A;
    goto L_511695;
L_511695:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51169Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51169A:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5116AE;
    goto L_5116A5;
L_5116A5:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_5116AE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5116CE;
    goto L_5116BD;
L_5116BD:
    TS8((uint32_t)(eax + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
L_5116CE:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5116E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5116E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51173F;
    goto L_511712;
L_511712:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51173F;
    goto L_511718;
L_511718:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51173F;
    goto L_511721;
L_511721:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51172B;
    goto L_511726;
L_511726:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51172Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51172B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51173F;
    goto L_511736;
L_511736:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_51173F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_511796;
    goto L_511751;
L_511751:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x511758u; SPILL(); f_515E50(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) { edi = (uint32_t)(eax); }
    eax = (uint32_t)(TL32((uint32_t)(0x7912A8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_511778;
    goto L_511771;
L_511771:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    goto L_51179D;
L_511778:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x51177Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x79126Cu), (uint32_t)(inc32(TL32((uint32_t)(0x79126Cu)), &f)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    goto L_51179D;
L_511796:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_51179D:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5117E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5117E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511842;
    goto L_511815;
L_511815:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_511842;
    goto L_51181B;
L_51181B:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_511842;
    goto L_511824;
L_511824:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51182E;
    goto L_511829;
L_511829:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51182Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51182E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511842;
    goto L_511839;
L_511839:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_511842:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5118B4;
    goto L_511856;
L_511856:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51185Du; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x2F2Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5118B2;
    goto L_511879;
L_511879:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x511884u; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x511893u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_51189F;
    goto L_51189B;
L_51189B:
    eax = (uint32_t)(ecx);
    goto L_5118B4;
L_51189F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5118ADu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    goto L_5118B4;
L_5118B2:
    eax = (uint32_t)(logic32(0, &f));
L_5118B4:
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x8u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5118F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5118F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x2F64u));
    esp -= 4; M32(esp) = 0x51190Du; SPILL(); f_5157D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x2F44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633D60u));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_511970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_511970:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5119D2;
    goto L_5119A7;
L_5119A7:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5119D2;
    goto L_5119AD;
L_5119AD:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5119D2;
    goto L_5119B6;
L_5119B6:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5119C3;
    goto L_5119BB;
L_5119BB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5119C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_5119C3:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5119D2;
    goto L_5119CE;
L_5119CE:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_5119D2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511A31;
    goto L_511A04;
L_511A04:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_511A31;
    goto L_511A0A;
L_511A0A:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_511A31;
    goto L_511A13;
L_511A13:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_511A1D;
    goto L_511A18;
L_511A18:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x511A1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_511A1D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511A31;
    goto L_511A28;
L_511A28:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_511A31:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    esp -= 4; M32(esp) = 0x511A41u; SPILL(); f_515AD0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511A52;
    goto L_511A4E;
L_511A4E:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_511A69;
L_511A52:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_511A67;
    goto L_511A59;
L_511A59:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_511A4E;
    goto L_511A60;
L_511A60:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_511A4E;
    goto L_511A67;
L_511A67:
    ecx = (uint32_t)(logic32(0, &f));
L_511A69:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x511A6Fu; SPILL(); f_51DEE0(c); RELOAD();
    TS8((uint32_t)(ebx + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_511AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_511AC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511B1F;
    goto L_511AF2;
L_511AF2:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_511B1F;
    goto L_511AF8;
L_511AF8:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_511B1F;
    goto L_511B01;
L_511B01:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_511B0B;
    goto L_511B06;
L_511B06:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x511B0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_511B0B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511B1F;
    goto L_511B16;
L_511B16:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_511B1F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x511B2Fu; SPILL(); f_515AD0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    esp -= 4; M32(esp) = 0x511B50u; SPILL(); f_51DEE0(c); RELOAD();
    TS8((uint32_t)(esi + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x2u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_511B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_511B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511BF2;
    goto L_511BC7;
L_511BC7:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_511BF2;
    goto L_511BCD;
L_511BCD:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_511BF2;
    goto L_511BD6;
L_511BD6:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_511BE3;
    goto L_511BDB;
L_511BDB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x511BE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_511BE3:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511BF2;
    goto L_511BEE;
L_511BEE:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_511BF2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(edi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4304u)), &f)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511C51;
    goto L_511C24;
L_511C24:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_511C51;
    goto L_511C2A;
L_511C2A:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_511C51;
    goto L_511C33;
L_511C33:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_511C3D;
    goto L_511C38;
L_511C38:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x511C3Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_511C3D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511C51;
    goto L_511C48;
L_511C48:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_511C51:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x511C61u; SPILL(); f_515AD0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2EA4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2E24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_511C8E;
    goto L_511C85;
L_511C85:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x511C8Cu; SPILL(); f_51DC60(c); RELOAD();
    goto L_511CA0;
L_511C8E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x511CA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_511CA0:
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_511CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_511CD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511D48;
    goto L_511D1D;
L_511D1D:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_511D48;
    goto L_511D23;
L_511D23:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_511D48;
    goto L_511D2C;
L_511D2C:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_511D39;
    goto L_511D31;
L_511D31:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x511D36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
L_511D39:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511D48;
    goto L_511D44;
L_511D44:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_511D48:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511DAA;
    goto L_511D7D;
L_511D7D:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_511DAA;
    goto L_511D83;
L_511D83:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_511DAA;
    goto L_511D8C;
L_511D8C:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_511D96;
    goto L_511D91;
L_511D91:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x511D96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_511D96:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511DAA;
    goto L_511DA1;
L_511DA1:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_511DAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x511DBDu; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    if (f.zf) goto L_511E69;
    goto L_511DD2;
L_511DD2:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x511DD9u; SPILL(); f_515E50(c); RELOAD();
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_511E55;
    goto L_511DE4;
L_511DE4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511E3D;
    goto L_511E10;
L_511E10:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_511E3D;
    goto L_511E16;
L_511E16:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_511E3D;
    goto L_511E1F;
L_511E1F:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_511E29;
    goto L_511E24;
L_511E24:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x511E29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_511E29:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511E3D;
    goto L_511E34;
L_511E34:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_511E3D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    M32((uint32_t)(ebp + edi*4 + 0xFFFFFFD0u)) = (uint32_t)(eax);
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_511DE4;
    goto L_511E52;
L_511E52:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
L_511E55:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_511E69:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFBCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x511E96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    if (f.zf) goto L_511EC7;
    goto L_511EAD;
L_511EAD:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_511EC7;
    goto L_511EB3;
L_511EB3:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_511EC7;
    goto L_511EBA;
L_511EBA:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511EC7;
    goto L_511EC3;
L_511EC3:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_511EC7:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_511EFA;
    goto L_511EE0;
L_511EE0:
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFD0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_511EE0;
    goto L_511EFA;
L_511EFA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + 0x8u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x511F1Du; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_511F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_511F30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511F8E;
    goto L_511F61;
L_511F61:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_511F8E;
    goto L_511F67;
L_511F67:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_511F8E;
    goto L_511F70;
L_511F70:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_511F7A;
    goto L_511F75;
L_511F75:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x511F7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_511F7A:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_511F8E;
    goto L_511F85;
L_511F85:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_511F8E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edx + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_511FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_511FD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512032;
    goto L_512007;
L_512007:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512032;
    goto L_51200D;
L_51200D:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512032;
    goto L_512016;
L_512016:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512023;
    goto L_51201B;
L_51201B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x512020u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_512023:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512032;
    goto L_51202E;
L_51202E:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_512032:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512091;
    goto L_512064;
L_512064:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512091;
    goto L_51206A;
L_51206A:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512091;
    goto L_512073;
L_512073:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51207D;
    goto L_512078;
L_512078:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51207Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51207D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512091;
    goto L_512088;
L_512088:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_512091:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5120B2;
    goto L_5120A7;
L_5120A7:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5120AEu; SPILL(); f_515E50(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
L_5120B2:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5120C2;
    goto L_5120BB;
L_5120BB:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5120C2u; SPILL(); f_515E50(c); RELOAD();
L_5120C2:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5120DB;
    goto L_5120CC;
L_5120CC:
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    goto L_5120E9;
L_5120DB:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_5120E9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_512130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_512130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512197;
    goto L_51216A;
L_51216A:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512197;
    goto L_512170;
L_512170:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512197;
    goto L_512179;
L_512179:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512188;
    goto L_51217E;
L_51217E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x512183u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)0xFFFFu);
L_512188:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512197;
    goto L_512193;
L_512193:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)edx), &f)));
L_512197:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5121FC;
    goto L_5121CC;
L_5121CC:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5121FC;
    goto L_5121D2;
L_5121D2:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5121FC;
    goto L_5121DB;
L_5121DB:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5121E8;
    goto L_5121E0;
L_5121E0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5121E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_5121E8:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5121FC;
    goto L_5121F3;
L_5121F3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_5121FC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51220Fu; SPILL(); f_515AD0(c); RELOAD();
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x512219u; SPILL(); f_515E50(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF96u));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_51252D;
    goto L_512227;
L_512227:
    { jt_ = TL32((uint32_t)(eax*4 + 0x51259Cu)); goto L_dispatch; }
L_51222E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_51223D;
    goto L_512232;
L_512232:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x512238u; SPILL(); f_520530(c); RELOAD();
    goto L_51252F;
L_51223D:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5122B3;
    goto L_512242;
L_512242:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512298;
    goto L_51226B;
L_51226B:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512298;
    goto L_512271;
L_512271:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512298;
    goto L_51227A;
L_51227A:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512284;
    goto L_51227F;
L_51227F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x512284u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_512284:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512298;
    goto L_51228F;
L_51228F:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_512298:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5122A8u; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5122AEu; SPILL(); f_520530(c); RELOAD();
    goto L_5123F5;
L_5122B3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5122B9u; SPILL(); f_520530(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_51235F;
    goto L_5122C9;
L_5122C9:
L_5122D0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512329;
    goto L_5122F9;
L_5122F9:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512329;
    goto L_5122FF;
L_5122FF:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512329;
    goto L_512308;
L_512308:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512315;
    goto L_51230D;
L_51230D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x512312u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_512315:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512329;
    goto L_512320;
L_512320:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_512329:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51233Cu; SPILL(); f_50E830(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(inc32(edx, &f));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_5122D0;
    goto L_51235F;
L_51235F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_51252F;
L_512367:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5123BD;
    goto L_512390;
L_512390:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5123BD;
    goto L_512396;
L_512396:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5123BD;
    goto L_51239F;
L_51239F:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5123A9;
    goto L_5123A4;
L_5123A4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5123A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5123A9:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5123BD;
    goto L_5123B4;
L_5123B4:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_5123BD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_5123E5;
    goto L_5123D0;
L_5123D0:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5123F3;
    goto L_5123D7;
L_5123D7:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_5123E5;
    goto L_5123DE;
L_5123DE:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_5123F3;
    goto L_5123E5;
L_5123E5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5123F3;
    goto L_5123EB;
L_5123EB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5123F1u; SPILL(); f_520160(c); RELOAD();
    goto L_5123F5;
L_5123F3:
    eax = (uint32_t)(logic32(0, &f));
L_5123F5:
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    goto L_51252F;
L_51240B:
    esp -= 4; M32(esp) = 0x512410u; SPILL(); f_5203E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_51252F;
    goto L_51241B;
L_51241B:
L_512420:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512476;
    goto L_512449;
L_512449:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512476;
    goto L_51244F;
L_51244F:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512476;
    goto L_512458;
L_512458:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512462;
    goto L_51245D;
L_51245D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x512462u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_512462:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512476;
    goto L_51246D;
L_51246D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_512476:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_512420;
    goto L_512498;
L_512498:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_51252F;
L_5124A0:
    esp -= 4; M32(esp) = 0x5124A5u; SPILL(); f_5202A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_51252F;
    goto L_5124B0;
L_5124B0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512506;
    goto L_5124D9;
L_5124D9:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512506;
    goto L_5124DF;
L_5124DF:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512506;
    goto L_5124E8;
L_5124E8:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5124F2;
    goto L_5124ED;
L_5124ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5124F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5124F2:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512506;
    goto L_5124FD;
L_5124FD:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_512506:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5124B0;
    goto L_512528;
L_512528:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_51252F;
L_51252D:
    eax = (uint32_t)(logic32(0, &f));
L_51252F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51253Au; SPILL(); f_515840(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    if (f.zf) goto L_512568;
    goto L_51254E;
L_51254E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_512568;
    goto L_512554;
L_512554:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_512568;
    goto L_51255B;
L_51255B:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512568;
    goto L_512564;
L_512564:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_512568:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(eax + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x512130u: goto L_512130; case 0x51216Au: goto L_51216A; case 0x512170u: goto L_512170; case 0x512179u: goto L_512179; case 0x51217Eu: goto L_51217E; case 0x512188u: goto L_512188; case 0x512193u: goto L_512193; case 0x512197u: goto L_512197; case 0x5121CCu: goto L_5121CC; case 0x5121D2u: goto L_5121D2; case 0x5121DBu: goto L_5121DB; case 0x5121E0u: goto L_5121E0; case 0x5121E8u: goto L_5121E8; case 0x5121F3u: goto L_5121F3; case 0x5121FCu: goto L_5121FC; case 0x512227u: goto L_512227; case 0x51222Eu: goto L_51222E; case 0x512232u: goto L_512232; case 0x51223Du: goto L_51223D; case 0x512242u: goto L_512242; case 0x51226Bu: goto L_51226B; case 0x512271u: goto L_512271; case 0x51227Au: goto L_51227A; case 0x51227Fu: goto L_51227F; case 0x512284u: goto L_512284; case 0x51228Fu: goto L_51228F; case 0x512298u: goto L_512298; case 0x5122B3u: goto L_5122B3; case 0x5122C9u: goto L_5122C9; case 0x5122D0u: goto L_5122D0; case 0x5122F9u: goto L_5122F9; case 0x5122FFu: goto L_5122FF; case 0x512308u: goto L_512308; case 0x51230Du: goto L_51230D; case 0x512315u: goto L_512315; case 0x512320u: goto L_512320; case 0x512329u: goto L_512329; case 0x51235Fu: goto L_51235F; case 0x512367u: goto L_512367; case 0x512390u: goto L_512390; case 0x512396u: goto L_512396; case 0x51239Fu: goto L_51239F; case 0x5123A4u: goto L_5123A4; case 0x5123A9u: goto L_5123A9; case 0x5123B4u: goto L_5123B4; case 0x5123BDu: goto L_5123BD; case 0x5123D0u: goto L_5123D0; case 0x5123D7u: goto L_5123D7; case 0x5123DEu: goto L_5123DE; case 0x5123E5u: goto L_5123E5; case 0x5123EBu: goto L_5123EB; case 0x5123F3u: goto L_5123F3; case 0x5123F5u: goto L_5123F5; case 0x51240Bu: goto L_51240B; case 0x51241Bu: goto L_51241B; case 0x512420u: goto L_512420; case 0x512449u: goto L_512449; case 0x51244Fu: goto L_51244F; case 0x512458u: goto L_512458; case 0x51245Du: goto L_51245D; case 0x512462u: goto L_512462; case 0x51246Du: goto L_51246D; case 0x512476u: goto L_512476; case 0x512498u: goto L_512498; case 0x5124A0u: goto L_5124A0; case 0x5124B0u: goto L_5124B0; case 0x5124D9u: goto L_5124D9; case 0x5124DFu: goto L_5124DF; case 0x5124E8u: goto L_5124E8; case 0x5124EDu: goto L_5124ED; case 0x5124F2u: goto L_5124F2; case 0x5124FDu: goto L_5124FD; case 0x512506u: goto L_512506; case 0x512528u: goto L_512528; case 0x51252Du: goto L_51252D; case 0x51252Fu: goto L_51252F; case 0x51254Eu: goto L_51254E; case 0x512554u: goto L_512554; case 0x51255Bu: goto L_51255B; case 0x512564u: goto L_512564; case 0x512568u: goto L_512568; default: SPILL(); rt_call(c, jt_); return; }
}

void f_51259C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51259C:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & TL8((uint32_t)(ecx))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(uint16_t)((uint16_t)ebx + (uint16_t)edi))), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2D005125u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x252D0051u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)ecx), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x51u), &f));
    TS8((uint32_t)(eax + 0xCC005124u), (uint8_t)(add8(TL8((uint32_t)(eax + 0xCC005124u)), ((uint8_t)(eax >> 8)), &f)));
    SPILL(); rt_int3(c, 0x5125B9u);
    { SPILL(); rt_call(c, 0x5125BAu); return; }
}

void f_5125C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5125C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512622;
    goto L_5125F5;
L_5125F5:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512622;
    goto L_5125FB;
L_5125FB:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512622;
    goto L_512604;
L_512604:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51260E;
    goto L_512609;
L_512609:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51260Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51260E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512622;
    goto L_512619;
L_512619:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_512622:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x512632u; SPILL(); f_515AD0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x80000000u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2EA4u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2E24u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_512685;
    goto L_51266A;
L_51266A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    esp -= 4; M32(esp) = 0x512673u; SPILL(); f_5156D0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_51269C;
    goto L_512677;
L_512677:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x512683u; SPILL(); f_51DC60(c); RELOAD();
    goto L_51269C;
L_512685:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x51269Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51269C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5126C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5126C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512727;
    goto L_5126FA;
L_5126FA:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512727;
    goto L_512700;
L_512700:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512727;
    goto L_512709;
L_512709:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512718;
    goto L_51270E;
L_51270E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x512713u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)0xFFFFu);
L_512718:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512727;
    goto L_512723;
L_512723:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)edx), &f)));
L_512727:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x51273Au; SPILL(); f_515E50(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x512744u; SPILL(); f_5203E0(c); RELOAD();
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_512865;
    goto L_512751;
L_512751:
    ebx = (uint32_t)(eax);
L_512753:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5127AC;
    goto L_51277F;
L_51277F:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5127AC;
    goto L_512785;
L_512785:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5127AC;
    goto L_51278E;
L_51278E:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512798;
    goto L_512793;
L_512793:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x512798u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_512798:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5127AC;
    goto L_5127A3;
L_5127A3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_5127AC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(edi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4304u)), &f)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512814;
    goto L_5127E4;
L_5127E4:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512814;
    goto L_5127EA;
L_5127EA:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512814;
    goto L_5127F3;
L_5127F3:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512800;
    goto L_5127F8;
L_5127F8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5127FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_512800:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512814;
    goto L_51280B;
L_51280B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_512814:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x512827u; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = 0x512830u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if (!f.zf) goto L_512753;
    goto L_51285F;
L_51285F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_512865:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512873;
    goto L_512869;
L_512869:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    goto L_512880;
L_512873:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x80000000u));
L_512880:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    if (f.zf) goto L_5128B8;
    goto L_51289E;
L_51289E:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5128B8;
    goto L_5128A4;
L_5128A4:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_5128B8;
    goto L_5128AB;
L_5128AB:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5128B8;
    goto L_5128B4;
L_5128B4:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_5128B8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_512800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_512800;
L_512753:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5127AC;
    goto L_51277F;
L_51277F:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5127AC;
    goto L_512785;
L_512785:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5127AC;
    goto L_51278E;
L_51278E:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512798;
    goto L_512793;
L_512793:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x512798u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_512798:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5127AC;
    goto L_5127A3;
L_5127A3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_5127AC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(edi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4304u)), &f)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512814;
    goto L_5127E4;
L_5127E4:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512814;
    goto L_5127EA;
L_5127EA:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512814;
    goto L_5127F3;
L_5127F3:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512800;
    goto L_5127F8;
L_5127F8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5127FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_512800:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512814;
    goto L_51280B;
L_51280B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_512814:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x512827u; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = 0x512830u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if (!f.zf) goto L_512753;
    goto L_51285F;
L_51285F:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512873;
    goto L_512869;
L_512869:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    goto L_512880;
L_512873:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x80000000u));
L_512880:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    if (f.zf) goto L_5128B8;
    goto L_51289E;
L_51289E:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5128B8;
    goto L_5128A4;
L_5128A4:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_5128B8;
    goto L_5128AB;
L_5128AB:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5128B8;
    goto L_5128B4;
L_5128B4:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_5128B8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5128E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5128E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(edi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4304u)), &f)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512942;
    goto L_512917;
L_512917:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512942;
    goto L_51291D;
L_51291D:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512942;
    goto L_512926;
L_512926:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512933;
    goto L_51292B;
L_51292B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x512930u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_512933:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512942;
    goto L_51293E;
L_51293E:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_512942:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5129A4;
    goto L_512974;
L_512974:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5129A4;
    goto L_51297A;
L_51297A:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5129A4;
    goto L_512983;
L_512983:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512990;
    goto L_512988;
L_512988:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51298Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_512990:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5129A4;
    goto L_51299B;
L_51299B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_5129A4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (!f.zf) goto L_512A01;
    goto L_5129B7;
L_5129B7:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if (!f.zf) goto L_5129E5;
    goto L_5129BC;
L_5129BC:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    ebx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    goto L_512A5F;
L_5129E5:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (!f.zf) goto L_512A01;
    goto L_5129EC;
L_5129EC:
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    ebx = (uint32_t)(esi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    goto L_512A5F;
L_512A01:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (!f.zf) goto L_512A0E;
    goto L_512A0A;
L_512A0A:
    ebx = (uint32_t)(edi);
    goto L_512A4E;
L_512A0E:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x2F64u));
    esp -= 4; M32(esp) = 0x512A24u; SPILL(); f_5157D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x104u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x512A3Du; SPILL(); f_5161E0(c); RELOAD();
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_512A4E:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
L_512A5F:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    if (f.zf) goto L_512A90;
    goto L_512A76;
L_512A76:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_512A90;
    goto L_512A7C;
L_512A7C:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_512A90;
    goto L_512A83;
L_512A83:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512A90;
    goto L_512A8C;
L_512A8C:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_512A90:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_512AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_512AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512B15;
    goto L_512AEA;
L_512AEA:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512B15;
    goto L_512AF0;
L_512AF0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512B15;
    goto L_512AF9;
L_512AF9:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512B06;
    goto L_512AFE;
L_512AFE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x512B03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_512B06:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512B15;
    goto L_512B11;
L_512B11:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_512B15:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512B74;
    goto L_512B47;
L_512B47:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512B74;
    goto L_512B4D;
L_512B4D:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512B74;
    goto L_512B56;
L_512B56:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512B60;
    goto L_512B5B;
L_512B5B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x512B60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_512B60:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512B74;
    goto L_512B6B;
L_512B6B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_512B74:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x80000000u, &f);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    c->xmm[1] = c->xmm[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    if (f.zf) goto L_512BA7;
    goto L_512B96;
L_512B96:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x512B9Du; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
L_512BA7:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_512BBA;
    goto L_512BB0;
L_512BB0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x512BB7u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
L_512BBA:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_512C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_512C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512C82;
    goto L_512C57;
L_512C57:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512C82;
    goto L_512C5D;
L_512C5D:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512C82;
    goto L_512C66;
L_512C66:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512C73;
    goto L_512C6B;
L_512C6B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x512C70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_512C73:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512C82;
    goto L_512C7E;
L_512C7E:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_512C82:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512CE1;
    goto L_512CB4;
L_512CB4:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512CE1;
    goto L_512CBA;
L_512CBA:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512CE1;
    goto L_512CC3;
L_512CC3:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512CCD;
    goto L_512CC8;
L_512CC8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x512CCDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_512CCD:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512CE1;
    goto L_512CD8;
L_512CD8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_512CE1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)sub32(ecx, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_512D2C;
    goto L_512CF7;
L_512CF7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edx, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_512D24;
    goto L_512D02;
L_512D02:
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_512D1A;
    goto L_512D06;
L_512D06:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_512D16;
    goto L_512D0E;
L_512D0E:
    (void)logic32((uint32_t)(edx & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512D1A;
    goto L_512D16;
L_512D16:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_512D3E;
L_512D1A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x512D22u; SPILL(); f_515EE0(c); RELOAD();
    goto L_512D3E;
L_512D24:
    (void)sub32(ecx, (uint32_t)0x80000000u, &f);
    if (!f.zf) goto L_512D3E;
    goto L_512D2C;
L_512D2C:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(((uint8_t)eax));
    if (f.zf) { eax = (uint32_t)(ecx); }
L_512D3E:
    TS8((uint32_t)(esi + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x2u));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_512D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_512D90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512DEF;
    goto L_512DC2;
L_512DC2:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512DEF;
    goto L_512DC8;
L_512DC8:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512DEF;
    goto L_512DD1;
L_512DD1:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512DDB;
    goto L_512DD6;
L_512DD6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x512DDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_512DDB:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512DEF;
    goto L_512DE6;
L_512DE6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_512DEF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_512E0D;
    goto L_512E01;
L_512E01:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x512E08u; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    goto L_512E0F;
L_512E0D:
    eax = (uint32_t)(logic32(0, &f));
L_512E0F:
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x8u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_512E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_512E50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2F60u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2F64u, &f));
    esp -= 4; M32(esp) = 0x512E7Cu; SPILL(); f_5157D0(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x512E86u; SPILL(); f_516090(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    if (f.zf) goto L_512EB4;
    goto L_512E9A;
L_512E9A:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_512EB4;
    goto L_512EA0;
L_512EA0:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_512EB4;
    goto L_512EA7;
L_512EA7:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512EB4;
    goto L_512EB0;
L_512EB0:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_512EB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_512ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_512ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(ebx + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4304u)), &f)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512F36;
    goto L_512F0B;
L_512F0B:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512F36;
    goto L_512F11;
L_512F11:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512F36;
    goto L_512F1A;
L_512F1A:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512F27;
    goto L_512F1F;
L_512F1F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x512F24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_512F27:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512F36;
    goto L_512F32;
L_512F32:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)edi), &f)));
L_512F36:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(edi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4304u)), &f)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512F95;
    goto L_512F68;
L_512F68:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_512F95;
    goto L_512F6E;
L_512F6E:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_512F95;
    goto L_512F77;
L_512F77:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_512F81;
    goto L_512F7C;
L_512F7C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x512F81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_512F81:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_512F95;
    goto L_512F8C;
L_512F8C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_512F95:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(ecx, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5130A4;
    goto L_512FAD;
L_512FAD:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5130A4;
    goto L_512FBA;
L_512FBA:
    eax = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_51305D;
    goto L_512FC5;
L_512FC5:
    if (f.zf) goto L_513118;
    goto L_512FCB;
L_512FCB:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_5130B8;
    goto L_512FD5;
L_512FD5:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x513178u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x513164u)); goto L_dispatch; }
L_512FE3:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x512FEAu; SPILL(); f_515AD0(c); RELOAD();
    (void)sub16(((uint16_t)eax), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_5130B8;
    goto L_512FF4;
L_512FF4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x51300Fu; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51301Au; SPILL(); f_4FD640(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_513020:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_513020;
    goto L_513027;
L_513027:
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    goto L_5130B2;
L_513035:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51303Cu; SPILL(); f_515E50(c); RELOAD();
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    goto L_5130B2;
L_513048:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51304Fu; SPILL(); f_5159D0(c); RELOAD();
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(edi + 0xCu)) = c->xmm[0].u[0];
    goto L_5130B2;
L_51305D:
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if (f.zf) goto L_51314E;
    goto L_513068;
L_513068:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_513118;
    goto L_513073;
L_513073:
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if (!f.zf) goto L_5130B8;
    goto L_51307A;
L_51307A:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x513081u; SPILL(); f_515AA0(c); RELOAD();
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51308Au; SPILL(); f_515AD0(c); RELOAD();
    (void)sub16(((uint16_t)eax), (uint16_t)0x62u, &f);
    if (!f.zf) goto L_513136;
    goto L_513094;
L_513094:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
L_51309E:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5130A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5130B8;
    goto L_5130A4;
L_5130A4:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
L_5130B2:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
L_5130B8:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    if (f.zf) goto L_5130E9;
    goto L_5130CF;
L_5130CF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5130E9;
    goto L_5130D5;
L_5130D5:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_5130E9;
    goto L_5130DC;
L_5130DC:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5130E9;
    goto L_5130E5;
L_5130E5:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_5130E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_513118:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_513134;
    goto L_513120;
L_513120:
    (void)sub32(ecx, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_513134;
    goto L_513128;
L_513128:
    (void)sub32(ecx, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_513134;
    goto L_513130;
L_513130:
    esi = (uint32_t)(logic32(0, &f));
    goto L_513136;
L_513134:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
L_513136:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x51313Du; SPILL(); f_515AD0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    goto L_51309E;
L_51314E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x513157u; SPILL(); f_515AA0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51315Eu; SPILL(); f_50E8A0(c); RELOAD();
    goto L_5130B8;
L_dispatch:
    switch (jt_) { case 0x512ED0u: goto L_512ED0; case 0x512F0Bu: goto L_512F0B; case 0x512F11u: goto L_512F11; case 0x512F1Au: goto L_512F1A; case 0x512F1Fu: goto L_512F1F; case 0x512F27u: goto L_512F27; case 0x512F32u: goto L_512F32; case 0x512F36u: goto L_512F36; case 0x512F68u: goto L_512F68; case 0x512F6Eu: goto L_512F6E; case 0x512F77u: goto L_512F77; case 0x512F7Cu: goto L_512F7C; case 0x512F81u: goto L_512F81; case 0x512F8Cu: goto L_512F8C; case 0x512F95u: goto L_512F95; case 0x512FADu: goto L_512FAD; case 0x512FBAu: goto L_512FBA; case 0x512FC5u: goto L_512FC5; case 0x512FCBu: goto L_512FCB; case 0x512FD5u: goto L_512FD5; case 0x512FE3u: goto L_512FE3; case 0x512FF4u: goto L_512FF4; case 0x513020u: goto L_513020; case 0x513027u: goto L_513027; case 0x513035u: goto L_513035; case 0x513048u: goto L_513048; case 0x51305Du: goto L_51305D; case 0x513068u: goto L_513068; case 0x513073u: goto L_513073; case 0x51307Au: goto L_51307A; case 0x513094u: goto L_513094; case 0x51309Eu: goto L_51309E; case 0x5130A4u: goto L_5130A4; case 0x5130B2u: goto L_5130B2; case 0x5130B8u: goto L_5130B8; case 0x5130CFu: goto L_5130CF; case 0x5130D5u: goto L_5130D5; case 0x5130DCu: goto L_5130DC; case 0x5130E5u: goto L_5130E5; case 0x5130E9u: goto L_5130E9; case 0x513118u: goto L_513118; case 0x513120u: goto L_513120; case 0x513128u: goto L_513128; case 0x513130u: goto L_513130; case 0x513134u: goto L_513134; case 0x513136u: goto L_513136; case 0x51314Eu: goto L_51314E; default: SPILL(); rt_call(c, jt_); return; }
}

void f_513164(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_513164:
    TS8((uint32_t)(ecx), (uint8_t)(sbb8(TL8((uint32_t)(ecx)), ((uint8_t)(edx >> 8)), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0xE3005130u), (uint8_t)(add8(TL8((uint32_t)(0xE3005130u)), ((uint8_t)(edx >> 8)), &f)));
    /* bcd das */
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x30u), (uint8_t)(add8(TL8((uint32_t)(eax + 0x30u)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x5130u), (uint8_t)(add8(TL8((uint32_t)(eax + 0x5130u)), ((uint8_t)(ebx >> 8)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    M32((uint32_t)(esp + eax)) = (uint32_t)(add32(M32((uint32_t)(esp + eax)), eax, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x3u, &f));
    SPILL(); rt_int3(c, 0x513188u);
    { SPILL(); rt_call(c, 0x513189u); return; }
}

void f_513178(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_513178:
    M8((uint32_t)(esp + eax)) = (uint8_t)(add8(M8((uint32_t)(esp + eax)), ((uint8_t)eax), &f));
    M32((uint32_t)(esp + eax)) = (uint32_t)(add32(M32((uint32_t)(esp + eax)), eax, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x3u, &f));
    SPILL(); rt_int3(c, 0x513188u);
    { SPILL(); rt_call(c, 0x513189u); return; }
}

void f_513190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_513190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(ebx + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4304u)), &f)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5131F2;
    goto L_5131C7;
L_5131C7:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5131F2;
    goto L_5131CD;
L_5131CD:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5131F2;
    goto L_5131D6;
L_5131D6:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5131E3;
    goto L_5131DB;
L_5131DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5131E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_5131E3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5131F2;
    goto L_5131EE;
L_5131EE:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)edi), &f)));
L_5131F2:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(edi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4304u)), &f)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513254;
    goto L_513224;
L_513224:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_513254;
    goto L_51322A;
L_51322A:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_513254;
    goto L_513233;
L_513233:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_513240;
    goto L_513238;
L_513238:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51323Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_513240:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513254;
    goto L_51324B;
L_51324B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_513254:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5132B9;
    goto L_513289;
L_513289:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5132B9;
    goto L_51328F;
L_51328F:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5132B9;
    goto L_513298;
L_513298:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5132A2;
    goto L_51329D;
L_51329D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5132A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5132A2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5132B9;
    goto L_5132B0;
L_5132B0:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_5132B9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_513321;
    goto L_5132CC;
L_5132CC:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_513321;
    goto L_5132D5;
L_5132D5:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_5132EA;
    goto L_5132DC;
L_5132DC:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_5132EA;
    goto L_5132E3;
L_5132E3:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_513321;
    goto L_5132EA;
L_5132EA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_513321;
    goto L_5132F3;
L_5132F3:
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x80u, &f);
    ecx = (uint32_t)(edi);
    if (!f.zf) goto L_51330F;
    goto L_5132FE;
L_5132FE:
    esp -= 4; M32(esp) = 0x513303u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51330Du; SPILL(); f_50E830(c); RELOAD();
    goto L_513321;
L_51330F:
    esp -= 4; M32(esp) = 0x513314u; SPILL(); f_515AD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x10u)); esp -= 4; M32(esp) = 0x513321u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_513321:
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_513360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_513360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5133BF;
    goto L_513392;
L_513392:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5133BF;
    goto L_513398;
L_513398:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5133BF;
    goto L_5133A1;
L_5133A1:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5133AB;
    goto L_5133A6;
L_5133A6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5133ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5133AB:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5133BF;
    goto L_5133B6;
L_5133B6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_5133BF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_513406;
    goto L_5133D2;
L_5133D2:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_5133F9;
    goto L_5133D7;
L_5133D7:
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (!f.zf) goto L_51341A;
    goto L_5133DC;
L_5133DC:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5133E3u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633ABCu));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    goto L_513414;
L_5133F9:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x513400u; SPILL(); f_515E50(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_51340D;
L_513406:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x1u));
L_51340D:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x4u));
L_513414:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_51341A:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    if (f.zf) goto L_513448;
    goto L_51342E;
L_51342E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_513448;
    goto L_513434;
L_513434:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_513448;
    goto L_51343B;
L_51343B:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513448;
    goto L_513444;
L_513444:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_513448:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_513470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_513470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5134CF;
    goto L_5134A2;
L_5134A2:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5134CF;
    goto L_5134A8;
L_5134A8:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5134CF;
    goto L_5134B1;
L_5134B1:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5134BB;
    goto L_5134B6;
L_5134B6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5134BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5134BB:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5134CF;
    goto L_5134C6;
L_5134C6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_5134CF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_513516;
    goto L_5134E2;
L_5134E2:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_513509;
    goto L_5134E7;
L_5134E7:
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (!f.zf) goto L_51352A;
    goto L_5134EC;
L_5134EC:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5134F3u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633ABCu));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    goto L_513524;
L_513509:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x513510u; SPILL(); f_515E50(c); RELOAD();
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_51351D;
L_513516:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_51351D:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x4u));
L_513524:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_51352A:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    if (f.zf) goto L_513558;
    goto L_51353E;
L_51353E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_513558;
    goto L_513544;
L_513544:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_513558;
    goto L_51354B;
L_51354B:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513558;
    goto L_513554;
L_513554:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_513558:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_513580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_513580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59EC58u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x70u, &f));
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
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51360D;
    goto L_5135E0;
L_5135E0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51360D;
    goto L_5135E6;
L_5135E6:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_51360D;
    goto L_5135EF;
L_5135EF:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5135F9;
    goto L_5135F4;
L_5135F4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5135F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5135F9:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51360D;
    goto L_513604;
L_513604:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_51360D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51366F;
    goto L_513642;
L_513642:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51366F;
    goto L_513648;
L_513648:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_51366F;
    goto L_513651;
L_513651:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51365B;
    goto L_513656;
L_513656:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51365Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51365B:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51366F;
    goto L_513666;
L_513666:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_51366F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5136D1;
    goto L_5136A4;
L_5136A4:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5136D1;
    goto L_5136AA;
L_5136AA:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_5136D1;
    goto L_5136B3;
L_5136B3:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5136BD;
    goto L_5136B8;
L_5136B8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5136BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5136BD:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5136D1;
    goto L_5136C8;
L_5136C8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_5136D1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_513788;
    goto L_5136EC;
L_5136EC:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5136F3u; SPILL(); f_515E50(c); RELOAD();
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_513771;
    goto L_5136FE;
L_5136FE:
L_513700:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513759;
    goto L_51372C;
L_51372C:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_513759;
    goto L_513732;
L_513732:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_513759;
    goto L_51373B;
L_51373B:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_513745;
    goto L_513740;
L_513740:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x513745u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_513745:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513759;
    goto L_513750;
L_513750:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_513759:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    M32((uint32_t)(ebp + edi*4 + 0xFFFFFFC4u)) = (uint32_t)(eax);
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_513700;
    goto L_51376E;
L_51376E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
L_513771:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_513788:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51384D;
    goto L_513799;
L_513799:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51384D;
    goto L_5137A9;
L_5137A9:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_51390E;
    goto L_5137B4;
L_5137B4:
    if (f.zf) goto L_513927;
    goto L_5137BA;
L_5137BA:
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_513902;
    goto L_5137C5;
L_5137C5:
    if (f.zf) goto L_513927;
    goto L_5137CB;
L_5137CB:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_5137DB;
    goto L_5137D0;
L_5137D0:
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if (f.zf) goto L_513927;
    goto L_5137D9;
L_5137D9:
    goto L_51384D;
L_5137DB:
    esp -= 4; M32(esp) = 0x5137E0u; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5137ECu; SPILL(); f_50E9B0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x70u)); esp -= 4; M32(esp) = 0x513810u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51382Eu; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51383Bu; SPILL(); f_50EE40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    esp -= 4; M32(esp) = 0x51384Au; SPILL(); f_50EA40(c); RELOAD();
L_51384A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
L_51384D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_513896;
    goto L_513855;
L_513855:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    if (f.zf) goto L_513883;
    goto L_513869;
L_513869:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_513883;
    goto L_51386F;
L_51386F:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_513883;
    goto L_513876;
L_513876:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513883;
    goto L_51387F;
L_51387F:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_513883:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
L_513896:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_5138BA;
    goto L_51389C;
L_51389C:
L_5138A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFC4u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_5138A0;
    goto L_5138BA;
L_5138BA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5138FCu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_513902:
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (f.zf) goto L_513927;
    goto L_513909;
L_513909:
    goto L_51384D;
L_51390E:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_513927;
    goto L_513915;
L_513915:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_513927;
    goto L_51391C;
L_51391C:
    (void)sub32(eax, (uint32_t)0x8000u, &f);
    if (!f.zf) goto L_51384D;
    goto L_513927;
L_513927:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_513940;
    goto L_51392E;
L_51392E:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_513940;
    goto L_513935;
L_513935:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_51384D;
    goto L_513940;
L_513940:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51384D;
    goto L_51394D;
L_51394D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x70u)); esp -= 4; M32(esp) = 0x51396Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x513990u; SPILL(); f_515AD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = 0x51399Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = 0x5139BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51384A;
    goto L_5139C4;
L_5139C4:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_5139FE;
    goto L_5139E3;
L_5139E3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x70u)); esp -= 4; M32(esp) = 0x5139F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if (f.zf) goto L_51384A;
    goto L_5139FE;
L_5139FE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    goto L_513896;
}

void f_513A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_513A10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513A6F;
    goto L_513A42;
L_513A42:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_513A6F;
    goto L_513A48;
L_513A48:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_513A6F;
    goto L_513A51;
L_513A51:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_513A5B;
    goto L_513A56;
L_513A56:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x513A5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_513A5B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513A6F;
    goto L_513A66;
L_513A66:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_513A6F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513A86;
    goto L_513A82;
L_513A82:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_513AA1;
L_513A86:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_513A9F;
    goto L_513A8D;
L_513A8D:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_513A9B;
    goto L_513A94;
L_513A94:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_513A9F;
    goto L_513A9B;
L_513A9B:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_513AA1;
L_513A9F:
    edi = (uint32_t)(logic32(0, &f));
L_513AA1:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x2F64u));
    esp -= 4; M32(esp) = 0x513AB7u; SPILL(); f_5157D0(c); RELOAD();
    edx = (uint32_t)(eax);
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x80000u));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_513B0A;
    goto L_513AEF;
L_513AEF:
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), (uint32_t)0x80u, &f);
    if (!f.zf) goto L_513B0A;
    goto L_513AF8;
L_513AF8:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x104u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x513B0Au; SPILL(); f_50E920(c); RELOAD();
L_513B0A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_513B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_513B30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513B92;
    goto L_513B67;
L_513B67:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_513B92;
    goto L_513B6D;
L_513B6D:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_513B92;
    goto L_513B76;
L_513B76:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_513B83;
    goto L_513B7B;
L_513B7B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x513B80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_513B83:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513B92;
    goto L_513B8E;
L_513B8E:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_513B92:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513BF1;
    goto L_513BC4;
L_513BC4:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_513BF1;
    goto L_513BCA;
L_513BCA:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_513BF1;
    goto L_513BD3;
L_513BD3:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_513BDD;
    goto L_513BD8;
L_513BD8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x513BDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_513BDD:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513BF1;
    goto L_513BE8;
L_513BE8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_513BF1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_513C27;
    goto L_513C08;
L_513C08:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_513C23;
    goto L_513C0D;
L_513C0D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_513C1E;
    goto L_513C12;
L_513C12:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    if (!f.zf) goto L_513C27;
    goto L_513C17;
L_513C17:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(edi + 0xCu)))));
    goto L_513C27;
L_513C1E:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    goto L_513C27;
L_513C23:
    esi = (uint32_t)(TL8((uint32_t)(edi + 0xCu)));
L_513C27:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_513C54;
    goto L_513C31;
L_513C31:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_513C50;
    goto L_513C36;
L_513C36:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_513C4B;
    goto L_513C3B;
L_513C3B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    if (f.zf) goto L_513C44;
    goto L_513C40;
L_513C40:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_513C54;
L_513C44:
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(edx + 0xCu)))));
    goto L_513C54;
L_513C4B:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    goto L_513C54;
L_513C50:
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xCu)));
L_513C54:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_513CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_513CB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513D12;
    goto L_513CE7;
L_513CE7:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_513D12;
    goto L_513CED;
L_513CED:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_513D12;
    goto L_513CF6;
L_513CF6:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_513D03;
    goto L_513CFB;
L_513CFB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x513D00u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_513D03:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513D12;
    goto L_513D0E;
L_513D0E:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_513D12:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513D71;
    goto L_513D44;
L_513D44:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_513D71;
    goto L_513D4A;
L_513D4A:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_513D71;
    goto L_513D53;
L_513D53:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_513D5D;
    goto L_513D58;
L_513D58:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x513D5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_513D5D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513D71;
    goto L_513D68;
L_513D68:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_513D71:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_513DA7;
    goto L_513D88;
L_513D88:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_513DA3;
    goto L_513D8D;
L_513D8D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_513D9E;
    goto L_513D92;
L_513D92:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    if (!f.zf) goto L_513DA7;
    goto L_513D97;
L_513D97:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(edi + 0xCu)))));
    goto L_513DA7;
L_513D9E:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    goto L_513DA7;
L_513DA3:
    esi = (uint32_t)(TL8((uint32_t)(edi + 0xCu)));
L_513DA7:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_513DD4;
    goto L_513DB1;
L_513DB1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_513DD0;
    goto L_513DB6;
L_513DB6:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_513DCB;
    goto L_513DBB;
L_513DBB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    if (f.zf) goto L_513DC4;
    goto L_513DC0;
L_513DC0:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_513DD4;
L_513DC4:
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(edx + 0xCu)))));
    goto L_513DD4;
L_513DCB:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    goto L_513DD4;
L_513DD0:
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xCu)));
L_513DD4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | esi), &f));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_513D76(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_513D76:
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)(edx >> 8)), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_513DA7;
    goto L_513D88;
L_513D88:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_513DA3;
    goto L_513D8D;
L_513D8D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_513D9E;
    goto L_513D92;
L_513D92:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    if (!f.zf) goto L_513DA7;
    goto L_513D97;
L_513D97:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(edi + 0xCu)))));
    goto L_513DA7;
L_513D9E:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    goto L_513DA7;
L_513DA3:
    esi = (uint32_t)(TL8((uint32_t)(edi + 0xCu)));
L_513DA7:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_513DD4;
    goto L_513DB1;
L_513DB1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_513DD0;
    goto L_513DB6;
L_513DB6:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_513DCB;
    goto L_513DBB;
L_513DBB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    if (f.zf) goto L_513DC4;
    goto L_513DC0;
L_513DC0:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_513DD4;
L_513DC4:
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(edx + 0xCu)))));
    goto L_513DD4;
L_513DCB:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    goto L_513DD4;
L_513DD0:
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xCu)));
L_513DD4:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | esi), &f));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_513E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_513E30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513E92;
    goto L_513E67;
L_513E67:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_513E92;
    goto L_513E6D;
L_513E6D:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_513E92;
    goto L_513E76;
L_513E76:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_513E83;
    goto L_513E7B;
L_513E7B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x513E80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_513E83:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513E92;
    goto L_513E8E;
L_513E8E:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_513E92:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513EF1;
    goto L_513EC4;
L_513EC4:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_513EF1;
    goto L_513ECA;
L_513ECA:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_513EF1;
    goto L_513ED3;
L_513ED3:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_513EDD;
    goto L_513ED8;
L_513ED8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x513EDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_513EDD:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_513EF1;
    goto L_513EE8;
L_513EE8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_513EF1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_513F27;
    goto L_513F08;
L_513F08:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_513F23;
    goto L_513F0D;
L_513F0D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_513F1E;
    goto L_513F12;
L_513F12:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    if (!f.zf) goto L_513F27;
    goto L_513F17;
L_513F17:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(edi + 0xCu)))));
    goto L_513F27;
L_513F1E:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    goto L_513F27;
L_513F23:
    esi = (uint32_t)(TL8((uint32_t)(edi + 0xCu)));
L_513F27:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_513F54;
    goto L_513F31;
L_513F31:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_513F50;
    goto L_513F36;
L_513F36:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_513F4B;
    goto L_513F3B;
L_513F3B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    if (f.zf) goto L_513F44;
    goto L_513F40;
L_513F40:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_513F54;
L_513F44:
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(edx + 0xCu)))));
    goto L_513F54;
L_513F4B:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    goto L_513F54;
L_513F50:
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xCu)));
L_513F54:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esi), &f));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_513FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_513FB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514012;
    goto L_513FE7;
L_513FE7:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_514012;
    goto L_513FED;
L_513FED:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_514012;
    goto L_513FF6;
L_513FF6:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_514003;
    goto L_513FFB;
L_513FFB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x514000u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_514003:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514012;
    goto L_51400E;
L_51400E:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_514012:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514071;
    goto L_514044;
L_514044:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_514071;
    goto L_51404A;
L_51404A:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_514071;
    goto L_514053;
L_514053:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51405D;
    goto L_514058;
L_514058:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51405Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51405D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514071;
    goto L_514068;
L_514068:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_514071:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5140A7;
    goto L_514088;
L_514088:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_5140A3;
    goto L_51408D;
L_51408D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_51409E;
    goto L_514092;
L_514092:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    if (!f.zf) goto L_5140A7;
    goto L_514097;
L_514097:
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(edi + 0xCu)))));
    goto L_5140A7;
L_51409E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    goto L_5140A7;
L_5140A3:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0xCu)));
L_5140A7:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5140D4;
    goto L_5140B1;
L_5140B1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_5140D0;
    goto L_5140B6;
L_5140B6:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_5140CB;
    goto L_5140BB;
L_5140BB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    if (f.zf) goto L_5140C4;
    goto L_5140C0;
L_5140C0:
    esi = (uint32_t)(logic32(0, &f));
    goto L_5140D4;
L_5140C4:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(edx + 0xCu)))));
    goto L_5140D4;
L_5140CB:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    goto L_5140D4;
L_5140D0:
    esi = (uint32_t)(TL8((uint32_t)(edx + 0xCu)));
L_5140D4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x4u));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_514130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_514130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514192;
    goto L_514167;
L_514167:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_514192;
    goto L_51416D;
L_51416D:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_514192;
    goto L_514176;
L_514176:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_514183;
    goto L_51417B;
L_51417B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x514180u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_514183:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514192;
    goto L_51418E;
L_51418E:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_514192:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5141F1;
    goto L_5141C4;
L_5141C4:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5141F1;
    goto L_5141CA;
L_5141CA:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5141F1;
    goto L_5141D3;
L_5141D3:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5141DD;
    goto L_5141D8;
L_5141D8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5141DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5141DD:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5141F1;
    goto L_5141E8;
L_5141E8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_5141F1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_514227;
    goto L_514208;
L_514208:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_514223;
    goto L_51420D;
L_51420D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_51421E;
    goto L_514212;
L_514212:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    if (!f.zf) goto L_514227;
    goto L_514217;
L_514217:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(edi + 0xCu)))));
    goto L_514227;
L_51421E:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    goto L_514227;
L_514223:
    esi = (uint32_t)(TL8((uint32_t)(edi + 0xCu)));
L_514227:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_514239;
    goto L_514230;
L_514230:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x514237u; SPILL(); f_515E50(c); RELOAD();
    edx = (uint32_t)(eax);
L_514239:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x4u));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_514290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_514290:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5142F2;
    goto L_5142C7;
L_5142C7:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5142F2;
    goto L_5142CD;
L_5142CD:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5142F2;
    goto L_5142D6;
L_5142D6:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5142E3;
    goto L_5142DB;
L_5142DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5142E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_5142E3:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5142F2;
    goto L_5142EE;
L_5142EE:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_5142F2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514351;
    goto L_514324;
L_514324:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_514351;
    goto L_51432A;
L_51432A:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_514351;
    goto L_514333;
L_514333:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51433D;
    goto L_514338;
L_514338:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51433Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51433D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514351;
    goto L_514348;
L_514348:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_514351:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)sub32(ecx, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_514386;
    goto L_514365;
L_514365:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_514386;
    goto L_51436F;
L_51436F:
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_51437C;
    goto L_514373;
L_514373:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x14u), &f);
    if (f.zf) goto L_514386;
    goto L_514378;
L_514378:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x14u), &f);
    if (f.zf) goto L_514386;
    goto L_51437C;
L_51437C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x514384u; SPILL(); f_515EE0(c); RELOAD();
    goto L_514388;
L_514386:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_514388:
    TS8((uint32_t)(esi + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x2u));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5143E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5143E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514445;
    goto L_51441A;
L_51441A:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_514445;
    goto L_514420;
L_514420:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_514445;
    goto L_514429;
L_514429:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_514436;
    goto L_51442E;
L_51442E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x514433u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_514436:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514445;
    goto L_514441;
L_514441:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_514445:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5144A4;
    goto L_514477;
L_514477:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5144A4;
    goto L_51447D;
L_51447D:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5144A4;
    goto L_514486;
L_514486:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_514490;
    goto L_51448B;
L_51448B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x514490u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_514490:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5144A4;
    goto L_51449B;
L_51449B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_5144A4:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x80000000u, &f);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    if (f.zf) goto L_5144D4;
    goto L_5144C3;
L_5144C3:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5144CAu; SPILL(); f_5159D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_5144D4:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5144E4;
    goto L_5144DD;
L_5144DD:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5144E4u; SPILL(); f_5159D0(c); RELOAD();
L_5144E4:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFFCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_514540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_514540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51459F;
    goto L_514572;
L_514572:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51459F;
    goto L_514578;
L_514578:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51459F;
    goto L_514581;
L_514581:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51458B;
    goto L_514586;
L_514586:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51458Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51458B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51459F;
    goto L_514596;
L_514596:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_51459F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)sub32(TL32((uint32_t)(edx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5145BA;
    goto L_5145B3;
L_5145B3:
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x5145BAu; SPILL(); f_515940(c); RELOAD();
L_5145BA:
    TS8((uint32_t)(edx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x2u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_514600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_514600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x2618u)));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0xF4u)), &f);
    if ((f.cf || f.zf)) goto L_514660;
    goto L_51464A;
L_51464A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x2618u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xF4u)));
    goto L_51466A;
L_514660:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)sub32(ecx, eax, &f);
    if (f.cf) { ecx = (uint32_t)(eax); }
L_51466A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x2618u)));
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) | (uint8_t)0x40u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x2618u)));
    esp -= 4; M32(esp) = 0x51469Cu; SPILL(); f_51A300(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5146B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5146B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4304u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x2F60u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2EA4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x2E24u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5146FC;
    goto L_5146E9;
L_5146E9:
    (void)sub16(TL16((uint32_t)(ecx + 0x24u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_5146FC;
    goto L_5146F0;
L_5146F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5146FAu; SPILL(); f_4A8560(c); RELOAD();
    goto L_514711;
L_5146FC:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_514711;
    goto L_514705;
L_514705:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x514711u; SPILL(); f_524910(c); RELOAD();
L_514711:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51473B;
    goto L_51471A;
L_51471A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51473B;
    goto L_514720;
L_514720:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_51473B;
    goto L_514727;
L_514727:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_51473B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_514750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_514750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59EC8Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_514810;
    goto L_514781;
L_514781:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5147A7;
    goto L_51478A;
L_51478A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x514795u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51479Du; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5147A4u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5147A7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5147B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5147B9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5147C0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5147CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5147E9;
    goto L_5147DB;
L_5147DB:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x4u), (uint16_t)(((uint16_t)eax)));
    goto L_5147EB;
L_5147E9:
    esi = (uint32_t)(logic32(0, &f));
L_5147EB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x104u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x514810u; SPILL(); f_517010(c); RELOAD();
L_514810:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_514830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_514830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_514882;
    goto L_514854;
L_514854:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_514882;
    goto L_514859;
L_514859:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x514861u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51486Cu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_514884;
    goto L_514874;
L_514874:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51487Du; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    goto L_514884;
L_514882:
    ecx = (uint32_t)(logic32(0, &f));
L_514884:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x15Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5148AD;
    goto L_5148A9;
L_5148A9:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_5148C3;
L_5148AD:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5148B5u; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_5148C1;
    goto L_5148BD;
L_5148BD:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_5148C3;
L_5148C1:
    ecx = (uint32_t)(eax);
L_5148C3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x2618u)));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0xF4u)), &f);
    if ((f.cf || f.zf)) goto L_5148EF;
    goto L_5148D9;
L_5148D9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x2618u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xF4u)));
    goto L_5148FA;
L_5148EF:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) { ecx = (uint32_t)(eax); }
L_5148FA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2718u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x2618u)));
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) | (uint8_t)0x40u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x2618u)));
    esp -= 4; M32(esp) = 0x51492Cu; SPILL(); f_51A300(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_514940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_514940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51499A;
    goto L_514968;
L_514968:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_51499A;
    goto L_51496D;
L_51496D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x514975u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x514980u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_51498C;
    goto L_514988;
L_514988:
    edi = (uint32_t)(ecx);
    goto L_51499C;
L_51498C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x514995u; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    goto L_51499C;
L_51499A:
    edi = (uint32_t)(logic32(0, &f));
L_51499C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x2Cu));
    esp -= 4; M32(esp) = 0x5149A8u; SPILL(); f_5156D0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_514A17;
    goto L_5149AC;
L_5149AC:
    esp -= 4; M32(esp) = 0x5149B1u; SPILL(); f_520650(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5149C0;
    goto L_5149BC;
L_5149BC:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Cu)), &f)));
L_5149C0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x104u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5149F8u; SPILL(); f_4A8090(c); RELOAD();
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x2Cu));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x514A0Au; SPILL(); f_515560(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x22u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_514A17:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x22u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_514A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_514A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_514AC5;
    goto L_514A4D;
L_514A4D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_514A52:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x2F64u));
    esp -= 4; M32(esp) = 0x514A68u; SPILL(); f_5157D0(c); RELOAD();
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x514A79u; SPILL(); f_50F400(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    if (f.zf) goto L_514AA7;
    goto L_514A8D;
L_514A8D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_514AA7;
    goto L_514A93;
L_514A93:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_514AA7;
    goto L_514A9A;
L_514A9A:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514AA7;
    goto L_514AA3;
L_514AA3:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_514AA7:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x4u)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.sf != f.of)) goto L_514A52;
    goto L_514AC3;
L_514AC3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_514AC5:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}


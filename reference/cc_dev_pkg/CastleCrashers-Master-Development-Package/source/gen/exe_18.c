#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_477360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_477360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x591ED7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(ebx), (uint32_t)(inc32(TL32((uint32_t)(ebx)), &f)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4773C1;
    goto L_4773A4;
L_4773A4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4773AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4773B7u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4773BEu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4773C1:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4773CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4773D3u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4773DAu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4773E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_477407;
    goto L_4773F6;
L_4773F6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477405u; SPILL(); f_47E090(c); RELOAD();
    goto L_477409;
L_477407:
    eax = (uint32_t)(logic32(0, &f));
L_477409:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_477419;
    goto L_477411;
L_477411:
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_477419:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    edx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x477427u; SPILL(); f_4782E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477437u; SPILL(); f_477D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_477462;
    goto L_477442;
L_477442:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_477462;
    goto L_477448;
L_477448:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x477457u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x477462u; SPILL(); f_42B860(c); RELOAD();
L_477462:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_47748D;
    goto L_47746D;
L_47746D:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_47748D;
    goto L_477473;
L_477473:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x477482u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x47748Du; SPILL(); f_42B860(c); RELOAD();
L_47748D:
    eax = (uint32_t)(edi);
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

void f_4774B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4774B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x591F27u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(ebx), (uint32_t)(inc32(TL32((uint32_t)(ebx)), &f)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_477511;
    goto L_4774F4;
L_4774F4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4774FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x477507u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x47750Eu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_477511:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x47751Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477523u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x47752Au; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x477538u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_477555;
    goto L_477546;
L_477546:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477553u; SPILL(); f_47D6C0(c); RELOAD();
    goto L_477557;
L_477555:
    eax = (uint32_t)(logic32(0, &f));
L_477557:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_477567;
    goto L_47755F;
L_47755F:
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_477567:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    edx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x477575u; SPILL(); f_4782E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477585u; SPILL(); f_477D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4775B0;
    goto L_477590;
L_477590:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4775B0;
    goto L_477596;
L_477596:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4775A5u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4775B0u; SPILL(); f_42B860(c); RELOAD();
L_4775B0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4775DB;
    goto L_4775BB;
L_4775BB:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4775DB;
    goto L_4775C1;
L_4775C1:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4775D0u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4775DBu; SPILL(); f_42B860(c); RELOAD();
L_4775DB:
    eax = (uint32_t)(edi);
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

void f_477600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_477600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x591F77u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(ebx), (uint32_t)(inc32(TL32((uint32_t)(ebx)), &f)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_477661;
    goto L_477644;
L_477644:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x47764Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x477657u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x47765Eu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_477661:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x47766Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477673u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x47767Au; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x477688u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_47769F;
    goto L_477696;
L_477696:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x47769Du; SPILL(); f_47D3D0(c); RELOAD();
    goto L_4776A1;
L_47769F:
    eax = (uint32_t)(logic32(0, &f));
L_4776A1:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4776B1;
    goto L_4776A9;
L_4776A9:
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_4776B1:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    edx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x4776BFu; SPILL(); f_4782E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4776CFu; SPILL(); f_477D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4776FA;
    goto L_4776DA;
L_4776DA:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4776FA;
    goto L_4776E0;
L_4776E0:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4776EFu; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4776FAu; SPILL(); f_42B860(c); RELOAD();
L_4776FA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_477725;
    goto L_477705;
L_477705:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_477725;
    goto L_47770B;
L_47770B:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47771Au; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x477725u; SPILL(); f_42B860(c); RELOAD();
L_477725:
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_477740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_477740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x591FC7u; esp -= 4; M32(esp) = v_; }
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
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(ebx), (uint32_t)(inc32(TL32((uint32_t)(ebx)), &f)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_47779F;
    goto L_477782;
L_477782:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x47778Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x477795u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x47779Cu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_47779F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4777AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4777B1u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4777B8u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4777C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4777E6;
    goto L_4777D4;
L_4777D4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4777E4u; SPILL(); f_4819D0(c); RELOAD();
    goto L_4777E8;
L_4777E6:
    eax = (uint32_t)(logic32(0, &f));
L_4777E8:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4777F8;
    goto L_4777F0;
L_4777F0:
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_4777F8:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    edx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x477806u; SPILL(); f_4782E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477816u; SPILL(); f_477D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_477841;
    goto L_477821;
L_477821:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_477841;
    goto L_477827;
L_477827:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x477836u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x477841u; SPILL(); f_42B860(c); RELOAD();
L_477841:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_47786C;
    goto L_47784C;
L_47784C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_47786C;
    goto L_477852;
L_477852:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x477861u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x47786Cu; SPILL(); f_42B860(c); RELOAD();
L_47786C:
    eax = (uint32_t)(edi);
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

void f_477890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_477890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59203Au; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(ebx), (uint32_t)(inc32(TL32((uint32_t)(ebx)), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4778F9;
    goto L_4778DC;
L_4778DC:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4778E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4778EFu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4778F6u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4778F9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x477904u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47790Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x477915u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x477923u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_477958;
    goto L_477931;
L_477931:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477942u; SPILL(); f_477AC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x477956u; SPILL(); f_47F400(c); RELOAD();
    goto L_47795A;
L_477958:
    eax = (uint32_t)(logic32(0, &f));
L_47795A:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_47796A;
    goto L_477962;
L_477962:
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_47796A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    edx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x477978u; SPILL(); f_4782E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477988u; SPILL(); f_477D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4779B3;
    goto L_477993;
L_477993:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4779B3;
    goto L_477999;
L_477999:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4779A8u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4779B3u; SPILL(); f_42B860(c); RELOAD();
L_4779B3:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4779DB;
    goto L_4779BB;
L_4779BB:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4779DB;
    goto L_4779C1;
L_4779C1:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4779D0u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4779DBu; SPILL(); f_42B860(c); RELOAD();
L_4779DB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    ecx = (uint32_t)((uint32_t)(ebp + 0x20u));
    esp -= 4; M32(esp) = 0x4779EAu; SPILL(); f_437520(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_477A1C;
    goto L_4779F8;
L_4779F8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x3u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477A07u; SPILL(); f_43EDF0(c); RELOAD();
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x1Cu)) = (uint32_t)((uint32_t)0x0u);
L_477A1C:
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 64; SPILL(); return;
}

void f_477AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_477AC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5920A3u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477AF3u; SPILL(); f_477F80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x477B06u; SPILL(); f_477EC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    TS8((uint32_t)(edi + 0x24u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    TS8((uint32_t)(edi + 0x25u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    TS8((uint32_t)(edi + 0x26u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    TS8((uint32_t)(edi + 0x27u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(eax));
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

void f_477B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_477B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_477B7F;
    goto L_477B6D;
L_477B6D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_477B70:
    (void)sub32(TL32((uint32_t)(ecx)), eax, &f);
    if (f.zf) goto L_477B7B;
    goto L_477B74;
L_477B74:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_477B70;
    goto L_477B7B;
L_477B7B:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_477B85;
    goto L_477B7F;
L_477B7F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_477B85:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x477B90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (!f.zf) goto L_477B9B;
    goto L_477B94;
L_477B94:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_477B9B:
    TS8((uint32_t)(esi + 0x9u), (uint8_t)((uint8_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_477BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_477BB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5920E7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(ebx), (uint32_t)(inc32(TL32((uint32_t)(ebx)), &f)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_477C11;
    goto L_477BF4;
L_477BF4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x477BFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x477C07u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x477C0Eu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_477C11:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x477C1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477C23u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x477C2Au; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x477C38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_477C57;
    goto L_477C46;
L_477C46:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x477C55u; SPILL(); f_47FD40(c); RELOAD();
    goto L_477C59;
L_477C57:
    eax = (uint32_t)(logic32(0, &f));
L_477C59:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_477C69;
    goto L_477C61;
L_477C61:
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_477C69:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    edx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x477C77u; SPILL(); f_4782E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477C87u; SPILL(); f_477D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_477CB2;
    goto L_477C92;
L_477C92:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_477CB2;
    goto L_477C98;
L_477C98:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x477CA7u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x477CB2u; SPILL(); f_42B860(c); RELOAD();
L_477CB2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_477CDD;
    goto L_477CBD;
L_477CBD:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_477CDD;
    goto L_477CC3;
L_477CC3:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x477CD2u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x477CDDu; SPILL(); f_42B860(c); RELOAD();
L_477CDD:
    eax = (uint32_t)(edi);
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

void f_477D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_477D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592130u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_477DE5;
    goto L_477DA0;
L_477DA0:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_477DE5;
    goto L_477DA6;
L_477DA6:
    edi = (uint32_t)(sub32(edi, ecx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x3u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_477DB8;
    goto L_477DB0;
L_477DB0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x477DB8u; SPILL(); f_478030(c); RELOAD();
L_477DB8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(eax + edi*8));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_477E18;
    goto L_477DCE;
L_477DCE:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_477DDF;
    goto L_477DDC;
L_477DDC:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_477DDF:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    goto L_477E18;
L_477DE5:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_477DF2;
    goto L_477DEA;
L_477DEA:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x477DF2u; SPILL(); f_478030(c); RELOAD();
L_477DF2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_477E18;
    goto L_477E03;
L_477E03:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_477E14;
    goto L_477E11;
L_477E11:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_477E14:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
L_477E18:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x8u, &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_477E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_477E40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59215Bu; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_477EA6;
    goto L_477E74;
L_477E74:
L_477E80:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_477E98;
    goto L_477E8D;
L_477E8D:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477E95u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_477E98:
    esi = (uint32_t)(add32(esi, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_477E80;
    goto L_477EA2;
L_477EA2:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_477EA8;
L_477EA6:
    eax = (uint32_t)(esi);
L_477EA8:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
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

void f_477EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_477EC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592180u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(edi)), &f));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477F23u; SPILL(); f_478100(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_477F53;
    goto L_477F27;
L_477F27:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x477F46u; SPILL(); f_4785C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_477F53:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_477F69(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_477F69:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x477F71u; SPILL(); f_437520(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477F7Au; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x477F7Au);
    { SPILL(); rt_call(c, 0x477F7Bu); return; }
}

void f_477F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_477F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5921A0u; esp -= 4; M32(esp) = v_; }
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
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477FD5u; SPILL(); f_4781A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_478001;
    goto L_477FD9;
L_477FD9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x477FF1u; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(edi + esi));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_478001:
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_478000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478000:
    TS32((uint32_t)(ebx + 0xF44D8BC3u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0xF44D8BC3u)), &f)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_478017(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478017:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x47801Fu; SPILL(); f_478170(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478028u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x478028u);
    { SPILL(); rt_call(c, 0x478029u); return; }
}

void f_478030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478030:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_47807F;
    goto L_478046;
L_478046:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1FFFFFFFu);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_478084;
    goto L_47805C;
L_47805C:
    edi = (uint32_t)(sub32(edi, ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(ebx, edi, &f);
    if (!f.cf) { ecx = (uint32_t)(eax); }
    (void)sub32(ecx, edx, &f);
    if (!f.cf) { edx = (uint32_t)(ecx); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47807Eu; SPILL(); f_478200(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_47807F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_478084:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47808Eu; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x47808Eu);
    { SPILL(); rt_call(c, 0x47808Fu); return; }
}

void f_478090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5921CBu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_4780E3;
    goto L_4780C1;
L_4780C1:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4780D9;
    goto L_4780CE;
L_4780CE:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4780D6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4780D9:
    esi = (uint32_t)(add32(esi, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_4780C1;
    goto L_4780E3;
L_4780E3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_478100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_47812A;
    goto L_478122;
L_478122:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_47812A:
    (void)sub32(edi, (uint32_t)0xCCCCCCCu, &f);
    if ((!f.cf && !f.zf)) goto L_478158;
    goto L_478132;
L_478132:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x14u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x47813Fu; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(eax + ecx*4));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_478158:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478162u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x478162u);
    { SPILL(); rt_call(c, 0x478163u); return; }
}

void f_478170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478170:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47819C;
    goto L_478179;
L_478179:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478188u; SPILL(); f_43EDF0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_47819C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4781A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4781A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4781CA;
    goto L_4781C2;
L_4781C2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4781CA:
    (void)sub32(edi, (uint32_t)0x1FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_4781F5;
    goto L_4781D2;
L_4781D2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4781DFu; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(eax + edi*8));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4781F5:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4781FFu; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x4781FFu);
    { SPILL(); f_478200(c); return; }
}

void f_478200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5921F0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esi = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x47823Bu; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x478261u; SPILL(); f_478660(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x3u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_478298;
    goto L_47827B;
L_47827B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478284u; SPILL(); f_478540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478298u; SPILL(); f_43EDF0(c); RELOAD();
L_478298:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edi + eax*8));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edi + ebx*8));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4782BD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4782BD:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4782C8u; SPILL(); f_43EDF0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4782D1u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4782D1u);
    { SPILL(); rt_call(c, 0x4782D2u); return; }
}

void f_4782E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4782E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592234u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_478322;
    goto L_47831F;
L_47831F:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_478322:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_478350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592260u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_47839B;
    goto L_478383;
L_478383:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_478397;
    goto L_478394;
L_478394:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_478397:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
L_47839B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4783C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4783C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59228Bu; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_478412;
    goto L_4783F0;
L_4783F0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_478408;
    goto L_4783FD;
L_4783FD:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478405u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_478408:
    esi = (uint32_t)(add32(esi, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_4783F0;
    goto L_478412;
L_478412:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_478430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_4784BE;
    goto L_478441;
L_478441:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x47844Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_478456;
    goto L_47844F;
L_47844F:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_478441;
    goto L_478456;
L_478456:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_4784BE;
    goto L_47845A;
L_47845A:
    edi = (uint32_t)((uint32_t)(esi + 0x8u));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_4784BE;
    goto L_478461;
L_478461:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x47846Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4784B7;
    goto L_47846F;
L_47846F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    if (f.zf) goto L_4784B7;
    goto L_478483;
L_478483:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4784AA;
    goto L_478487;
L_478487:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4784AA;
    goto L_47848D;
L_47848D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x47849Cu; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4784A7u; SPILL(); f_42B860(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4784AA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4784B7;
    goto L_4784B4;
L_4784B4:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_4784B7:
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_478461;
    goto L_4784BE;
L_4784BE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4784D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4784D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_47852F;
    goto L_4784DD;
L_4784DD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4784E1:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    if (f.zf) goto L_47851E;
    goto L_4784ED;
L_4784ED:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_478511;
    goto L_4784F1;
L_4784F1:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_478511;
    goto L_4784F7;
L_4784F7:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x478506u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x478511u; SPILL(); f_42B860(c); RELOAD();
L_478511:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_47851E;
    goto L_47851B;
L_47851B:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_47851E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_4784E1;
    goto L_478528;
L_478528:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_47852F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_478540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5922BBu; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_4785A8;
    goto L_478570;
L_478570:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_47859E;
    goto L_47857E;
L_47857E:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_47859E;
    goto L_478584;
L_478584:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x478593u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x47859Eu; SPILL(); f_42B860(c); RELOAD();
L_47859E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_478570;
    goto L_4785A8;
L_4785A8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4785C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4785C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5922E5u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esi = (uint32_t)(edx);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_478600:
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_478629;
    goto L_478604;
L_478604:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_478617;
    goto L_47860F;
L_47860F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x478617u; SPILL(); f_42CB00(c); RELOAD();
L_478617:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    edi = (uint32_t)(add32(edi, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    goto L_478600;
L_478629:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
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

void f_478644(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478644:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x478650u; SPILL(); f_437B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47865Cu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x47865Cu);
    { SPILL(); rt_call(c, 0x47865Du); return; }
}

void f_478660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592300u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ebx = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_4786A0:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_4786B9;
    goto L_4786A4;
L_4786A4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4786ABu; SPILL(); f_478350(c); RELOAD();
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    goto L_4786A0;
L_4786B9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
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

void f_4786D4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4786D4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x4786E3u; SPILL(); f_478540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4786EFu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4786EFu);
    { SPILL(); f_4786F0(c); return; }
}

void f_4786F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4786F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59232Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_47872E;
    goto L_478723;
L_478723:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47872Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_47872E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_478740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592363u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4787E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4787E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ecx + 0x8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4787F5;
    goto L_4787F0;
L_4787F0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    goto L_478800;
L_4787F5:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4787FE;
    goto L_4787FA;
L_4787FA:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    goto L_478800;
L_4787FE:
    eax = (uint32_t)(ebx);
L_478800:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_47882C;
    goto L_478807;
L_478807:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_47881A;
    goto L_47880E;
L_47880E:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_47881A;
    goto L_478813;
L_478813:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + edi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_478813;
    goto L_47881A;
L_47881A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x478822u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x47882Bu; SPILL(); f_426220(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_47882C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_478840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3398u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ecx + 0x3390u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_47885B;
    goto L_478856;
L_478856:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    goto L_478866;
L_47885B:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_478864;
    goto L_478860;
L_478860:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    goto L_478866;
L_478864:
    eax = (uint32_t)(ebx);
L_478866:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_478899;
    goto L_47886D;
L_47886D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_478887;
    goto L_478874;
L_478874:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_478887;
    goto L_478879;
L_478879:
L_478880:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + edi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_478880;
    goto L_478887;
L_478887:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x47888Fu; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x478898u; SPILL(); f_426220(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_478899:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4788A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4788A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592401u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(edx + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)((uint32_t)0x81u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)((uint32_t)(esi + 0xA0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x1F40u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    ecx = (uint32_t)((uint32_t)(esi + 0x1FF4u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x1388u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    TS32((uint32_t)(esi + 0x3390u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x3394u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x3398u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x339Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x33A0u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    TS32((uint32_t)(esi + 0x33A4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x33A8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x33ACu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x33B0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x33B4u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    TS32((uint32_t)(esi + 0x33B8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x33BCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x33C0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x33C4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x33C8u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    TS32((uint32_t)(esi + 0x33CCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x33E4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x33D0u), (uint32_t)((uint32_t)0x0u));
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

void f_478A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478A60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5924A1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    (void)sub32(TL32((uint32_t)(esi + 0x33C4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_478AA9;
    goto L_478A9B;
L_478A9B:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x33B8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478AA6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_478AA9:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    (void)sub32(TL32((uint32_t)(esi + 0x33B0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_478AC4;
    goto L_478AB6;
L_478AB6:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x33A4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478AC1u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_478AC4:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(TL32((uint32_t)(esi + 0x339Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_478ADF;
    goto L_478AD1;
L_478AD1:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3390u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478ADCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_478ADF:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)((uint32_t)(esi + 0x1FF4u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_478B00;
    goto L_478AF6;
L_478AF6:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478AFDu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_478B00:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)((uint32_t)(esi + 0xA0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_478B21;
    goto L_478B17;
L_478B17:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478B1Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_478B21:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_478B45;
    goto L_478B3B;
L_478B3B:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478B42u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_478B45:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_478B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x33E4u)));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_478B88;
    goto L_478B6E;
L_478B6E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_478B88;
    goto L_478B75;
L_478B75:
    TS32((uint32_t)(ecx + edx*4 + 0x33D4u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(ecx + 0x33E4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x33E4u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_478B88:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_478B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478BA7u; SPILL(); f_47C440(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x7915BCu)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), esi, &f);
    if (f.zf) goto L_478C05;
    goto L_478BB2;
L_478BB2:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478BBFu; SPILL(); f_47C440(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_478BDE;
    goto L_478BC6;
L_478BC6:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478BDBu; SPILL(); f_47CE50(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_478BDE:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_478C05;
    goto L_478BE5;
L_478BE5:
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_478BF0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_478BF0;
    goto L_478BF7;
L_478BF7:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_478C05;
    goto L_478BFE;
L_478BFE:
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_478C05:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_478C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5926A8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x478C54u; SPILL(); f_434840(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)((uint32_t)(edi + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x478C78u; SPILL(); f_434840(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    esi = (uint32_t)((uint32_t)(edi + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x478C99u; SPILL(); f_434840(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    esi = (uint32_t)((uint32_t)(edi + 0x18u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x478CBAu; SPILL(); f_434840(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xFu);
    esi = (uint32_t)((uint32_t)(edi + 0x20u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x478CDBu; SPILL(); f_434840(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x13u);
    esi = (uint32_t)((uint32_t)(edi + 0x28u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x478CFCu; SPILL(); f_434840(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x17u);
    esi = (uint32_t)((uint32_t)(edi + 0x30u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x478D1Du; SPILL(); f_434840(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Bu);
    esi = (uint32_t)((uint32_t)(edi + 0x38u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x478D3Eu; SPILL(); f_434840(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Fu);
    eax = (uint32_t)((uint32_t)(edi + 0x48u));
    TS8((uint32_t)(edi + 0x44u), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x20u);
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x21u);
    ecx = (uint32_t)((uint32_t)(edi + 0x70u));
    TS8((uint32_t)(edi + 0x68u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x478D99u; SPILL(); f_4788A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x22u);
    eax = (uint32_t)((uint32_t)(edi + 0x346Cu));
    TS8((uint32_t)(edi + 0x3458u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x345Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x3460u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x3464u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x3468u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x24u);
    ecx = (uint32_t)((uint32_t)(edi + 0x3478u));
    esp -= 4; M32(esp) = 0x478DF8u; SPILL(); f_47E8A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x25u);
    ecx = (uint32_t)((uint32_t)(edi + 0x3494u));
    esp -= 4; M32(esp) = 0x478E07u; SPILL(); f_47EAB0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x26u);
    TS32((uint32_t)(edi + 0x34B0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x34B4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x34B8u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x27u);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(edi + 0x34BCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x34C0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x34C4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x34C8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x34CCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x34D0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x34D4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x34D8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x34DCu), (uint32_t)((uint32_t)0x0u));
    if (!f.zf) goto L_478EAD;
    goto L_478E90;
L_478E90:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x478E9Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x478EA3u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x478EAAu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_478EAD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x478EB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478EBFu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x478EC6u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x478ED3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x28u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_478F18;
    goto L_478EDE;
L_478EDE:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x29u);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x28u);
    goto L_478F1A;
L_478F18:
    esi = (uint32_t)(logic32(0, &f));
L_478F1A:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x27u);
    TS32((uint32_t)(edi + 0x40u), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_478F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5926D8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_478FB9;
    goto L_478F76;
L_478F76:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478F82u; SPILL(); f_47CDD0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x478FA5u; SPILL(); f_47CBC0(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_478FB9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_478FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_478FD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592873u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xDu);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_47901D;
    goto L_47900B;
L_47900B:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479012u; SPILL(); f_4769A0(c); RELOAD();
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47901Au; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_47901D:
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x34B0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_479062;
    goto L_479032;
L_479032:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34B8u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479044u; SPILL(); f_42BAF0(c); RELOAD();
    TS32((uint32_t)(edi + 0x34B0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x34B4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x34B8u), (uint32_t)((uint32_t)0x0u));
L_479062:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    ecx = (uint32_t)((uint32_t)(edi + 0x3494u));
    esp -= 4; M32(esp) = 0x479071u; SPILL(); f_47EC10(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    ecx = (uint32_t)((uint32_t)(edi + 0x3478u));
    esp -= 4; M32(esp) = 0x479080u; SPILL(); f_47EA00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    ebx = (uint32_t)((uint32_t)(edi + 0x346Cu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4790DB;
    goto L_479097;
L_479097:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4790A3u; SPILL(); f_47CDD0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4790C7u; SPILL(); f_47CBC0(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x0u));
L_4790DB:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    ecx = (uint32_t)((uint32_t)(edi + 0x70u));
    esp -= 4; M32(esp) = 0x4790E7u; SPILL(); f_478A60(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    eax = (uint32_t)((uint32_t)(edi + 0x48u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_479105;
    goto L_4790FB;
L_4790FB:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479102u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_479105:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    esi = (uint32_t)((uint32_t)(edi + 0x38u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x12u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47912Au; SPILL(); f_4269F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479135u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    esi = (uint32_t)((uint32_t)(edi + 0x30u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x15u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47915Du; SPILL(); f_4269F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479168u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    esi = (uint32_t)((uint32_t)(edi + 0x28u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x18u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479190u; SPILL(); f_4269F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47919Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    esi = (uint32_t)((uint32_t)(edi + 0x20u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Bu);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4791C3u; SPILL(); f_4269F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4791CEu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    esi = (uint32_t)((uint32_t)(edi + 0x18u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Eu);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4791F6u; SPILL(); f_4269F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479201u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    esi = (uint32_t)((uint32_t)(edi + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x21u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479229u; SPILL(); f_4269F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479234u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)((uint32_t)(edi + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x24u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47925Cu; SPILL(); f_4269F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479267u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x27u);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479295u; SPILL(); f_4269F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4792A3u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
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

void f_4792C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4792C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5928B8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x5Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(logic32(0, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[0], 16);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x47931Cu; SPILL(); f_477E40(c); RELOAD();
    { uint32_t v_ = 0x65DA2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x479327u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47933Bu; SPILL(); f_47E3F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479491;
    goto L_479343;
L_479343:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x479352u; SPILL(); f_47E580(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479491;
    goto L_47935A;
L_47935A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_479497;
    goto L_479368;
L_479368:
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
L_479370:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_479437;
    goto L_47937B;
L_47937B:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_4793AF;
    goto L_479385;
L_479385:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47938Cu; SPILL(); f_426060(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_479398;
    goto L_479393;
L_479393:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    goto L_4793A5;
L_479398:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_4793A2;
    goto L_47939D;
L_47939D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF8u)));
    goto L_4793A5;
L_4793A2:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
L_4793A5:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x4793AFu; SPILL(); f_426220(c); RELOAD();
L_4793AF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6C78u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x4793BDu; SPILL(); f_437780(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_479437;
    goto L_4793C1;
L_4793C1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x4793D0u; SPILL(); f_437840(c); RELOAD();
    edi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_47941F;
    goto L_4793DD;
L_4793DD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4793EE;
    goto L_4793E3;
L_4793E3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4793EBu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4793EE:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_479412;
    goto L_479404;
L_479404:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_479412;
    goto L_479408;
L_479408:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x479412u; SPILL(); f_426220(c); RELOAD();
L_479412:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_47941F:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_479434;
    goto L_479429;
L_479429:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479431u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_479434:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_479437:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_479443;
    goto L_47943E;
L_47943E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    goto L_479450;
L_479443:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_47944D;
    goto L_479448;
L_479448:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF8u)));
    goto L_479450;
L_47944D:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
L_479450:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = TL32((uint32_t)(esi + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47945Fu; SPILL(); f_45F820(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47946Cu; SPILL(); f_47BEF0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_479481;
    goto L_479476;
L_479476:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47947Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_479481:
    esi = (uint32_t)(add32(esi, (uint32_t)0x30u, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF0u));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_479370;
    goto L_47948F;
L_47948F:
    goto L_479494;
L_479491:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_479494:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_479497:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4794AC;
    goto L_4794A1;
L_4794A1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4794A9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4794AC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4794F0;
    goto L_4794B7;
L_4794B7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4794BEu; SPILL(); f_478090(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)0x2AAAAAABu);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4794DBu; SPILL(); f_47CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
L_4794F0:
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_479510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    esp -= 4; M32(esp) = 0x47952Du; SPILL(); f_476CA0(c); RELOAD();
    (void)sub32(M32((uint32_t)(esp + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_47953D;
    goto L_479534;
L_479534:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_47953D:
    eax = (uint32_t)((uint32_t)(esp + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x34B0u));
    esp -= 4; M32(esp) = 0x47954Du; SPILL(); f_47BBC0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_479560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479560:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34B0u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x34B4u)), &f);
    if (!f.zf) goto L_479575;
    goto L_479571;
L_479571:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_479575:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x34B4u)));
    esi = (uint32_t)(eax);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_479594;
    goto L_479583;
L_479583:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    esp -= 4; M32(esp) = 0x47958Du; SPILL(); f_476B40(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_479583;
    goto L_479594;
L_479594:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34B0u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x34B4u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4795B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4795B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5928F3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x33F0u);
    esp -= 4; M32(esp) = 0x4795CBu; SPILL(); f_5663D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(TL8((uint32_t)(esi + 0x44u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4796CF;
    goto L_4795F8;
L_4795F8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0x1Cu))), &f));
    if (!f.zf) goto L_47960F;
    goto L_479600;
L_479600:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4796CF;
    goto L_47960F;
L_47960F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4796CF;
    goto L_47961A;
L_47961A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x48u));
    esp -= 4; M32(esp) = 0x479623u; SPILL(); f_45BCA0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFCC08u));
    esp -= 4; M32(esp) = 0x47962Eu; SPILL(); f_4788A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(esi + 0x70u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47963Bu; SPILL(); f_479710(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFCC08u));
    esp -= 4; M32(esp) = 0x47964Au; SPILL(); f_478A60(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    TS32((uint32_t)(esi + 0x343Cu), (uint32_t)(ebx));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x24u)), &f);
    if ((f.sf == f.of)) goto L_47965D;
    goto L_479658;
L_479658:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    goto L_479667;
L_47965D:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x20u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u))); }
L_479667:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x70u));
    esp -= 4; M32(esp) = 0x479670u; SPILL(); f_478840(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (!f.zf) goto L_479687;
    goto L_47967C;
L_47967C:
    (void)sub32(TL32((uint32_t)(esi + 0x5Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479698;
    goto L_479687;
L_479687:
    (void)sub32(TL32((uint32_t)(esi + 0x5Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_479698;
    goto L_47968D;
L_47968D:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    if (f.zf) goto L_479698;
    goto L_479691;
L_479691:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_47969A;
L_479698:
    eax = (uint32_t)(logic32(0, &f));
L_47969A:
    TS8((uint32_t)(esi + 0x68u), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4796B0;
    goto L_4796A1;
L_4796A1:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4796A8u; SPILL(); f_4798E0(c); RELOAD();
    TS8((uint32_t)(esi + 0x44u), (uint8_t)((uint8_t)0x1u));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4796D1;
L_4796B0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFCC04u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4796BFu; SPILL(); f_477600(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x34BCu), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x44u), (uint8_t)((uint8_t)0x1u));
    goto L_4796D1;
L_4796CF:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4796D1:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4796E9;
    goto L_4796DE;
L_4796DE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4796E6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4796E9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x479703u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
}

void f_479710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_479757;
    goto L_47972F;
L_47972F:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x479739u; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_479746;
    goto L_479741;
L_479741:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_47974D;
L_479746:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_47974D;
    goto L_47974B;
L_47974B:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_47974D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    esp -= 4; M32(esp) = 0x479757u; SPILL(); f_426220(c); RELOAD();
L_479757:
    esi = (uint32_t)((uint32_t)(ebx + 0xA0u));
    eax = (uint32_t)((uint32_t)(edi + 0xA0u));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_479792;
    goto L_479767;
L_479767:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x479771u; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_47977E;
    goto L_479779;
L_479779:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_479785;
L_47977E:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_479785;
    goto L_479783;
L_479783:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_479785:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xA0u));
    esp -= 4; M32(esp) = 0x479792u; SPILL(); f_426220(c); RELOAD();
L_479792:
    esi = (uint32_t)((uint32_t)(ebx + 0x1FF4u));
    eax = (uint32_t)((uint32_t)(edi + 0x1FF4u));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_4797CD;
    goto L_4797A2;
L_4797A2:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4797ACu; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4797B9;
    goto L_4797B4;
L_4797B4:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_4797C0;
L_4797B9:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4797C0;
    goto L_4797BE;
L_4797BE:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_4797C0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x1FF4u));
    esp -= 4; M32(esp) = 0x4797CDu; SPILL(); f_426220(c); RELOAD();
L_4797CD:
    esi = (uint32_t)((uint32_t)(ebx + 0x3390u));
    eax = (uint32_t)((uint32_t)(edi + 0x3390u));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_479808;
    goto L_4797DD;
L_4797DD:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4797E7u; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4797F4;
    goto L_4797EF;
L_4797EF:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_4797FB;
L_4797F4:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4797FB;
    goto L_4797F9;
L_4797F9:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_4797FB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x3390u));
    esp -= 4; M32(esp) = 0x479808u; SPILL(); f_426220(c); RELOAD();
L_479808:
    esi = (uint32_t)((uint32_t)(ebx + 0x33A4u));
    eax = (uint32_t)((uint32_t)(edi + 0x33A4u));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_479843;
    goto L_479818;
L_479818:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x479822u; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_47982F;
    goto L_47982A;
L_47982A:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_479836;
L_47982F:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_479836;
    goto L_479834;
L_479834:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_479836:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x33A4u));
    esp -= 4; M32(esp) = 0x479843u; SPILL(); f_426220(c); RELOAD();
L_479843:
    esi = (uint32_t)((uint32_t)(ebx + 0x33B8u));
    eax = (uint32_t)((uint32_t)(edi + 0x33B8u));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_47987E;
    goto L_479853;
L_479853:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x47985Du; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_47986A;
    goto L_479865;
L_479865:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_479871;
L_47986A:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_479871;
    goto L_47986F;
L_47986F:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_479871:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x33B8u));
    esp -= 4; M32(esp) = 0x47987Eu; SPILL(); f_426220(c); RELOAD();
L_47987E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x33CCu)));
    TS32((uint32_t)(edi + 0x33CCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x33D0u)));
    TS32((uint32_t)(edi + 0x33D0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x33D4u)));
    TS32((uint32_t)(edi + 0x33D4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x33D8u)));
    TS32((uint32_t)(edi + 0x33D8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x33DCu)));
    TS32((uint32_t)(edi + 0x33DCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x33E0u)));
    TS32((uint32_t)(edi + 0x33E0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x33E4u)));
    TS32((uint32_t)(edi + 0x33E4u), (uint32_t)(eax));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4798E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4798E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_479C4F;
    goto L_479900;
L_479900:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x60u)));
    esi = (uint32_t)((uint32_t)(ebx + 0x48u));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x1Cu))), &f));
    if (!f.zf) goto L_47991A;
    goto L_47990B;
L_47990B:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C4F;
    goto L_47991A;
L_47991A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479920u; SPILL(); f_48D0F0(c); RELOAD();
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_479C4F;
    goto L_47992C;
L_47992C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
    if (!f.zf) goto L_479947;
    goto L_479938;
L_479938:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C4F;
    goto L_479947;
L_479947:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_479C4F;
    goto L_479951;
L_479951:
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    if (f.zf) goto L_479C4F;
    goto L_479959;
L_479959:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x60u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    if (f.zf) goto L_479C4F;
    goto L_47996F;
L_47996F:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    eax = (uint32_t)((uint32_t)(edi + 0x5Cu));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_479983;
    goto L_47997E;
L_47997E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_47998A;
L_479983:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_47998A;
    goto L_479988;
L_479988:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_47998A:
    esi = (uint32_t)((uint32_t)(ebx + 0x70u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479995u; SPILL(); f_4787E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_479B34;
    goto L_4799AC;
L_4799AC:
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x20u);
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32(0, &f));
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B34:
    ecx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x479B3Bu; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B43u; SPILL(); f_478B60(c); RELOAD();
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
L_479C4F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4798E0u: goto L_4798E0; case 0x479900u: goto L_479900; case 0x47990Bu: goto L_47990B; case 0x47991Au: goto L_47991A; case 0x47992Cu: goto L_47992C; case 0x479938u: goto L_479938; case 0x479947u: goto L_479947; case 0x479951u: goto L_479951; case 0x479959u: goto L_479959; case 0x47996Fu: goto L_47996F; case 0x47997Eu: goto L_47997E; case 0x479983u: goto L_479983; case 0x479988u: goto L_479988; case 0x47998Au: goto L_47998A; case 0x4799ACu: goto L_4799AC; case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B34u: goto L_479B34; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; case 0x479C4Fu: goto L_479C4F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4799E3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4799E3;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4799ED(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4799ED;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4799F7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4799F7;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479A01(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479A01;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479A0B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479A0B;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479A15(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479A15;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479A1F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479A1F;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479A29(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479A29;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479A33(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479A33;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479A3D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479A3D;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479A47(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479A47;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479A68(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479A68;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479A72(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479A72;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479A7C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479A7C;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479A83(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479A83;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479A8A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479A8A;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479A91(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479A91;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479A98(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479A98;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479A9F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479A9F;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479AA6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479AA6;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479AAD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479AAD;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479AB4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479AB4;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479ABB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479ABB;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479AC2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479AC2;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479AC9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479AC9;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479AD0;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479AD7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479AD7;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479ADE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479ADE;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479AE5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479AE5;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479AEC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479AEC;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479AF3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479AF3;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479AFA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_479AFA;
L_4799C0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(ror32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_479B10;
    goto L_4799D3;
L_4799D3:
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_479B10;
    goto L_4799DC;
L_4799DC:
    { jt_ = TL32((uint32_t)(edi*4 + 0x479C58u)); goto L_dispatch; }
L_4799E3:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_479AFF;
L_4799ED:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_479AFF;
L_4799F7:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_479AFF;
L_479A01:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_479AFF;
L_479A0B:
    ecx = (uint32_t)((uint32_t)0x5u);
    goto L_479AFF;
L_479A15:
    ecx = (uint32_t)((uint32_t)0x6u);
    goto L_479AFF;
L_479A1F:
    ecx = (uint32_t)((uint32_t)0x7u);
    goto L_479AFF;
L_479A29:
    ecx = (uint32_t)((uint32_t)0x8u);
    goto L_479AFF;
L_479A33:
    ecx = (uint32_t)((uint32_t)0x9u);
    goto L_479AFF;
L_479A3D:
    ecx = (uint32_t)((uint32_t)0xAu);
    goto L_479AFF;
L_479A47:
    ecx = (uint32_t)((uint32_t)0xBu);
    esp -= 4; M32(esp) = 0x479A51u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479A59u; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    goto L_479B14;
L_479A68:
    ecx = (uint32_t)((uint32_t)0xCu);
    goto L_479AFF;
L_479A72:
    ecx = (uint32_t)((uint32_t)0xDu);
    goto L_479AFF;
L_479A7C:
    ecx = (uint32_t)((uint32_t)0xEu);
    goto L_479AFF;
L_479A83:
    ecx = (uint32_t)((uint32_t)0xFu);
    goto L_479AFF;
L_479A8A:
    ecx = (uint32_t)((uint32_t)0x10u);
    goto L_479AFF;
L_479A91:
    ecx = (uint32_t)((uint32_t)0x11u);
    goto L_479AFF;
L_479A98:
    ecx = (uint32_t)((uint32_t)0x12u);
    goto L_479AFF;
L_479A9F:
    ecx = (uint32_t)((uint32_t)0x13u);
    goto L_479AFF;
L_479AA6:
    ecx = (uint32_t)((uint32_t)0x14u);
    goto L_479AFF;
L_479AAD:
    ecx = (uint32_t)((uint32_t)0x15u);
    goto L_479AFF;
L_479AB4:
    ecx = (uint32_t)((uint32_t)0x16u);
    goto L_479AFF;
L_479ABB:
    ecx = (uint32_t)((uint32_t)0x17u);
    goto L_479AFF;
L_479AC2:
    ecx = (uint32_t)((uint32_t)0x18u);
    goto L_479AFF;
L_479AC9:
    ecx = (uint32_t)((uint32_t)0x19u);
    goto L_479AFF;
L_479AD0:
    ecx = (uint32_t)((uint32_t)0x1Au);
    goto L_479AFF;
L_479AD7:
    ecx = (uint32_t)((uint32_t)0x1Bu);
    goto L_479AFF;
L_479ADE:
    ecx = (uint32_t)((uint32_t)0x1Cu);
    goto L_479AFF;
L_479AE5:
    ecx = (uint32_t)((uint32_t)0x1Du);
    goto L_479AFF;
L_479AEC:
    ecx = (uint32_t)((uint32_t)0x1Eu);
    goto L_479AFF;
L_479AF3:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_479AFF;
L_479AFA:
    ecx = (uint32_t)((uint32_t)0x20u);
L_479AFF:
    esp -= 4; M32(esp) = 0x479B04u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479B0Cu; SPILL(); f_478B60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_479B10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
L_479B14:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4799C0;
    goto L_479B22;
L_479B22:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_479C31;
    goto L_479B2E;
L_479B2E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    goto L_479B43;
L_479B43:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.cf && !f.zf)) goto L_479C31;
    goto L_479B54;
L_479B54:
    { jt_ = TL32((uint32_t)(eax*4 + 0x479CD8u)); goto L_dispatch; }
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4799C0u: goto L_4799C0; case 0x4799D3u: goto L_4799D3; case 0x4799DCu: goto L_4799DC; case 0x4799E3u: goto L_4799E3; case 0x4799EDu: goto L_4799ED; case 0x4799F7u: goto L_4799F7; case 0x479A01u: goto L_479A01; case 0x479A0Bu: goto L_479A0B; case 0x479A15u: goto L_479A15; case 0x479A1Fu: goto L_479A1F; case 0x479A29u: goto L_479A29; case 0x479A33u: goto L_479A33; case 0x479A3Du: goto L_479A3D; case 0x479A47u: goto L_479A47; case 0x479A68u: goto L_479A68; case 0x479A72u: goto L_479A72; case 0x479A7Cu: goto L_479A7C; case 0x479A83u: goto L_479A83; case 0x479A8Au: goto L_479A8A; case 0x479A91u: goto L_479A91; case 0x479A98u: goto L_479A98; case 0x479A9Fu: goto L_479A9F; case 0x479AA6u: goto L_479AA6; case 0x479AADu: goto L_479AAD; case 0x479AB4u: goto L_479AB4; case 0x479ABBu: goto L_479ABB; case 0x479AC2u: goto L_479AC2; case 0x479AC9u: goto L_479AC9; case 0x479AD0u: goto L_479AD0; case 0x479AD7u: goto L_479AD7; case 0x479ADEu: goto L_479ADE; case 0x479AE5u: goto L_479AE5; case 0x479AECu: goto L_479AEC; case 0x479AF3u: goto L_479AF3; case 0x479AFAu: goto L_479AFA; case 0x479AFFu: goto L_479AFF; case 0x479B10u: goto L_479B10; case 0x479B14u: goto L_479B14; case 0x479B22u: goto L_479B22; case 0x479B2Eu: goto L_479B2E; case 0x479B43u: goto L_479B43; case 0x479B54u: goto L_479B54; case 0x479B5Bu: goto L_479B5B; case 0x479B65u: goto L_479B65; case 0x479B6Fu: goto L_479B6F; case 0x479B79u: goto L_479B79; case 0x479B83u: goto L_479B83; case 0x479B8Du: goto L_479B8D; case 0x479B97u: goto L_479B97; case 0x479BA1u: goto L_479BA1; case 0x479BA8u: goto L_479BA8; case 0x479BAFu: goto L_479BAF; case 0x479BB6u: goto L_479BB6; case 0x479BBDu: goto L_479BBD; case 0x479BC4u: goto L_479BC4; case 0x479BCBu: goto L_479BCB; case 0x479BD2u: goto L_479BD2; case 0x479BD9u: goto L_479BD9; case 0x479BE0u: goto L_479BE0; case 0x479BE7u: goto L_479BE7; case 0x479BEEu: goto L_479BEE; case 0x479BF5u: goto L_479BF5; case 0x479BFCu: goto L_479BFC; case 0x479C03u: goto L_479C03; case 0x479C0Au: goto L_479C0A; case 0x479C11u: goto L_479C11; case 0x479C18u: goto L_479C18; case 0x479C1Fu: goto L_479C1F; case 0x479C24u: goto L_479C24; case 0x479C31u: goto L_479C31; default: SPILL(); rt_call(c, jt_); return; }
}

void f_479B5B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479B5B:
    ecx = (uint32_t)((uint32_t)0x22u);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479B65(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479B65:
    ecx = (uint32_t)((uint32_t)0x23u);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479B6F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479B6F:
    ecx = (uint32_t)((uint32_t)0x24u);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479B79(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479B79:
    ecx = (uint32_t)((uint32_t)0x25u);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479B83(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479B83:
    ecx = (uint32_t)((uint32_t)0x26u);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479B8D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479B8D:
    ecx = (uint32_t)((uint32_t)0x27u);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479B97(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479B97:
    ecx = (uint32_t)((uint32_t)0x28u);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479BA1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479BA1:
    ecx = (uint32_t)((uint32_t)0x29u);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479BA8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479BA8:
    ecx = (uint32_t)((uint32_t)0x2Au);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479BAF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479BAF:
    ecx = (uint32_t)((uint32_t)0x2Du);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479BB6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479BB6:
    ecx = (uint32_t)((uint32_t)0x2Eu);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479BBD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479BBD:
    ecx = (uint32_t)((uint32_t)0x2Fu);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479BC4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479BC4:
    ecx = (uint32_t)((uint32_t)0x30u);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479BCB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479BCB:
    ecx = (uint32_t)((uint32_t)0x31u);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479BD2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479BD2:
    ecx = (uint32_t)((uint32_t)0x32u);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479BD9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479BD9:
    ecx = (uint32_t)((uint32_t)0x33u);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479BE0:
    ecx = (uint32_t)((uint32_t)0x34u);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479BE7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479BE7:
    ecx = (uint32_t)((uint32_t)0x35u);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479BEE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479BEE:
    ecx = (uint32_t)((uint32_t)0x39u);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479BF5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479BF5:
    ecx = (uint32_t)((uint32_t)0x3Au);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479BFC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479BFC:
    ecx = (uint32_t)((uint32_t)0x3Bu);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479C03(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479C03:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479C0A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479C0A:
    ecx = (uint32_t)((uint32_t)0x3Eu);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479C11(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479C11:
    ecx = (uint32_t)((uint32_t)0x3Fu);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479C18(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479C18:
    ecx = (uint32_t)((uint32_t)0x40u);
    goto L_479C24;
L_479C24:
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479C1F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479C1F:
    ecx = (uint32_t)((uint32_t)0x41u);
    esp -= 4; M32(esp) = 0x479C29u; SPILL(); f_478B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x479C31u; SPILL(); f_478B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479C31(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479C31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479C47u; SPILL(); f_477740(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x34C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479CD8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479CD8:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(ebp + 0xFFFFFF9Bu), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xFFFFFF9Bu)), ((uint8_t)(eax >> 8)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(edi + 0xFFFFFF9Bu), (uint8_t)(add8(TL8((uint32_t)(edi + 0xFFFFFF9Bu)), ((uint8_t)(ecx >> 8)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(ecx + 0xFFFFFF9Bu), (uint8_t)(add8(TL8((uint32_t)(ecx + 0xFFFFFF9Bu)), ((uint8_t)(ebx >> 8)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(edx >> 8)), &f)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(ebx + 0x8D00479Bu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x8D00479Bu)), ((uint8_t)eax), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(edi + 0xA100479Bu), (uint8_t)(add8(TL8((uint32_t)(edi + 0xA100479Bu)), ((uint8_t)edx), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(eax + 0x3100479Bu), (uint8_t)(add8(TL8((uint32_t)(eax + 0x3100479Bu)), ((uint8_t)(ecx >> 8)), &f)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(edx >> 8)), &f)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(edi + 0xB600479Bu), (uint8_t)(add8(TL8((uint32_t)(edi + 0xB600479Bu)), ((uint8_t)(ecx >> 8)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(ebp + 0xC400479Bu), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xC400479Bu)), ((uint8_t)(ebx >> 8)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)ecx), &f));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)edx), &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ebx), &f));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(eax >> 8)), &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)(eax >> 8)), &f)) << 8);
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(edx >> 8)), &f)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(edx >> 8)), &f)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(edx >> 8)), &f)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    edi = (uint32_t)(inc32(edi, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), ((uint8_t)(ecx >> 8)), &f)) << 8);
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
    edi = (uint32_t)(inc32(edi, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)(ebx >> 8)), &f)) << 8);
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)eax), &f)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(edx >> 8)), &f)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)ecx), &f)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)edx), &f)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)ebx), &f)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    edi = (uint32_t)(inc32(edi, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    SPILL(); rt_int3(c, 0x479D5Du);
    { SPILL(); rt_call(c, 0x479D5Eu); return; }
}

void f_479D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x34C4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_479D76;
    goto L_479D6F;
L_479D6F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_479D76:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_479D6F;
    goto L_479D82;
L_479D82:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    if (f.zf) goto L_479D98;
    goto L_479D8D;
L_479D8D:
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479D96u; SPILL(); f_476F70(c); RELOAD();
    goto L_479DA1;
L_479D98:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479DA1u; SPILL(); f_4770C0(c); RELOAD();
L_479DA1:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x34C4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_479D6F;
    goto L_479DAD;
L_479DAD:
    TS32((uint32_t)(esi + 0x345Cu), (uint32_t)((uint32_t)0x3F000000u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_479DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x34C8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_479DD6;
    goto L_479DCF;
L_479DCF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_479DD6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_479DCF;
    goto L_479DE2;
L_479DE2:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    if (f.zf) goto L_479DF8;
    goto L_479DED;
L_479DED:
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479DF6u; SPILL(); f_477210(c); RELOAD();
    goto L_479E01;
L_479DF8:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479E01u; SPILL(); f_477360(c); RELOAD();
L_479E01:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x34C8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_479DCF;
    goto L_479E0D;
L_479E0D:
    TS32((uint32_t)(esi + 0x345Cu), (uint32_t)((uint32_t)0x3F000000u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_479E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479E20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592940u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(TL32((uint32_t)(esi + 0x34CCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_479E5D;
    goto L_479E59;
L_479E59:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_479E8F;
L_479E5D:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479E6Eu; SPILL(); f_477AC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    esp -= 4; M32(esp) = 0x479E85u; SPILL(); f_477890(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x34CCu), (uint32_t)(eax));
L_479E8F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0x1Cu));
    esp -= 4; M32(esp) = 0x479E9Eu; SPILL(); f_437520(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_479ED0;
    goto L_479EAC;
L_479EAC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x3u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x479EBBu; SPILL(); f_43EDF0(c); RELOAD();
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
L_479ED0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 60; SPILL(); return;
}

void f_479EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479EF0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x34CCu)), edi, &f);
    if (f.zf) goto L_479F2E;
    goto L_479EFF;
L_479EFF:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34CCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    esp -= 4; M32(esp) = 0x479F0Du; SPILL(); f_477B60(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x34CCu)), edi, &f);
    if (f.zf) goto L_479F29;
    goto L_479F15;
L_479F15:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34CCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    esp -= 4; M32(esp) = 0x479F23u; SPILL(); f_476B40(c); RELOAD();
    TS32((uint32_t)(esi + 0x34CCu), (uint32_t)(edi));
L_479F29:
    edi = (uint32_t)((uint32_t)0x1u);
L_479F2E:
    (void)sub32(TL32((uint32_t)(esi + 0x34D4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_479F50;
    goto L_479F37;
L_479F37:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34D4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    esp -= 4; M32(esp) = 0x479F45u; SPILL(); f_476B40(c); RELOAD();
    TS32((uint32_t)(esi + 0x34D4u), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(inc32(edi, &f));
L_479F50:
    (void)logic32((uint32_t)(edi & edi), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_479F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_479F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592990u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x34D0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_479FA7;
    goto L_479F92;
L_479F92:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_479FA7:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    esp -= 4; M32(esp) = 0x479FAFu; SPILL(); f_478740(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M64((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFD1u)) = (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(esi + 0x3460u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x3464u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x3468u), (uint32_t)((uint32_t)0x2u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    edi = (uint32_t)((uint32_t)(esi + 0x346Cu));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_47A047;
    goto L_47A01A;
L_47A01A:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x47A021u; SPILL(); f_47C880(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
L_47A047:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x47A053u; SPILL(); f_478F40(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A064u; SPILL(); f_477AC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    esp -= 4; M32(esp) = 0x47A07Bu; SPILL(); f_477890(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x34D0u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    esp -= 4; M32(esp) = 0x47A092u; SPILL(); f_437520(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47A0C4;
    goto L_47A0A0;
L_47A0A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A0AFu; SPILL(); f_43EDF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x0u);
L_47A0C4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_47A0E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47A0E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58EC50u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_47A136;
    goto L_47A10D;
L_47A10D:
    esp -= 4; M32(esp) = 0x47A112u; SPILL(); f_47C880(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_47A136:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_47A150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47A150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5929B8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x34D4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47A195;
    goto L_47A181;
L_47A181:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_47A195:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x4u)), &f);
    if (f.zf) goto L_47A1CF;
    goto L_47A19F;
L_47A19F:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esp);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A1ADu; SPILL(); f_477F80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    esp -= 4; M32(esp) = 0x47A1C7u; SPILL(); f_476DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x34D4u), (uint32_t)(eax));
L_47A1CF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_47A1F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47A1F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    c->xmm[0] = c->xmm[1];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    esp -= 4; M32(esp) = 0x47A207u; SPILL(); f_476A70(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x345Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_47A225;
    goto L_47A218;
L_47A218:
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(esi + 0x345Cu)) = c->xmm[0].u[0];
L_47A225:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34B0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x34B4u)), &f);
    if (f.zf) goto L_47A243;
    goto L_47A233;
L_47A233:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34B4u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A243u; SPILL(); f_47A2E0(c); RELOAD();
L_47A243:
    (void)sub32(TL32((uint32_t)(esi + 0x34BCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47A253;
    goto L_47A24C;
L_47A24C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47A253u; SPILL(); f_47A4F0(c); RELOAD();
L_47A253:
    (void)sub32(TL32((uint32_t)(esi + 0x34C0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47A263;
    goto L_47A25C;
L_47A25C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47A263u; SPILL(); f_47A620(c); RELOAD();
L_47A263:
    (void)sub32(TL32((uint32_t)(esi + 0x34C4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47A273;
    goto L_47A26C;
L_47A26C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47A273u; SPILL(); f_47A860(c); RELOAD();
L_47A273:
    (void)sub32(TL32((uint32_t)(esi + 0x34C8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47A283;
    goto L_47A27C;
L_47A27C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47A283u; SPILL(); f_47A920(c); RELOAD();
L_47A283:
    (void)sub32(TL32((uint32_t)(esi + 0x34CCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47A293;
    goto L_47A28C;
L_47A28C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47A293u; SPILL(); f_47A9E0(c); RELOAD();
L_47A293:
    (void)sub32(TL32((uint32_t)(esi + 0x34D0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47A2A3;
    goto L_47A29C;
L_47A29C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47A2A3u; SPILL(); f_47ADE0(c); RELOAD();
L_47A2A3:
    (void)sub32(TL32((uint32_t)(esi + 0x34D4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47A2B3;
    goto L_47A2AC;
L_47A2AC:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47A2B3u; SPILL(); f_47B5B0(c); RELOAD();
L_47A2B3:
    (void)sub32(TL32((uint32_t)(esi + 0x34D8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47A2C3;
    goto L_47A2BC;
L_47A2BC:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47A2C3u; SPILL(); f_47B7C0(c); RELOAD();
L_47A2C3:
    (void)sub32(TL32((uint32_t)(esi + 0x34DCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47A2D3;
    goto L_47A2CC;
L_47A2CC:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47A2D3u; SPILL(); f_47B830(c); RELOAD();
L_47A2D3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47A2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47A2E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M64((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].q[0];
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    TS8((uint32_t)(esi + 0x3458u), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_47A47E;
    goto L_47A30B;
L_47A30B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_47A310:
    (void)sub32(TL32((uint32_t)(ecx)), eax, &f);
    if (f.zf) goto L_47A31B;
    goto L_47A314;
L_47A314:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_47A310;
    goto L_47A31B;
L_47A31B:
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_47A47E;
    goto L_47A323;
L_47A323:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x47A32Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_47A47E;
    goto L_47A335;
L_47A335:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x20u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFE4u), &c->xmm[0], 16);
    { Xmm t_ = c->xmm[0]; for (int k_ = 0; k_ < 16 - 8; k_++) c->xmm[0].b[k_] = t_.b[k_ + 8]; for (int k_ = 16 - 8; k_ < 16; k_++) c->xmm[0].b[k_] = 0; }
    eax = (uint32_t)(c->xmm[0].u[0]);
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_47A47E;
    goto L_47A34F;
L_47A34F:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_47A47E;
    goto L_47A358;
L_47A358:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_47A3AC;
    goto L_47A35D;
L_47A35D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A36Du; SPILL(); f_47BE70(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_47A4DD;
    goto L_47A378;
L_47A378:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A381u; SPILL(); f_476B40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34B4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x34B0u)));
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_47A4DD;
    goto L_47A395;
L_47A395:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_47A398:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    if (f.zf) goto L_47A4BC;
    goto L_47A3A0;
L_47A3A0:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_47A398;
    goto L_47A3A7;
L_47A3A7:
    goto L_47A4BC;
L_47A3AC:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_47A407;
    goto L_47A3B1;
L_47A3B1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    TS8((uint32_t)(esi + 0x3458u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A3C8u; SPILL(); f_47BE70(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_47A4DD;
    goto L_47A3D3;
L_47A3D3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A3DCu; SPILL(); f_476B40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34B4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x34B0u)));
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_47A4DD;
    goto L_47A3F0;
L_47A3F0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_47A3F3:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    if (f.zf) goto L_47A4BC;
    goto L_47A3FB;
L_47A3FB:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_47A3F3;
    goto L_47A402;
L_47A402:
    goto L_47A4BC;
L_47A407:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_47A4DD;
    goto L_47A410;
L_47A410:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(edi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    if (!f.zf) goto L_47A421;
    goto L_47A41C;
L_47A41C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_47A442;
L_47A421:
    { uint32_t v_ = 0x65DA2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x47A42Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x47A43Eu; SPILL(); f_47E6B0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_47A442:
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x47A44Au; SPILL(); f_47BE70(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_47A4DD;
    goto L_47A455;
L_47A455:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A45Eu; SPILL(); f_476B40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34B4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x34B0u)));
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_47A4DD;
    goto L_47A46E;
L_47A46E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_47A471:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    if (f.zf) goto L_47A4BC;
    goto L_47A475;
L_47A475:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_47A471;
    goto L_47A47C;
L_47A47C:
    goto L_47A4BC;
L_47A47E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A48Eu; SPILL(); f_47BE70(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_47A4DD;
    goto L_47A495;
L_47A495:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A49Eu; SPILL(); f_476B40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34B4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x34B0u)));
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_47A4DD;
    goto L_47A4AE;
L_47A4AE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_47A4B1:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    if (f.zf) goto L_47A4BC;
    goto L_47A4B5;
L_47A4B5:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_47A4B1;
    goto L_47A4BC;
L_47A4BC:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_47A4DD;
    goto L_47A4C0;
L_47A4C0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34B4u)));
    ecx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A4D3u; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x34B4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x34B4u)), (uint32_t)0xFFFFFFFCu, &f)));
L_47A4DD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_47A4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47A4F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58E390u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x34BCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_47A5F9;
    goto L_47A530;
L_47A530:
    (void)sub32(TL32((uint32_t)(esi)), edx, &f);
    if (f.zf) goto L_47A53B;
    goto L_47A534;
L_47A534:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_47A530;
    goto L_47A53B;
L_47A53B:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_47A5F9;
    goto L_47A543;
L_47A543:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x47A54Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_47A5F9;
    goto L_47A555;
L_47A555:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFE0u), &c->xmm[0], 16);
    { Xmm t_ = c->xmm[0]; for (int k_ = 0; k_ < 16 - 12; k_++) c->xmm[0].b[k_] = t_.b[k_ + 12]; for (int k_ = 16 - 12; k_ < 16; k_++) c->xmm[0].b[k_] = 0; }
    eax = (uint32_t)(c->xmm[0].u[0]);
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_47A5F9;
    goto L_47A56F;
L_47A56F:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_47A5F9;
    goto L_47A578;
L_47A578:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_47A60D;
    goto L_47A581;
L_47A581:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x34BCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47A58Fu; SPILL(); f_476B40(c); RELOAD();
    esi = (uint32_t)((uint32_t)(edi + 0x48u));
    TS32((uint32_t)(edi + 0x34BCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A5ABu; SPILL(); f_45F8F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A5BAu; SPILL(); f_440950(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_47A5D2;
    goto L_47A5C7;
L_47A5C7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A5CFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_47A5D2:
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47A60D;
    goto L_47A5DB;
L_47A5DB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A5E1u; SPILL(); f_48F3B0(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x47A5E8u; SPILL(); f_4798E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_47A5F9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x47A606u; SPILL(); f_47BE70(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x47A60Du; SPILL(); f_47B9C0(c); RELOAD();
L_47A60D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47A620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47A620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5929EBu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x3404u);
    esp -= 4; M32(esp) = 0x47A63Bu; SPILL(); f_5663D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34C0u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    M64((uint32_t)(ebp + 0xFFFFCBF8u)) = c->xmm[0].q[0];
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_47A6A6;
    goto L_47A675;
L_47A675:
    (void)sub32(TL32((uint32_t)(edx)), ecx, &f);
    if (f.zf) goto L_47A680;
    goto L_47A679;
L_47A679:
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_47A675;
    goto L_47A680;
L_47A680:
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_47A6A6;
    goto L_47A684;
L_47A684:
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x47A68Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_47A6A6;
    goto L_47A695;
L_47A695:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x10u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFCBF8u), &c->xmm[0], 16);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFCC04u)));
L_47A6A6:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x0u, &f));
    if (f.zf) goto L_47A768;
    goto L_47A6AF;
L_47A6AF:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (f.zf) goto L_47A74C;
    goto L_47A6B8;
L_47A6B8:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    if (f.zf) goto L_47A6E0;
    goto L_47A6BD;
L_47A6BD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47A6CAu; SPILL(); f_47BE70(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x68u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_47A761;
    goto L_47A6D4;
L_47A6D4:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47A6DBu; SPILL(); f_47A790(c); RELOAD();
    goto L_47A761;
L_47A6E0:
    (void)sub8(TL8((uint32_t)(esi + 0x68u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_47A744;
    goto L_47A6E6;
L_47A6E6:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34C0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    esp -= 4; M32(esp) = 0x47A6F4u; SPILL(); f_476B40(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFCC08u));
    TS32((uint32_t)(esi + 0x34C0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x47A709u; SPILL(); f_4788A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x70u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A719u; SPILL(); f_479710(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFCC08u));
    esp -= 4; M32(esp) = 0x47A72Bu; SPILL(); f_478A60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFCBF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A73Au; SPILL(); f_477600(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x34BCu), (uint32_t)(eax));
    goto L_47A768;
L_47A744:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_47A75A;
L_47A74C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFCBFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFCBF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_47A75A:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47A761u; SPILL(); f_47BE70(c); RELOAD();
L_47A761:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47A768u; SPILL(); f_47B9C0(c); RELOAD();
L_47A768:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x47A780u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47A790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47A790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592A30u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x60u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x48u));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x1Cu))), &f));
    if (!f.zf) goto L_47A7CC;
    goto L_47A7C1;
L_47A7C1:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_47A7FE;
    goto L_47A7CC;
L_47A7CC:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x1Cu))), &f));
    if (!f.zf) goto L_47A7E1;
    goto L_47A7D6;
L_47A7D6:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_47A7FE;
    goto L_47A7E1;
L_47A7E1:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_47A7FE;
    goto L_47A7E7;
L_47A7E7:
    edx = (uint32_t)(logic32((uint32_t)(edx | TL32((uint32_t)(esi + 0x1Cu))), &f));
    if (f.zf) goto L_47A7FE;
    goto L_47A7EC;
L_47A7EC:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x64u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x60u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A7FEu; SPILL(); f_4774B0(c); RELOAD();
L_47A7FE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x47A80Bu; SPILL(); f_45F8F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A81Au; SPILL(); f_440950(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_47A832;
    goto L_47A827;
L_47A827:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A82Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_47A832:
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47A841;
    goto L_47A83B;
L_47A83B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A841u; SPILL(); f_48F3B0(c); RELOAD();
L_47A841:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47A860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47A860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    M64((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].q[0];
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34C4u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_47A8BB;
    goto L_47A88D;
L_47A88D:
L_47A890:
    (void)sub32(TL32((uint32_t)(ecx)), eax, &f);
    if (f.zf) goto L_47A89B;
    goto L_47A894;
L_47A894:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_47A890;
    goto L_47A89B;
L_47A89B:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_47A8BB;
    goto L_47A89F;
L_47A89F:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x47A8A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & (uint32_t)0x200u), &f);
    if (f.zf) goto L_47A8BB;
    goto L_47A8B0;
L_47A8B0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x10u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[0], 16);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_47A8BB:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x0u, &f));
    if (f.zf) goto L_47A90F;
    goto L_47A8C0;
L_47A8C0:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_47A8E7;
    goto L_47A8C5;
L_47A8C5:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x345Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_47A919;
    goto L_47A8D6;
L_47A8D6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A8E7u; SPILL(); f_47BE70(c); RELOAD();
L_47A8E7:
    (void)sub32(TL32((uint32_t)(esi + 0x34C4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47A919;
    goto L_47A8F0;
L_47A8F0:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34C4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    esp -= 4; M32(esp) = 0x47A8FEu; SPILL(); f_476B40(c); RELOAD();
    TS32((uint32_t)(esi + 0x34C4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_47A90F:
    TS32((uint32_t)(esi + 0x345Cu), (uint32_t)((uint32_t)0x3F000000u));
L_47A919:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47A920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47A920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    M64((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].q[0];
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34C8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_47A97B;
    goto L_47A94D;
L_47A94D:
L_47A950:
    (void)sub32(TL32((uint32_t)(ecx)), eax, &f);
    if (f.zf) goto L_47A95B;
    goto L_47A954;
L_47A954:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_47A950;
    goto L_47A95B;
L_47A95B:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_47A97B;
    goto L_47A95F;
L_47A95F:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x47A969u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (f.zf) goto L_47A97B;
    goto L_47A970;
L_47A970:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x10u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[0], 16);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_47A97B:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x0u, &f));
    if (f.zf) goto L_47A9CF;
    goto L_47A980;
L_47A980:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_47A9A7;
    goto L_47A985;
L_47A985:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x345Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_47A9D9;
    goto L_47A996;
L_47A996:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47A9A7u; SPILL(); f_47BE70(c); RELOAD();
L_47A9A7:
    (void)sub32(TL32((uint32_t)(esi + 0x34C8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47A9D9;
    goto L_47A9B0;
L_47A9B0:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34C8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    esp -= 4; M32(esp) = 0x47A9BEu; SPILL(); f_476B40(c); RELOAD();
    TS32((uint32_t)(esi + 0x34C8u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_47A9CF:
    TS32((uint32_t)(esi + 0x345Cu), (uint32_t)((uint32_t)0x3F000000u));
L_47A9D9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47A9E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47A9E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592B00u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18Cu, &f));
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
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x34CCu)));
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_47AA5B;
    goto L_47AA2D;
L_47AA2D:
L_47AA30:
    (void)sub32(TL32((uint32_t)(ecx)), edx, &f);
    if (f.zf) goto L_47AA3B;
    goto L_47AA34;
L_47AA34:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_47AA30;
    goto L_47AA3B;
L_47AA3B:
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_47AA5B;
    goto L_47AA3F;
L_47AA3F:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x47AA49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_47AA5B;
    goto L_47AA4D;
L_47AA4D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)(ecx);
    goto L_47AA63;
L_47AA5B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    ecx = (uint32_t)(logic32(0, &f));
L_47AA63:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_47AD61;
    goto L_47AA6C;
L_47AA6C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_47AAB0;
    goto L_47AA71;
L_47AA71:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    M64((uint32_t)(eax)) = c->xmm[0].q[0];
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFu);
    goto L_47AD18;
L_47AAB0:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47ACDE;
    goto L_47AAB8;
L_47AAB8:
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE70u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47AB01;
    goto L_47AAD7;
L_47AAD7:
    (void)sub32(ecx, (uint32_t)0xB21642u, &f);
    if ((f.cf || f.zf)) goto L_47AAE9;
    goto L_47AADF;
L_47AADF:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47AAE9u; SPILL(); f_5658FD(c); RELOAD();
L_47AAE9:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE70u));
    esp -= 4; M32(esp) = 0x47AAF5u; SPILL(); f_47C980(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE7Cu)));
L_47AB01:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47AC0C;
    goto L_47AB0B;
L_47AB0B:
L_47AB10:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE88u));
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    M64((uint32_t)(ebp + 0xFFFFFE80u)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFE8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    M8((uint32_t)(ebp + 0xFFFFFE9Cu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    M64((uint32_t)(ebp + 0xFFFFFEE0u)) = c->xmm[0].q[0];
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x34CCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_47ABCE;
    goto L_47AB8D;
L_47AB8D:
L_47AB90:
    (void)sub32(TL32((uint32_t)(edx)), ecx, &f);
    if (f.zf) goto L_47AB9B;
    goto L_47AB94;
L_47AB94:
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_47AB90;
    goto L_47AB9B;
L_47AB9B:
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_47ABCE;
    goto L_47AB9F;
L_47AB9F:
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x47ABA9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_47ABCE;
    goto L_47ABAD;
L_47ABAD:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47ABBCu; SPILL(); f_47F9E0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE70u));
    esp -= 4; M32(esp) = 0x47ABCEu; SPILL(); f_47C190(c); RELOAD();
L_47ABCE:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE88u));
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE94u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_47ABF9;
    goto L_47ABEB;
L_47ABEB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47ABF6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_47ABF9:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFE7Cu)), &f);
    if (f.cf) goto L_47AB10;
    goto L_47AC06;
L_47AC06:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
L_47AC0C:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE70u));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47AC29u; SPILL(); f_47C380(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x47AC3Bu; SPILL(); f_47BD50(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x34CCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47AC73;
    goto L_47AC44;
L_47AC44:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x34CCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47AC52u; SPILL(); f_477B60(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x34CCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47AC73;
    goto L_47AC5B;
L_47AC5B:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x34CCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47AC69u; SPILL(); f_476B40(c); RELOAD();
    TS32((uint32_t)(edi + 0x34CCu), (uint32_t)((uint32_t)0x0u));
L_47AC73:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_47AD61;
    goto L_47AC82;
L_47AC82:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x47AC96u; SPILL(); f_47CDD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47ACBBu; SPILL(); f_47CBC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE70u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)((uint32_t)0x0u);
    goto L_47AD61;
L_47ACDE:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)(eax);
    M64((uint32_t)(eax)) = c->xmm[0].q[0];
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xDu);
L_47AD18:
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x47AD29u; SPILL(); f_47BD50(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x34CCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47AD61;
    goto L_47AD32;
L_47AD32:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x34CCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47AD40u; SPILL(); f_477B60(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x34CCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47AD61;
    goto L_47AD49;
L_47AD49:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x34CCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47AD57u; SPILL(); f_476B40(c); RELOAD();
    TS32((uint32_t)(edi + 0x34CCu), (uint32_t)((uint32_t)0x0u));
L_47AD61:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x47AD79u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47ADE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47ADE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592CD0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1C4u, &f));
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
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ebx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x34D0u)));
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_47AE5B;
    goto L_47AE2B;
L_47AE2B:
L_47AE30:
    (void)sub32(TL32((uint32_t)(ecx)), edx, &f);
    if (f.zf) goto L_47AE3B;
    goto L_47AE34;
L_47AE34:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_47AE30;
    goto L_47AE3B;
L_47AE3B:
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_47AE5B;
    goto L_47AE3F;
L_47AE3F:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x47AE49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_47AE5B;
    goto L_47AE4D;
L_47AE4D:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)(ebx);
    goto L_47AE61;
L_47AE5B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
L_47AE61:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_47B589;
    goto L_47AE6A;
L_47AE6A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_47AFB4;
    goto L_47AE73;
L_47AE73:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(eax);
    M64((uint32_t)(eax)) = c->xmm[0].q[0];
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Du);
    ecx = (uint32_t)((uint32_t)(edi + 0x38u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x47AEBEu; SPILL(); f_47BD50(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x34D0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47AEF6;
    goto L_47AEC7;
L_47AEC7:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x34D0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47AED5u; SPILL(); f_477B60(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x34D0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47AEF6;
    goto L_47AEDE;
L_47AEDE:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x34D0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47AEECu; SPILL(); f_476B40(c); RELOAD();
    TS32((uint32_t)(edi + 0x34D0u), (uint32_t)((uint32_t)0x0u));
L_47AEF6:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)((uint32_t)0x0u);
    M64((uint32_t)(ebp + 0xFFFFFE70u)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFE70u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Fu);
    esi = (uint32_t)((uint32_t)(edi + 0x346Cu));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE70u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_47AF7F;
    goto L_47AF40;
L_47AF40:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47AF47u; SPILL(); f_47C880(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFE70u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)((uint32_t)0x0u);
L_47AF7F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE70u));
L_47AF8C:
    esp -= 4; M32(esp) = 0x47AF91u; SPILL(); f_478F40(c); RELOAD();
    TS32((uint32_t)(edi + 0x3468u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x3460u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x3464u), (uint32_t)((uint32_t)0x0u));
    goto L_47B589;
L_47AFB4:
    (void)sub32(TL32((uint32_t)(edi + 0x3468u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_47B314;
    goto L_47AFC1;
L_47AFC1:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_47B08A;
    goto L_47AFC9;
L_47AFC9:
    (void)sub32(TL32((uint32_t)(edi + 0x34D0u)), ebx, &f);
    if (f.zf) goto L_47AFFB;
    goto L_47AFD1;
L_47AFD1:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x34D0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47AFDFu; SPILL(); f_477B60(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x34D0u)), ebx, &f);
    if (f.zf) goto L_47AFFB;
    goto L_47AFE7;
L_47AFE7:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x34D0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47AFF5u; SPILL(); f_476B40(c); RELOAD();
    TS32((uint32_t)(edi + 0x34D0u), (uint32_t)(ebx));
L_47AFFB:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)((uint32_t)(edi + 0x346Cu));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47B018u; SPILL(); f_47C380(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(edi + 0x38u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x47B030u; SPILL(); f_47BD50(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)((uint32_t)0x0u);
    M64((uint32_t)(ebp + 0xFFFFFE64u)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE68u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE64u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47B078u; SPILL(); f_47A0E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE64u));
    goto L_47AF8C;
L_47B08A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x3470u)));
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi + 0x346Cu)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x3474u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi + 0x346Cu)), &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, ebx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_47B0EC;
    goto L_47B0CE;
L_47B0CE:
    (void)sub32(esi, (uint32_t)0xB21642u, &f);
    if ((f.cf || f.zf)) goto L_47B0E0;
    goto L_47B0D6;
L_47B0D6:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47B0E0u; SPILL(); f_5658FD(c); RELOAD();
L_47B0E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x346Cu));
    esp -= 4; M32(esp) = 0x47B0ECu; SPILL(); f_47C980(c); RELOAD();
L_47B0EC:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_47B204;
    goto L_47B0F6;
L_47B0F6:
L_47B100:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE88u));
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(eax);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    M64((uint32_t)(ebp + 0xFFFFFE80u)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFE8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    M8((uint32_t)(ebp + 0xFFFFFE9Cu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    M64((uint32_t)(ebp + 0xFFFFFEE0u)) = c->xmm[0].q[0];
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x34D0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_47B1CA;
    goto L_47B186;
L_47B186:
    (void)sub32(TL32((uint32_t)(edx)), ecx, &f);
    if (f.zf) goto L_47B191;
    goto L_47B18A;
L_47B18A:
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_47B186;
    goto L_47B191;
L_47B191:
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_47B1CA;
    goto L_47B195;
L_47B195:
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x47B19Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_47B1C4;
    goto L_47B1A3;
L_47B1A3:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47B1B2u; SPILL(); f_47F9E0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x346Cu));
    esp -= 4; M32(esp) = 0x47B1C4u; SPILL(); f_47C190(c); RELOAD();
L_47B1C4:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE7Cu)));
L_47B1CA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE88u));
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE94u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_47B1FB;
    goto L_47B1ED;
L_47B1ED:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47B1F8u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_47B1FB:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_47B100;
    goto L_47B204;
L_47B204:
    (void)sub32(TL32((uint32_t)(edi + 0x34D0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47B23C;
    goto L_47B20D;
L_47B20D:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x34D0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47B21Bu; SPILL(); f_477B60(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x34D0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47B23C;
    goto L_47B224;
L_47B224:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x34D0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47B232u; SPILL(); f_476B40(c); RELOAD();
    TS32((uint32_t)(edi + 0x34D0u), (uint32_t)((uint32_t)0x0u));
L_47B23C:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    esp -= 4; M32(esp) = 0x47B247u; SPILL(); f_478740(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xBu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3468u)));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFE50u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3460u)));
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3464u)));
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFE55u)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x47B290u; SPILL(); f_477AC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47B2AAu; SPILL(); f_477890(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edi + 0x3468u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x3468u)), &f)));
    TS32((uint32_t)(edi + 0x34D0u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xDu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE3Cu));
    esp -= 4; M32(esp) = 0x47B2CAu; SPILL(); f_437520(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE30u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47B589;
    goto L_47B2DF;
L_47B2DF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47B2F1u; SPILL(); f_43EDF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE30u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)((uint32_t)0x0u);
    goto L_47B589;
L_47B314:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_47B506;
    goto L_47B31C;
L_47B31C:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE68u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x10u);
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.cf) goto L_47B382;
    goto L_47B364;
L_47B364:
    (void)sub32(ebx, (uint32_t)0xB21642u, &f);
    if ((f.cf || f.zf)) goto L_47B376;
    goto L_47B36C;
L_47B36C:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47B376u; SPILL(); f_5658FD(c); RELOAD();
L_47B376:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE64u));
    esp -= 4; M32(esp) = 0x47B382u; SPILL(); f_47C980(c); RELOAD();
L_47B382:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_47B488;
    goto L_47B38C;
L_47B38C:
L_47B390:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE88u));
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(eax);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    M64((uint32_t)(ebp + 0xFFFFFE80u)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFE8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x11u);
    M8((uint32_t)(ebp + 0xFFFFFE9Cu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x13u);
    M64((uint32_t)(ebp + 0xFFFFFEE0u)) = c->xmm[0].q[0];
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x14u);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x34D0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_47B454;
    goto L_47B40D;
L_47B40D:
L_47B410:
    (void)sub32(TL32((uint32_t)(edx)), ecx, &f);
    if (f.zf) goto L_47B41B;
    goto L_47B414;
L_47B414:
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_47B410;
    goto L_47B41B;
L_47B41B:
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_47B454;
    goto L_47B41F;
L_47B41F:
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x47B429u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_47B44E;
    goto L_47B42D;
L_47B42D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47B43Cu; SPILL(); f_47F9E0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE64u));
    esp -= 4; M32(esp) = 0x47B44Eu; SPILL(); f_47C190(c); RELOAD();
L_47B44E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE7Cu)));
L_47B454:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE88u));
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE94u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_47B47F;
    goto L_47B471;
L_47B471:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47B47Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_47B47F:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_47B390;
    goto L_47B488;
L_47B488:
    (void)sub32(TL32((uint32_t)(edi + 0x34D0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47B4C0;
    goto L_47B491;
L_47B491:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x34D0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47B49Fu; SPILL(); f_477B60(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x34D0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47B4C0;
    goto L_47B4A8;
L_47B4A8:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x34D0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47B4B6u; SPILL(); f_476B40(c); RELOAD();
    TS32((uint32_t)(edi + 0x34D0u), (uint32_t)((uint32_t)0x0u));
L_47B4C0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE64u));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47B4DDu; SPILL(); f_47C380(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x19u);
    ecx = (uint32_t)((uint32_t)(edi + 0x38u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    esp -= 4; M32(esp) = 0x47B4EFu; SPILL(); f_47BD50(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE64u));
    esp -= 4; M32(esp) = 0x47B501u; SPILL(); f_478F40(c); RELOAD();
    goto L_47B589;
L_47B506:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)(eax);
    M64((uint32_t)(eax)) = c->xmm[0].q[0];
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Bu);
    ecx = (uint32_t)((uint32_t)(edi + 0x38u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x47B551u; SPILL(); f_47BD50(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x34D0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47B589;
    goto L_47B55A;
L_47B55A:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x34D0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47B568u; SPILL(); f_477B60(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x34D0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47B589;
    goto L_47B571;
L_47B571:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x34D0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47B57Fu; SPILL(); f_476B40(c); RELOAD();
    TS32((uint32_t)(edi + 0x34D0u), (uint32_t)((uint32_t)0x0u));
L_47B589:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x47B5A1u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47B5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47B5B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592D38u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x34D4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_47B64D;
    goto L_47B60D;
L_47B60D:
L_47B610:
    (void)sub32(TL32((uint32_t)(edx)), ecx, &f);
    if (f.zf) goto L_47B61B;
    goto L_47B614;
L_47B614:
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_47B610;
    goto L_47B61B;
L_47B61B:
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_47B64D;
    goto L_47B61F;
L_47B61F:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x47B629u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_47B64A;
    goto L_47B62D;
L_47B62D:
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47B639u; SPILL(); f_480AD0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    goto L_47B64D;
L_47B64A:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_47B64D:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_47B6D2;
    goto L_47B654;
L_47B654:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    if (f.zf) goto L_47B681;
    goto L_47B65C;
L_47B65C:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esp);
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47B66Fu; SPILL(); f_47C0D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_47B6A5;
L_47B681:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47B694u; SPILL(); f_47C0D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x1u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_47B6A5:
    ecx = (uint32_t)((uint32_t)(edi + 0x30u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x47B6B1u; SPILL(); f_47BC30(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x34D4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47B6D2;
    goto L_47B6BA;
L_47B6BA:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x34D4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47B6C8u; SPILL(); f_476B40(c); RELOAD();
    TS32((uint32_t)(edi + 0x34D4u), (uint32_t)((uint32_t)0x0u));
L_47B6D2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_47B71D;
    goto L_47B6DD;
L_47B6DD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x47B6E8u; SPILL(); f_47CD50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)0x2AAAAAABu);
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47B708u; SPILL(); f_47CB60(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
L_47B71D:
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

void f_47B7C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47B7C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34D8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_47B803;
    goto L_47B7DB;
L_47B7DB:
L_47B7E0:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    if (f.zf) goto L_47B7EB;
    goto L_47B7E4;
L_47B7E4:
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_47B7E0;
    goto L_47B7EB;
L_47B7EB:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_47B803;
    goto L_47B7EF;
L_47B7EF:
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x47B7F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & (uint32_t)0x800u), &f);
    if (f.zf) goto L_47B803;
    goto L_47B800;
L_47B800:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
L_47B803:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x0u, &f));
    if (f.zf) goto L_47B82C;
    goto L_47B808;
L_47B808:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x34D8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47B82C;
    goto L_47B814;
L_47B814:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x34D8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esp -= 4; M32(esp) = 0x47B822u; SPILL(); f_476B40(c); RELOAD();
    TS32((uint32_t)(edi + 0x34D8u), (uint32_t)((uint32_t)0x0u));
L_47B82C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47B830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47B830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592DA8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(logic32(0, &f));
    M64((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34DCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_47B8DD;
    goto L_47B898;
L_47B898:
    (void)sub32(TL32((uint32_t)(edx)), ecx, &f);
    if (f.zf) goto L_47B8A3;
    goto L_47B89C;
L_47B89C:
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_47B898;
    goto L_47B8A3;
L_47B8A3:
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_47B8DD;
    goto L_47B8A7;
L_47B8A7:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x47B8B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & (uint32_t)0x800u), &f);
    if (f.zf) goto L_47B8DD;
    goto L_47B8B9;
L_47B8B9:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x58u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47B8D4u; SPILL(); f_480170(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_47B8DD:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x0u, &f));
    if (f.zf) goto L_47B906;
    goto L_47B8E2;
L_47B8E2:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x34DCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_47B906;
    goto L_47B8EE;
L_47B8EE:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34DCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    esp -= 4; M32(esp) = 0x47B8FCu; SPILL(); f_476B40(c); RELOAD();
    TS32((uint32_t)(esi + 0x34DCu), (uint32_t)((uint32_t)0x0u));
L_47B906:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_47B935;
    goto L_47B914;
L_47B914:
    edi = (uint32_t)(sub32(edi, eax, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47B920u; SPILL(); f_42BAF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
L_47B935:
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

void f_47B9C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47B9C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592E2Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x340Cu);
    esp -= 4; M32(esp) = 0x47B9DBu; SPILL(); f_5663D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34BCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    esp -= 4; M32(esp) = 0x47BA00u; SPILL(); f_476B40(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34C0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    esp -= 4; M32(esp) = 0x47BA0Eu; SPILL(); f_476B40(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFCC08u));
    TS32((uint32_t)(esi + 0x34BCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x34C0u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x44u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(esi + 0x68u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x47BA35u; SPILL(); f_4788A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x70u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47BA45u; SPILL(); f_479710(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFCC08u));
    esp -= 4; M32(esp) = 0x47BA57u; SPILL(); f_478A60(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFCBF8u)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFCBE8u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFCBFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M64((uint32_t)(ebp + 0xFFFFCC00u)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFCBE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x48u));
    esp -= 4; M32(esp) = 0x47BA9Au; SPILL(); f_440950(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFCBF4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_47BAB8;
    goto L_47BAAA;
L_47BAAA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFCBE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47BAB5u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_47BAB8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x47BACEu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47BAE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47BAE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592E86u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x7915B8u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(0x7915C4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47BB4B;
    goto L_47BB1C;
L_47BB1C:
    eax = (uint32_t)(TL32((uint32_t)(0x7915CCu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47BB2Du; SPILL(); f_42BAF0(c); RELOAD();
    TS32((uint32_t)(0x7915C4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x7915C8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x7915CCu), (uint32_t)((uint32_t)0x0u));
L_47BB4B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x7915BCu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(TL32((uint32_t)(0x7915BCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x7915BCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(0x7915C0u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(ecx, TL32((uint32_t)(0x7915BCu)), &f);
    if (f.zf) goto L_47BB98;
    goto L_47BB83;
L_47BB83:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47BB8Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    (void)sub32(esi, TL32((uint32_t)(0x7915BCu)), &f);
    if (!f.zf) goto L_47BB83;
    goto L_47BB98;
L_47BB98:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(0x7915BCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47BBAAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47BBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47BBC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_47BC01;
    goto L_47BBD1;
L_47BBD1:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_47BC01;
    goto L_47BBD7;
L_47BBD7:
    edi = (uint32_t)(sub32(edi, ecx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x2u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_47BBE9;
    goto L_47BBE1;
L_47BBE1:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47BBE9u; SPILL(); f_47C5A0(c); RELOAD();
L_47BBE9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47BC19;
    goto L_47BBF0;
L_47BBF0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x4u, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_47BC01:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_47BC0E;
    goto L_47BC06;
L_47BC06:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47BC0Eu; SPILL(); f_47C5A0(c); RELOAD();
L_47BC0E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47BC19;
    goto L_47BC15;
L_47BC15:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_47BC19:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x4u, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_47BC30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47BC30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592ED0u; esp -= 4; M32(esp) = v_; }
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
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_47BCEA;
    goto L_47BC6D;
L_47BC6D:
L_47BC70:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    edi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47BC86u; SPILL(); f_47C0D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_47BCD7;
    goto L_47BC9C;
L_47BC9C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_47BCBC;
    goto L_47BCA5;
L_47BCA5:
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_47BCD7;
    goto L_47BCAF;
L_47BCAF:
L_47BCB0:
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_47BCB0;
    goto L_47BCBA;
L_47BCBA:
    goto L_47BCD7;
L_47BCBC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_47BCD5;
    goto L_47BCC5;
L_47BCC5:
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_47BCD5;
    goto L_47BCCA;
L_47BCCA:
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_47BCC5;
    goto L_47BCD5;
L_47BCD5:
    esi = (uint32_t)(ecx);
L_47BCD7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x47BCE6u; SPILL(); f_47C600(c); RELOAD();
    (void)sub32(esi, TL32((uint32_t)(ebx)), &f);
    if (!f.zf) goto L_47BC70;
    goto L_47BCEA;
L_47BCEA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47BD39;
    goto L_47BCF8;
L_47BCF8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47BD01u; SPILL(); f_47CD50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)0x2AAAAAABu);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47BD24u; SPILL(); f_47CB60(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
L_47BD39:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_47BD50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47BD50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592F10u; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_47BDFB;
    goto L_47BD87;
L_47BD87:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_47BD90:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47BDA4u; SPILL(); f_47C380(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_47BDEA;
    goto L_47BDB0;
L_47BDB0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_47BDCF;
    goto L_47BDB9;
L_47BDB9:
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_47BDEA;
    goto L_47BDC3;
L_47BDC3:
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_47BDC3;
    goto L_47BDCD;
L_47BDCD:
    goto L_47BDEA;
L_47BDCF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_47BDE8;
    goto L_47BDD8;
L_47BDD8:
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_47BDE8;
    goto L_47BDDD;
L_47BDDD:
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_47BDD8;
    goto L_47BDE8;
L_47BDE8:
    esi = (uint32_t)(ecx);
L_47BDEA:
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x47BDF7u; SPILL(); f_47C6D0(c); RELOAD();
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_47BD90;
    goto L_47BDFB;
L_47BDFB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47BE4F;
    goto L_47BE09;
L_47BE09:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47BE15u; SPILL(); f_47CDD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47BE3Au; SPILL(); f_47CBC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
L_47BE4F:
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

void f_47BE70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47BE70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_47BEDA;
    goto L_47BE80;
L_47BE80:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_47BE83:
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(esi);
    if (!f.zf) goto L_47BEC7;
    goto L_47BE8B;
L_47BE8B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_47BEAC;
    goto L_47BE94;
L_47BE94:
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_47BEC7;
    goto L_47BE9E;
L_47BE9E:
L_47BEA0:
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_47BEA0;
    goto L_47BEAA;
L_47BEAA:
    goto L_47BEC7;
L_47BEAC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_47BEC5;
    goto L_47BEB5;
L_47BEB5:
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_47BEC5;
    goto L_47BEBA;
L_47BEBA:
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_47BEB5;
    goto L_47BEC5;
L_47BEC5:
    esi = (uint32_t)(ecx);
L_47BEC7:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x47BED6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_47BE83;
    goto L_47BEDA;
L_47BEDA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_47BEF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47BEF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FB3Au; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_47BF70;
    goto L_47BF21;
L_47BF21:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_47BF70;
    goto L_47BF27;
L_47BF27:
    edi = (uint32_t)(sub32(edi, ecx, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_47BF36;
    goto L_47BF2E;
L_47BF2E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47BF36u; SPILL(); f_45EAF0(c); RELOAD();
L_47BF36:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFFFE0u), &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(esi)), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_47BFB0;
    goto L_47BF4C;
L_47BF4C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x47BF54u; SPILL(); f_435620(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    goto L_47BFB0;
L_47BF70:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_47BF7D;
    goto L_47BF75;
L_47BF75:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47BF7Du; SPILL(); f_45EAF0(c); RELOAD();
L_47BF7D:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_47BFB0;
    goto L_47BF8E;
L_47BF8E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x47BF96u; SPILL(); f_435620(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
L_47BFB0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x20u, &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_47C0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47C0D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592F30u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(edi)), &f));
    eax = (uint32_t)((uint32_t)0x2AAAAAABu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C133u; SPILL(); f_47C810(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_47C163;
    goto L_47C137;
L_47C137:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x47C156u; SPILL(); f_47CEC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_47C163:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_47C179(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47C179:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x47C181u; SPILL(); f_47C7C0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C18Au; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x47C18Au);
    { SPILL(); rt_call(c, 0x47C18Bu); return; }
}

void f_47C190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47C190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592F80u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_47C26B;
    goto L_47C1C8;
L_47C1C8:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, esi, &f);
    if ((!f.cf && !f.zf)) goto L_47C26B;
    goto L_47C1D2;
L_47C1D2:
    esi = (uint32_t)(sub32(esi, eax, &f));
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, esi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_47C1F4;
    goto L_47C1EC;
L_47C1EC:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x47C1F4u; SPILL(); f_47C8E0(c); RELOAD();
L_47C1F4:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x170u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebx)), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_47C2DB;
    goto L_47C217;
L_47C217:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x47C230u; SPILL(); f_42CBC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)0x40u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x6Cu, &f));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x6Cu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x16Cu)));
    TS8((uint32_t)(ecx + 0x16Cu), (uint8_t)(((uint8_t)eax)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    goto L_47C2DB;
L_47C26B:
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_47C278;
    goto L_47C270;
L_47C270:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x47C278u; SPILL(); f_47C8E0(c); RELOAD();
L_47C278:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_47C2DB;
    goto L_47C289;
L_47C289:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x47C2A2u; SPILL(); f_42CBC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    ecx = (uint32_t)((uint32_t)0x40u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x6Cu, &f));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x6Cu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x16Cu)));
    TS8((uint32_t)(ecx + 0x16Cu), (uint8_t)(((uint8_t)eax)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
L_47C2DB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x170u, &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_47C380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47C380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592FA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, esi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C3E5u; SPILL(); f_47CA90(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_47C415;
    goto L_47C3E9;
L_47C3E9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x47C408u; SPILL(); f_47CF50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_47C415:
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_47C42B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47C42B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x47C433u; SPILL(); f_47C880(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C43Cu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x47C43Cu);
    { SPILL(); rt_call(c, 0x47C43Du); return; }
}

void f_47C440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47C440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(0x7915C4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0x811C9DC5u), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x1000193u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x1000193u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x1000193u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x1000193u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x7915D0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*8)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    ebx = (uint32_t)((uint32_t)(edx + ecx*4));
    edx = (uint32_t)(TL32((uint32_t)(0x7915BCu)));
L_47C4A0:
    (void)sub32(edi, edx, &f);
    if (!f.zf) goto L_47C4A8;
    goto L_47C4A4;
L_47C4A4:
    ecx = (uint32_t)(edx);
    goto L_47C4AD;
L_47C4A8:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_47C4AD:
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_47C4D2;
    goto L_47C4B1;
L_47C4B1:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi)), &f);
    if (f.zf) goto L_47C4BC;
    goto L_47C4B8;
L_47C4B8:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_47C4A0;
L_47C4BC:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.zf) { eax = (uint32_t)(edx); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_47C4D2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_47C4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47C4E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x592FE6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x7915B8u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(0x7915B8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x7915BCu);
    TS32((uint32_t)(0x7915BCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x7915C0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x47C538u; SPILL(); f_4741C0(c); RELOAD();
    TS32((uint32_t)(0x7915BCu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(0x7915C4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x7915C8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x7915CCu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)((uint32_t)0x7915B8u);
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x7915B8u), (uint32_t)((uint32_t)0x3F800000u));
    esp -= 4; M32(esp) = 0x47C57Cu; SPILL(); f_42EA30(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)0x7915B8u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_47C5A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47C5A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_47C5EF;
    goto L_47C5B6;
L_47C5B6:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x3FFFFFFFu);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_47C5F4;
    goto L_47C5CC;
L_47C5CC:
    edi = (uint32_t)(sub32(edi, ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(ebx, edi, &f);
    if (!f.cf) { ecx = (uint32_t)(eax); }
    (void)sub32(ecx, edx, &f);
    if (!f.cf) { edx = (uint32_t)(ecx); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C5EEu; SPILL(); f_462320(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_47C5EF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_47C5F4:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C5FEu; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x47C5FEu);
    { SPILL(); rt_call(c, 0x47C5FFu); return; }
}

void f_47C600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47C600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x593030u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C646u; SPILL(); f_47C0D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x47C662u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47C6B1;
    goto L_47C670;
L_47C670:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C679u; SPILL(); f_47CD50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)0x2AAAAAABu);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C69Cu; SPILL(); f_47CB60(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
L_47C6B1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_47C6D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47C6D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x593070u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C713u; SPILL(); f_47C380(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x47C725u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47C779;
    goto L_47C733;
L_47C733:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C73Fu; SPILL(); f_47CDD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C764u; SPILL(); f_47CBC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
L_47C779:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_47C790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47C790:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47C7BC;
    goto L_47C799;
L_47C799:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C7A8u; SPILL(); f_42BAF0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_47C7BC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47C7C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47C7C0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47C807;
    goto L_47C7C9;
L_47C7C9:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C7D2u; SPILL(); f_47CD50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)((uint32_t)0x2AAAAAABu);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C7F3u; SPILL(); f_47CB60(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_47C807:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47C810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47C810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_47C83A;
    goto L_47C832;
L_47C832:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_47C83A:
    (void)sub32(edi, (uint32_t)0x2AAAAAAu, &f);
    if ((!f.cf && !f.zf)) goto L_47C86A;
    goto L_47C842;
L_47C842:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x60u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x47C84Fu; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_47C86A:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C874u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x47C874u);
    { SPILL(); rt_call(c, 0x47C875u); return; }
}

void f_47C880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47C880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47C8D0;
    goto L_47C88D;
L_47C88D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C899u; SPILL(); f_47CDD0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C8BCu; SPILL(); f_47CBC0(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_47C8D0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47C8E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47C8E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(sub32(esi, edi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, esi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_47C961;
    goto L_47C907;
L_47C907:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    edi = (uint32_t)(sub32(edi, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0xB21642u);
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_47C967;
    goto L_47C92A;
L_47C92A:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    edx = (uint32_t)((uint32_t)0xB21642u);
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(edx, esi, &f);
    if (!f.cf) { ecx = (uint32_t)(eax); }
    (void)sub32(ecx, edi, &f);
    if (!f.cf) { edi = (uint32_t)(ecx); }
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C961u; SPILL(); f_47C980(c); RELOAD();
L_47C961:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_47C967:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47C971u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x47C971u);
    { SPILL(); rt_call(c, 0x47C972u); return; }
}

void f_47C980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47C980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x593090u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    edi = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x170u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x47C9BBu; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x47C9E1u; SPILL(); f_47CFF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_47CA3E;
    goto L_47CA0C;
L_47CA0C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47CA1Au; SPILL(); f_47CDD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CA3Eu; SPILL(); f_47CBC0(c); RELOAD();
L_47CA3E:
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(ebp + 0x8u)) * (int32_t)(uint32_t)0x170u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFECu)) * (int32_t)(uint32_t)0x170u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_47CA6C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47CA6C:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CA77u; SPILL(); f_47CBC0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CA80u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x47CA80u);
    { SPILL(); rt_call(c, 0x47CA81u); return; }
}

void f_47CA90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47CA90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_47CABA;
    goto L_47CAB2;
L_47CAB2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_47CABA:
    (void)sub32(edi, (uint32_t)0xB21642u, &f);
    if ((!f.cf && !f.zf)) goto L_47CAEA;
    goto L_47CAC2;
L_47CAC2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x170u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x47CACFu; SPILL(); f_4263E0(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x170u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_47CAEA:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CAF4u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x47CAF4u);
    { SPILL(); rt_call(c, 0x47CAF5u); return; }
}

void f_47CB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47CB00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x5555555u, &f);
    if ((!f.cf && !f.zf)) goto L_47CB44;
    goto L_47CB10;
L_47CB10:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.cf) goto L_47CB37;
    goto L_47CB1D;
L_47CB1D:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f);
    if (!f.zf) goto L_47CB49;
    goto L_47CB22;
L_47CB22:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_47CB4E;
    goto L_47CB29;
L_47CB29:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_47CB53;
    goto L_47CB30;
L_47CB30:
    (void)sub32(ecx, (uint32_t)0x23u, &f);
    if ((!f.cf && !f.zf)) goto L_47CB58;
    goto L_47CB35;
L_47CB35:
    ecx = (uint32_t)(eax);
L_47CB37:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CB3Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_47CB44:
    esp -= 4; M32(esp) = 0x47CB49u; SPILL(); f_56B9CB(c); RELOAD();
L_47CB49:
    esp -= 4; M32(esp) = 0x47CB4Eu; SPILL(); f_56B9CB(c); RELOAD();
L_47CB4E:
    esp -= 4; M32(esp) = 0x47CB53u; SPILL(); f_56B9CB(c); RELOAD();
L_47CB53:
    esp -= 4; M32(esp) = 0x47CB58u; SPILL(); f_56B9CB(c); RELOAD();
L_47CB58:
    esp -= 4; M32(esp) = 0x47CB5Du; SPILL(); f_56B9CB(c); RELOAD();
    SPILL(); rt_int3(c, 0x47CB5Du);
    { SPILL(); rt_call(c, 0x47CB5Eu); return; }
}

void f_47CB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47CB60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x2AAAAAAu, &f);
    if ((!f.cf && !f.zf)) goto L_47CBA4;
    goto L_47CB70;
L_47CB70:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.cf) goto L_47CB97;
    goto L_47CB7D;
L_47CB7D:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f);
    if (!f.zf) goto L_47CBA9;
    goto L_47CB82;
L_47CB82:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_47CBAE;
    goto L_47CB89;
L_47CB89:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_47CBB3;
    goto L_47CB90;
L_47CB90:
    (void)sub32(ecx, (uint32_t)0x23u, &f);
    if ((!f.cf && !f.zf)) goto L_47CBB8;
    goto L_47CB95;
L_47CB95:
    ecx = (uint32_t)(eax);
L_47CB97:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CB9Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_47CBA4:
    esp -= 4; M32(esp) = 0x47CBA9u; SPILL(); f_56B9CB(c); RELOAD();
L_47CBA9:
    esp -= 4; M32(esp) = 0x47CBAEu; SPILL(); f_56B9CB(c); RELOAD();
L_47CBAE:
    esp -= 4; M32(esp) = 0x47CBB3u; SPILL(); f_56B9CB(c); RELOAD();
L_47CBB3:
    esp -= 4; M32(esp) = 0x47CBB8u; SPILL(); f_56B9CB(c); RELOAD();
L_47CBB8:
    esp -= 4; M32(esp) = 0x47CBBDu; SPILL(); f_56B9CB(c); RELOAD();
    SPILL(); rt_int3(c, 0x47CBBDu);
    { SPILL(); rt_call(c, 0x47CBBEu); return; }
}

void f_47CBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47CBC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xB21642u, &f);
    if ((!f.cf && !f.zf)) goto L_47CC04;
    goto L_47CBD0;
L_47CBD0:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x170u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.cf) goto L_47CBF7;
    goto L_47CBDD;
L_47CBDD:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f);
    if (!f.zf) goto L_47CC09;
    goto L_47CBE2;
L_47CBE2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_47CC0E;
    goto L_47CBE9;
L_47CBE9:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_47CC13;
    goto L_47CBF0;
L_47CBF0:
    (void)sub32(ecx, (uint32_t)0x23u, &f);
    if ((!f.cf && !f.zf)) goto L_47CC18;
    goto L_47CBF5;
L_47CBF5:
    ecx = (uint32_t)(eax);
L_47CBF7:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CBFDu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_47CC04:
    esp -= 4; M32(esp) = 0x47CC09u; SPILL(); f_56B9CB(c); RELOAD();
L_47CC09:
    esp -= 4; M32(esp) = 0x47CC0Eu; SPILL(); f_56B9CB(c); RELOAD();
L_47CC0E:
    esp -= 4; M32(esp) = 0x47CC13u; SPILL(); f_56B9CB(c); RELOAD();
L_47CC13:
    esp -= 4; M32(esp) = 0x47CC18u; SPILL(); f_56B9CB(c); RELOAD();
L_47CC18:
    esp -= 4; M32(esp) = 0x47CC1Du; SPILL(); f_56B9CB(c); RELOAD();
    SPILL(); rt_int3(c, 0x47CC1Du);
    { SPILL(); rt_call(c, 0x47CC1Eu); return; }
}

void f_47CC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47CC20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5930C8u; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_47CCA9;
    goto L_47CC57;
L_47CC57:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x47CC73u; SPILL(); f_42CBC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    esi = (uint32_t)((uint32_t)(ebx + 0x6Cu));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x60u)));
    ecx = (uint32_t)((uint32_t)0x40u);
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x68u)));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x6Cu, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x16Cu)));
    TS8((uint32_t)(ecx + 0x16Cu), (uint8_t)(((uint8_t)eax)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
L_47CCA9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_47CCD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47CCD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_47CD3A;
    goto L_47CCDF;
L_47CCDF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_47CCE1:
    eax = (uint32_t)(TL32((uint32_t)(0x7915BCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CCF2u; SPILL(); f_47D110(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x7915C0u)));
    ecx = (uint32_t)((uint32_t)0xFFFFFFEu);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ebx = (uint32_t)(eax);
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_47CD41;
    goto L_47CD06;
L_47CD06:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)((uint32_t)0x7915B8u);
    TS32((uint32_t)(0x7915C0u), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(0x7915BCu)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CD30u; SPILL(); f_474260(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_47CCE1;
    goto L_47CD38;
L_47CD38:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_47CD3A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_47CD41:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CD4Bu; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x47CD4Bu);
    { SPILL(); rt_call(c, 0x47CD4Cu); return; }
}

void f_47CD50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47CD50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59310Bu; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_47CDB0;
    goto L_47CD82;
L_47CD82:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_47CDA6;
    goto L_47CD9C;
L_47CD9C:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CDA3u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_47CDA6:
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_47CD82;
    goto L_47CDB0;
L_47CDB0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47CDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47CDD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59310Bu; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_47CE33;
    goto L_47CE02;
L_47CE02:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_47CE26;
    goto L_47CE1C;
L_47CE1C:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CE23u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_47CE26:
    esi = (uint32_t)(add32(esi, (uint32_t)0x170u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_47CE02;
    goto L_47CE33;
L_47CE33:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47CE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47CE50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x7915BCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CE6Au; SPILL(); f_47D1A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x7915C0u)));
    ecx = (uint32_t)((uint32_t)0xFFFFFFEu);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edi = (uint32_t)(eax);
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_47CEB0;
    goto L_47CE7E;
L_47CE7E:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)((uint32_t)0x7915B8u);
    TS32((uint32_t)(0x7915C0u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(0x7915BCu)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CEA8u; SPILL(); f_474260(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_47CEB0:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CEBAu; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x47CEBAu);
    { SPILL(); rt_call(c, 0x47CEBBu); return; }
}

void f_47CEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47CEC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x593130u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esi = (uint32_t)(edx);
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_47CF00:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_47CF19;
    goto L_47CF04;
L_47CF04:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CF0Bu; SPILL(); f_47D0A0(c); RELOAD();
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x60u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    edi = (uint32_t)(add32(edi, (uint32_t)0x60u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    goto L_47CF00;
L_47CF19:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ebx);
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

void f_47CF34(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47CF34:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x47CF40u; SPILL(); f_47CD50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CF4Cu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x47CF4Cu);
    { SPILL(); rt_call(c, 0x47CF4Du); return; }
}

void f_47CF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47CF50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x593150u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ebx = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_47CF90:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_47CFAF;
    goto L_47CF94;
L_47CF94:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CF9Bu; SPILL(); f_47CC20(c); RELOAD();
    edi = (uint32_t)(add32(edi, (uint32_t)0x170u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x170u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    goto L_47CF90;
L_47CFAF:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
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

void f_47CFCA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47CFCA:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x47CFD9u; SPILL(); f_47CDD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47CFE5u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x47CFE5u);
    { SPILL(); rt_call(c, 0x47CFE6u); return; }
}

void f_47CFF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47CFF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x593175u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ebx = (uint32_t)(edx);
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_47D030:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_47D05F;
    goto L_47D034;
L_47D034:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_47D047;
    goto L_47D03F;
L_47D03F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47D047u; SPILL(); f_47D240(c); RELOAD();
L_47D047:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)(add32(esi, (uint32_t)0x170u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    edi = (uint32_t)(add32(edi, (uint32_t)0x170u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    goto L_47D030;
L_47D05F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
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

void f_47D07A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D07A:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x47D089u; SPILL(); f_47CDD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47D095u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x47D095u);
    { SPILL(); rt_call(c, 0x47D096u); return; }
}

void f_47D0A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D0A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5931A8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47D0F3;
    goto L_47D0D3;
L_47D0D3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x47D0EFu; SPILL(); f_42CBC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
L_47D0F3:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_47D110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5931D0u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47D144u; SPILL(); f_4741C0(c); RELOAD();
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_47D164;
    goto L_47D157;
L_47D157:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_47D164:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edx);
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

void f_47D181(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D181:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47D189u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47D195u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x47D195u);
    { SPILL(); rt_call(c, 0x47D196u); return; }
}

void f_47D1A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D1A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5931F5u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47D1D4u; SPILL(); f_4741C0(c); RELOAD();
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47D201;
    goto L_47D1EE;
L_47D1EE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
L_47D201:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_47D222(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D222:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47D22Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47D236u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x47D236u);
    { SPILL(); rt_call(c, 0x47D237u); return; }
}

void f_47D240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59322Bu; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x40u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47D2B2u; SPILL(); f_4306A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)((uint32_t)(ebx + 0x6Cu));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x60u)));
    ecx = (uint32_t)((uint32_t)0x40u);
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x68u)));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x6Cu, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x16Cu)));
    TS8((uint32_t)(ecx + 0x16Cu), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_47D310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CFD1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5C7CA8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47D347u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_47D3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D3C0:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_47D3D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D3D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59329Bu; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CC1C4u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C7CC0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C7CD8u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x5C7CF0u));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0xD4Bu));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    { uint32_t v_ = 0x65DA2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x47D476u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x47D485u; SPILL(); f_47D530(c); RELOAD();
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

void f_47D4A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D4A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5932DBu; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C7CD8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x28u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C7CF0u));
    esp -= 4; M32(esp) = 0x47D4E4u; SPILL(); f_430330(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C7CC0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CC1C4u));
    if (f.zf) goto L_47D50F;
    goto L_47D504;
L_47D504:
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47D50Cu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_47D50F:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_47D530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x1u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_47D558;
    goto L_47D54A;
L_47D54A:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_47D558:
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x108u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x47D56Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    edi = (uint32_t)((uint32_t)(esi + 0x28u));
    ebx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    if (f.zf) goto L_47D594;
    goto L_47D582;
L_47D582:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6380u)); esp -= 4; M32(esp) = 0x47D58Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_47D594:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x47D5D0u));
    if (f.zf) goto L_47D5B6;
    goto L_47D5AA;
L_47D5AA:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A637Cu)); esp -= 4; M32(esp) = 0x47D5B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_47D5B6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47D5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D5D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_47D5FE;
    goto L_47D5D9;
L_47D5D9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(edx)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_47D5FE;
    goto L_47D5E1;
L_47D5E1:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x10u)));
    TS8((uint32_t)(ecx + 0x18u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_47D5FE:
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_47D610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x47D61Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_47D64C;
    goto L_47D622;
L_47D622:
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_47D64C;
    goto L_47D628;
L_47D628:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    if (!f.zf) goto L_47D64C;
    goto L_47D632;
L_47D632:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47D641u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x47D64Cu; SPILL(); f_42B860(c); RELOAD();
L_47D64C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_47D660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D660:
    (void)sub32(TL32((uint32_t)(ecx + 0x1Cu)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_47D6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D6B0:
    eax = (uint32_t)((uint32_t)0x2u);
    esp += 4; SPILL(); return;
}

void f_47D6C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D6C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59331Bu; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CC1C4u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C7CC0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C7D10u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x34u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x5C7D00u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0xD59u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    { uint32_t v_ = 0x65DA2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x47D778u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ecx));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x1u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_47D7B8;
    goto L_47D78B;
L_47D78B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_47D7B8;
    goto L_47D795;
L_47D795:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x20u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x158u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x47D7A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x30u));
    esp -= 4; M32(esp) = 0x47D7AFu; SPILL(); f_47D900(c); RELOAD();
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    goto L_47D7BF;
L_47D7B8:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2u));
L_47D7BF:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_47D7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D7E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59335Bu; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C7D10u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x30u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C7D00u));
    esp -= 4; M32(esp) = 0x47D824u; SPILL(); f_430330(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C7CC0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CC1C4u));
    if (f.zf) goto L_47D84F;
    goto L_47D844;
L_47D844:
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47D84Cu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_47D84F:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_47D870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_47D898;
    goto L_47D879;
L_47D879:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_47D898;
    goto L_47D881;
L_47D881:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_47D898:
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_47D8B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D8B0:
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_47D900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_47D91E;
    goto L_47D912;
L_47D912:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6380u)); esp -= 4; M32(esp) = 0x47D91Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_47D91E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x47D870u));
    if (f.zf) goto L_47D949;
    goto L_47D93D;
L_47D93D:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A637Cu)); esp -= 4; M32(esp) = 0x47D946u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_47D949:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_47D950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59338Bu; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_47D9E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D9E0:
    eax = (uint32_t)((uint32_t)0x4u);
    esp += 4; SPILL(); return;
}

void f_47D9F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47D9F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5933DBu; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CC1C4u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C7CC0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(esi + 0x8u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C7D50u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    TS8((uint32_t)(edi + 0x4u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5C7D68u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5C7D28u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5C7D3Cu));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x65DA2Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x47DAB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_47DACB;
    goto L_47DAC1;
L_47DAC1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6388u)); esp -= 4; M32(esp) = 0x47DAC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_47DACB:
    { uint32_t v_ = 0xD4Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x47DE20u));
    { uint32_t t_ = TL32((uint32_t)(0x5A638Cu)); esp -= 4; M32(esp) = 0x47DAE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x47DAEBu; SPILL(); f_47DCA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_47DB10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_47DB10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x47DB1Bu; SPILL(); f_47DC00(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_47DB2C;
    goto L_47DB21;
L_47DB21:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x47DB29u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_47DB2C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


#include "funcs_tier0.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1018830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1018830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x1030180u)));
    { uint32_t v_ = 0xFFFFFFF5u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1018845u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103017Cu)); esp -= 4; M32(esp) = 0x101884Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1018999;
    goto L_1018854;
L_1018854:
    { uint32_t v_ = 0x1030F74u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300F0u)); esp -= 4; M32(esp) = 0x101885Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x10326B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300A4u)); esp -= 4; M32(esp) = 0x101886Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1018877;
    goto L_101886F;
L_101886F:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1018873u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1018881;
    goto L_1018877;
L_1018877:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t t_ = TL32((uint32_t)(0x1030178u)); esp -= 4; M32(esp) = 0x1018881u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1018881:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10326B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF5u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1018891u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018897u; SPILL(); f_102047B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10188A0u; SPILL(); f_101FF36(c); RELOAD();
    esi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0x8u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esp -= 4; M32(esp) = 0x10188B4u; SPILL(); f_101FD81(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x20u));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esp -= 4; M32(esp) = 0x10188CCu; SPILL(); f_101FD81(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10188D5u; SPILL(); f_101FC8B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = 0x1030480u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x10188E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10188ECu; SPILL(); f_102047B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10188F5u; SPILL(); f_101FF36(c); RELOAD();
    esi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0x8u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esp -= 4; M32(esp) = 0x1018909u; SPILL(); f_101FD81(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esp -= 4; M32(esp) = 0x1018920u; SPILL(); f_101FD81(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018926u; SPILL(); f_101FC8B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = 0x10326B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1018937u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101893Du; SPILL(); f_102047B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018946u; SPILL(); f_101FF36(c); RELOAD();
    esi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0x8u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esp -= 4; M32(esp) = 0x101895Au; SPILL(); f_101FD81(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x40u));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esp -= 4; M32(esp) = 0x1018972u; SPILL(); f_101FD81(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101897Bu; SPILL(); f_101FC8B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esp -= 4; M32(esp) = 0x1018988u; SPILL(); f_102E8A8(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    TS8((uint32_t)(0x103CC90u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1018997u; SPILL(); f_102E8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1018999:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10189B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10189B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1018A07;
    goto L_10189C1;
L_10189C1:
    ebx = (uint32_t)(TL32((uint32_t)(0x1030188u)));
L_10189C7:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030184u)); esp -= 4; M32(esp) = 0x10189D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1018A10;
    goto L_10189D8;
L_10189D8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), esi, &f);
    if (!f.zf) goto L_1018A10;
    goto L_10189DD;
L_10189DD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), esi, &f);
    if (!f.zf) goto L_1018A10;
    goto L_10189E2;
L_10189E2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x1000u, &f);
    if (!f.zf) goto L_1018A10;
    goto L_10189EB;
L_10189EB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), edi, &f);
    if ((!f.cf && !f.zf)) goto L_1018A10;
    goto L_10189F0;
L_10189F0:
    { uint32_t v_ = 0x8000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x10189FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1018A10;
    goto L_10189FE;
L_10189FE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
    if (!f.zf) goto L_10189C7;
    goto L_1018A07;
L_1018A07:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1018A10:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1018A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1018A20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t t_ = TL32((uint32_t)(0x1030084u)); esp -= 4; M32(esp) = 0x1018A29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_1018A46;
    goto L_1018A34;
L_1018A34:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), &exp_, (uint32_t)esi, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1018A4D;
    goto L_1018A46;
L_1018A46:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1018A4D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018A57u; SPILL(); f_100C520(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1018A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1018A60:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1C4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1018A66:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_1018A75;
    goto L_1018A6C;
L_1018A6C:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1018A7C;
    goto L_1018A75;
L_1018A75:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1018A66;
    goto L_1018A7C;
L_1018A7C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1018A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1018A80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x106FA5Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1018B43;
    goto L_1018A91;
L_1018A91:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x106FA64u), (uint32_t)((uint32_t)0x40000u));
    TS32((uint32_t)(0x106FA68u), (uint32_t)((uint32_t)0x200000u));
    TS32((uint32_t)(0x106FA6Cu), (uint32_t)((uint32_t)0x7u));
    esp -= 4; M32(esp) = 0x1018AB7u; SPILL(); f_101E77C(c); RELOAD();
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ (uint32_t)0x55555550u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x8u), &f));
    { uint32_t t_ = TL32((uint32_t)(0x1030084u)); esp -= 4; M32(esp) = 0x1018ACEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x106FA70u)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1018AEC;
    goto L_1018AD9;
L_1018AD9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)0x106FA70u);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1018AF4;
    goto L_1018AEC;
L_1018AEC:
    TS32((uint32_t)(0x106FA74u), (uint32_t)(inc32(TL32((uint32_t)(0x106FA74u)), &f)));
    goto L_1018B03;
L_1018AF4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106FA70u);
    esp -= 4; M32(esp) = 0x1018B03u; SPILL(); f_100C520(c); RELOAD();
L_1018B03:
    (void)sub32(TL32((uint32_t)(0x106FA58u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1018B1C;
    goto L_1018B0C;
L_1018B0C:
    eax = (uint32_t)(TL32((uint32_t)(0x106FA6Cu)));
    TS32((uint32_t)(0x106FA58u), (uint32_t)(esi));
    TS32((uint32_t)(0x106FC38u), (uint32_t)(eax));
L_1018B1C:
    TS32((uint32_t)(0x106FA74u), (uint32_t)(dec32(TL32((uint32_t)(0x106FA74u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA74u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_1018B34;
    goto L_1018B2B;
L_1018B2B:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x106FA70u);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_1018B34:
    eax = (uint32_t)((uint32_t)0x10000u);
    TS32((uint32_t)(0x106FA5Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x106FA60u), (uint32_t)(eax));
L_1018B43:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1018B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1018B50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(0x106FA5Cu)), edi, &f);
    if (!f.zf) goto L_1018B8B;
    goto L_1018B82;
L_1018B82:
    esp -= 4; M32(esp) = 0x1018B87u; SPILL(); f_1018A80(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1018B94;
    goto L_1018B8B;
L_1018B8B:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x1B8u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1018BD6;
    goto L_1018B94;
L_1018B94:
    { uint32_t t_ = TL32((uint32_t)(0x1030084u)); esp -= 4; M32(esp) = 0x1018B9Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1BCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1018BB9;
    goto L_1018BA7;
L_1018BA7:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ebx + 0x1BCu));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1018BC1;
    goto L_1018BB9;
L_1018BB9:
    TS32((uint32_t)(ebx + 0x1C0u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x1C0u)), &f)));
    goto L_1018BD4;
L_1018BC1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x1BCu));
    esp -= 4; M32(esp) = 0x1018BD4u; SPILL(); f_100C520(c); RELOAD();
L_1018BD4:
    edi = (uint32_t)(logic32(0, &f));
L_1018BD6:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1018C93;
    goto L_1018BE4;
L_1018BE4:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x38u, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1C4u));
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1018C67;
    goto L_1018C06;
L_1018C06:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFF8u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    if (f.zf) goto L_1018C15;
    goto L_1018C10;
L_1018C10:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
L_1018C15:
    edx = (uint32_t)((uint32_t)(edi + eax));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_1018C57;
    goto L_1018C1C;
L_1018C1C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
L_1018C24:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if (!f.cf) goto L_1018C57;
    goto L_1018C29;
L_1018C29:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (f.zf) goto L_1018C57;
    goto L_1018C2E;
L_1018C2E:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if (f.zf) goto L_1018C57;
    goto L_1018C36;
L_1018C36:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1018C48;
    goto L_1018C42;
L_1018C42:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
L_1018C48:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_1018C24;
    goto L_1018C57;
L_1018C57:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1018C06;
    goto L_1018C61;
L_1018C61:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1018C67:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1B0u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1B4u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
L_1018C93:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x1B8u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1018CB4;
    goto L_1018C9C;
L_1018C9C:
    TS32((uint32_t)(ebx + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x1C0u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1C0u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1BCu));
    if (!f.zf) goto L_1018CB4;
    goto L_1018CB0;
L_1018CB0:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_1018CB4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1018CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1018CC0:
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA60u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax + 0x26u));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(~ecx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & ecx), &f));
    (void)sub32(ebx, eax, &f);
    if ((f.cf || f.zf)) goto L_1018D58;
    goto L_1018CD8;
L_1018CD8:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300FCu)); esp -= 4; M32(esp) = 0x1018CE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1018D58;
    goto L_1018CEC;
L_1018CEC:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1018D58;
    goto L_1018CF1;
L_1018CF1:
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFF8u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    if (f.zf) goto L_1018CFE;
    goto L_1018CF9;
L_1018CF9:
    edx = (uint32_t)(neg32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
L_1018CFE:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + edx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF0u));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ edi), &f));
    TS32((uint32_t)(esi + ecx + 0xFFFFFFF0u), (uint32_t)(edx));
    TS32((uint32_t)(esi + ecx + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(esi + ecx + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if (!f.cf) goto L_1018D38;
    goto L_1018D35;
L_1018D35:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
L_1018D38:
    TS32((uint32_t)(edi + 0x1B0u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x1B0u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1B0u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x1B4u)), &f);
    if ((f.cf || f.zf)) goto L_1018D52;
    goto L_1018D4C;
L_1018D4C:
    TS32((uint32_t)(edi + 0x1B4u), (uint32_t)(eax));
L_1018D52:
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1018D58:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1018D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1018D60:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF8u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    if (f.zf) goto L_1018D6D;
    goto L_1018D68;
L_1018D68:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
L_1018D6D:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(edx);
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + edx + 0x4u), (uint32_t)((uint32_t)0x38u));
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA68u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_1018DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1018DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (f.zf) goto L_1018DBC;
    goto L_1018DB7;
L_1018DB7:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
L_1018DBC:
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFF8u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    if (!f.zf) goto L_1018DCD;
    goto L_1018DC9;
L_1018DC9:
    ebx = (uint32_t)(logic32(0, &f));
    goto L_1018DD4;
L_1018DCD:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    ebx = (uint32_t)(eax);
L_1018DD4:
    ebx = (uint32_t)(add32(ebx, edi, &f));
    eax = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(edx + ecx));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x3u), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esi), &f));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x18u)), &f);
    if (!f.zf) goto L_1018E15;
    goto L_1018DF7;
L_1018DF7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1018E15:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_1018E3B;
    goto L_1018E1A;
L_1018E1A:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax + edi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1018E3B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1019015;
    goto L_1018E47;
L_1018E47:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_1018EA8;
    goto L_1018E55;
L_1018E55:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_1018E6F;
    goto L_1018E5F;
L_1018E5F:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f)));
    goto L_1019007;
L_1018E6F:
    ecx = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1018E7C;
    goto L_1018E77;
L_1018E77:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_1018E85;
    goto L_1018E7C;
L_1018E7C:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_1018E9D;
    goto L_1018E80;
L_1018E80:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.cf) goto L_1018E9D;
    goto L_1018E85;
L_1018E85:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018E8Cu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019002;
    goto L_1018E97;
L_1018E97:
    SPILL(); rt_int3(c, 0x1018E97u);
    { SPILL(); f_1018E98(c); return; }
L_1018E9D:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    goto L_1019007;
L_1018EA8:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1018ED9;
    goto L_1018EB5;
L_1018EB5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    if (f.cf) goto L_1018EC8;
    goto L_1018EC0;
L_1018EC0:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    goto L_1018F2C;
L_1018EC8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018ECFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1018F27;
    goto L_1018ED6;
L_1018ED6:
    SPILL(); rt_int3(c, 0x1018ED6u);
    { SPILL(); f_1018ED7(c); return; }
L_1018ED9:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x14u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1018EF0;
    goto L_1018EE3;
L_1018EE3:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x10u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1018F2C;
    goto L_1018EED;
L_1018EED:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1018EF0:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    if (!f.zf) goto L_1018F02;
    goto L_1018EF9;
L_1018EF9:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    if (f.zf) goto L_1018F08;
    goto L_1018F02;
L_1018F02:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    goto L_1018EF0;
L_1018F08:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if (f.cf) goto L_1018F18;
    goto L_1018F10;
L_1018F10:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    goto L_1018F2C;
L_1018F18:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018F1Fu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1018F27;
    goto L_1018F26;
L_1018F26:
    SPILL(); rt_int3(c, 0x1018F26u);
L_1018F27:
    esp -= 4; M32(esp) = 0x1018F2Cu; SPILL(); f_101E0F0(c); RELOAD();
L_1018F2C:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1019007;
    goto L_1018F36;
L_1018F36:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, TL32((uint32_t)(edx + ecx*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*4 + 0x130u));
    if (!f.zf) goto L_1018F66;
    goto L_1018F4C;
L_1018F4C:
    TS32((uint32_t)(eax), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1018F98;
    goto L_1018F52;
L_1018F52:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + 0x4u)) & eax), &f)));
    goto L_1019007;
L_1018F66:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    if (f.cf) goto L_1018F7D;
    goto L_1018F6E;
L_1018F6E:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ebx, &f);
    if (!f.zf) goto L_1018F78;
    goto L_1018F73;
L_1018F73:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
    goto L_1018F91;
L_1018F78:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    goto L_1018F91;
L_1018F7D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018F84u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1018F8C;
    goto L_1018F8B;
L_1018F8B:
    SPILL(); rt_int3(c, 0x1018F8Bu);
L_1018F8C:
    esp -= 4; M32(esp) = 0x1018F91u; SPILL(); f_101E0F0(c); RELOAD();
L_1018F91:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1019007;
    goto L_1018F95;
L_1018F95:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1018F98:
    (void)sub32(esi, TL32((uint32_t)(edx + 0x10u)), &f);
    if (f.cf) goto L_1018FF3;
    goto L_1018F9D;
L_1018F9D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1018FCB;
    goto L_1018FAA;
L_1018FAA:
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    if (f.cf) goto L_1018FB7;
    goto L_1018FAF;
L_1018FAF:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(esi));
    goto L_1018FCB;
L_1018FB7:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018FBEu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1018FC6;
    goto L_1018FC5;
L_1018FC5:
    SPILL(); rt_int3(c, 0x1018FC5u);
L_1018FC6:
    esp -= 4; M32(esp) = 0x1018FCBu; SPILL(); f_101E0F0(c); RELOAD();
L_1018FCB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1019007;
    goto L_1018FD2;
L_1018FD2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    if (f.cf) goto L_1018FE2;
    goto L_1018FDA;
L_1018FDA:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(esi));
    goto L_1019007;
L_1018FE2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018FE9u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019002;
    goto L_1018FF0;
L_1018FF0:
    SPILL(); rt_int3(c, 0x1018FF0u);
    { SPILL(); f_1018FF1(c); return; }
L_1018FF3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018FFAu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019002;
    goto L_1019001;
L_1019001:
    SPILL(); rt_int3(c, 0x1019001u);
L_1019002:
    esp -= 4; M32(esp) = 0x1019007u; SPILL(); f_101E0F0(c); RELOAD();
L_1019007:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1019015:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0xFFFFFFFEu), &f)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS32((uint32_t)(eax + edi), (uint32_t)(eax));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_10190B9;
    goto L_1019032;
L_1019032:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ebx = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (!f.zf) goto L_1019065;
    goto L_1019046;
L_1019046:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019065:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_1019089;
    goto L_101906D;
L_101906D:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019089:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019090u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019098;
    goto L_1019097;
L_1019097:
    SPILL(); rt_int3(c, 0x1019097u);
L_1019098:
    esp -= 4; M32(esp) = 0x101909Du; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10190B9:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_10190E4;
    goto L_10190C2;
L_10190C2:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_10190D1;
    goto L_10190CA;
L_10190CA:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_10190E4;
L_10190D1:
    { uint32_t v_ = ecx; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    ecx = (uint32_t)((uint32_t)(edx + 0x7u));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(ebx + edx*2));
L_10190E4:
    edx = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ecx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ebx & edx), &f);
    if (!f.zf) goto L_1019127;
    goto L_1019107;
L_1019107:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019127:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_1019135;
    goto L_1019131;
L_1019131:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1019143;
L_1019135:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(edx);
L_1019143:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1019171;
    goto L_1019151;
L_1019151:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(ebx + ecx*4 + 0x10u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101919F;
    goto L_1019165;
L_1019165:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_1019151;
    goto L_1019171;
L_1019171:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ebx, esi, &f);
    if (f.cf) goto L_10191E0;
    goto L_101917B;
L_101917B:
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_10191E0;
    goto L_101917F;
L_101917F:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101919F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_10191BF;
    goto L_10191A7;
L_10191A7:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10191BF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10191C6u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10191EF;
    goto L_10191CD;
L_10191CD:
    SPILL(); rt_int3(c, 0x10191CDu);
    { SPILL(); f_10191CE(c); return; }
L_10191E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10191E7u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10191EF;
    goto L_10191EE;
L_10191EE:
    SPILL(); rt_int3(c, 0x10191EEu);
L_10191EF:
    esp -= 4; M32(esp) = 0x10191F4u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1018E98(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1018E98:
    goto L_1019002;
L_1019002:
    esp -= 4; M32(esp) = 0x1019007u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0xFFFFFFFEu), &f)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS32((uint32_t)(eax + edi), (uint32_t)(eax));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_10190B9;
    goto L_1019032;
L_1019032:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ebx = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (!f.zf) goto L_1019065;
    goto L_1019046;
L_1019046:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019065:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_1019089;
    goto L_101906D;
L_101906D:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019089:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019090u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019098;
    goto L_1019097;
L_1019097:
    SPILL(); rt_int3(c, 0x1019097u);
L_1019098:
    esp -= 4; M32(esp) = 0x101909Du; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10190B9:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_10190E4;
    goto L_10190C2;
L_10190C2:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_10190D1;
    goto L_10190CA;
L_10190CA:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_10190E4;
L_10190D1:
    { uint32_t v_ = ecx; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    ecx = (uint32_t)((uint32_t)(edx + 0x7u));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(ebx + edx*2));
L_10190E4:
    edx = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ecx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ebx & edx), &f);
    if (!f.zf) goto L_1019127;
    goto L_1019107;
L_1019107:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019127:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_1019135;
    goto L_1019131;
L_1019131:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1019143;
L_1019135:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(edx);
L_1019143:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1019171;
    goto L_1019151;
L_1019151:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(ebx + ecx*4 + 0x10u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101919F;
    goto L_1019165;
L_1019165:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_1019151;
    goto L_1019171;
L_1019171:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ebx, esi, &f);
    if (f.cf) goto L_10191E0;
    goto L_101917B;
L_101917B:
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_10191E0;
    goto L_101917F;
L_101917F:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101919F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_10191BF;
    goto L_10191A7;
L_10191A7:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10191BF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10191C6u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10191EF;
    goto L_10191CD;
L_10191CD:
    SPILL(); rt_int3(c, 0x10191CDu);
    { SPILL(); f_10191CE(c); return; }
L_10191E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10191E7u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10191EF;
    goto L_10191EE;
L_10191EE:
    SPILL(); rt_int3(c, 0x10191EEu);
L_10191EF:
    esp -= 4; M32(esp) = 0x10191F4u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1018ED7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1018ED7:
    goto L_1018F27;
L_1018F27:
    esp -= 4; M32(esp) = 0x1018F2Cu; SPILL(); f_101E0F0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1019007;
    goto L_1018F36;
L_1018F36:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, TL32((uint32_t)(edx + ecx*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*4 + 0x130u));
    if (!f.zf) goto L_1018F66;
    goto L_1018F4C;
L_1018F4C:
    TS32((uint32_t)(eax), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1018F98;
    goto L_1018F52;
L_1018F52:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + 0x4u)) & eax), &f)));
    goto L_1019007;
L_1018F66:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    if (f.cf) goto L_1018F7D;
    goto L_1018F6E;
L_1018F6E:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ebx, &f);
    if (!f.zf) goto L_1018F78;
    goto L_1018F73;
L_1018F73:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
    goto L_1018F91;
L_1018F78:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    goto L_1018F91;
L_1018F7D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018F84u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1018F8C;
    goto L_1018F8B;
L_1018F8B:
    SPILL(); rt_int3(c, 0x1018F8Bu);
L_1018F8C:
    esp -= 4; M32(esp) = 0x1018F91u; SPILL(); f_101E0F0(c); RELOAD();
L_1018F91:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1019007;
    goto L_1018F95;
L_1018F95:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
L_1018F98:
    (void)sub32(esi, TL32((uint32_t)(edx + 0x10u)), &f);
    if (f.cf) goto L_1018FF3;
    goto L_1018F9D;
L_1018F9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1018FCB;
    goto L_1018FAA;
L_1018FAA:
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    if (f.cf) goto L_1018FB7;
    goto L_1018FAF;
L_1018FAF:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(esi));
    goto L_1018FCB;
L_1018FB7:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018FBEu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1018FC6;
    goto L_1018FC5;
L_1018FC5:
    SPILL(); rt_int3(c, 0x1018FC5u);
L_1018FC6:
    esp -= 4; M32(esp) = 0x1018FCBu; SPILL(); f_101E0F0(c); RELOAD();
L_1018FCB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1019007;
    goto L_1018FD2;
L_1018FD2:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    if (f.cf) goto L_1018FE2;
    goto L_1018FDA;
L_1018FDA:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(esi));
    goto L_1019007;
L_1018FE2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018FE9u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019002;
    goto L_1018FF0;
L_1018FF0:
    SPILL(); rt_int3(c, 0x1018FF0u);
    { SPILL(); f_1018FF1(c); return; }
L_1018FF3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018FFAu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019002;
    goto L_1019001;
L_1019001:
    SPILL(); rt_int3(c, 0x1019001u);
L_1019002:
    esp -= 4; M32(esp) = 0x1019007u; SPILL(); f_101E0F0(c); RELOAD();
L_1019007:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0xFFFFFFFEu), &f)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS32((uint32_t)(eax + edi), (uint32_t)(eax));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_10190B9;
    goto L_1019032;
L_1019032:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ebx = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (!f.zf) goto L_1019065;
    goto L_1019046;
L_1019046:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019065:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_1019089;
    goto L_101906D;
L_101906D:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019089:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019090u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019098;
    goto L_1019097;
L_1019097:
    SPILL(); rt_int3(c, 0x1019097u);
L_1019098:
    esp -= 4; M32(esp) = 0x101909Du; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10190B9:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_10190E4;
    goto L_10190C2;
L_10190C2:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_10190D1;
    goto L_10190CA;
L_10190CA:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_10190E4;
L_10190D1:
    { uint32_t v_ = ecx; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    ecx = (uint32_t)((uint32_t)(edx + 0x7u));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(ebx + edx*2));
L_10190E4:
    edx = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ecx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ebx & edx), &f);
    if (!f.zf) goto L_1019127;
    goto L_1019107;
L_1019107:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019127:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_1019135;
    goto L_1019131;
L_1019131:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1019143;
L_1019135:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(edx);
L_1019143:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1019171;
    goto L_1019151;
L_1019151:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(ebx + ecx*4 + 0x10u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101919F;
    goto L_1019165;
L_1019165:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_1019151;
    goto L_1019171;
L_1019171:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ebx, esi, &f);
    if (f.cf) goto L_10191E0;
    goto L_101917B;
L_101917B:
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_10191E0;
    goto L_101917F;
L_101917F:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101919F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_10191BF;
    goto L_10191A7;
L_10191A7:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10191BF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10191C6u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10191EF;
    goto L_10191CD;
L_10191CD:
    SPILL(); rt_int3(c, 0x10191CDu);
    { SPILL(); f_10191CE(c); return; }
L_10191E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10191E7u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10191EF;
    goto L_10191EE;
L_10191EE:
    SPILL(); rt_int3(c, 0x10191EEu);
L_10191EF:
    esp -= 4; M32(esp) = 0x10191F4u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1018FF1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1018FF1:
    goto L_1019002;
L_1019002:
    esp -= 4; M32(esp) = 0x1019007u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0xFFFFFFFEu), &f)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS32((uint32_t)(eax + edi), (uint32_t)(eax));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_10190B9;
    goto L_1019032;
L_1019032:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ebx = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (!f.zf) goto L_1019065;
    goto L_1019046;
L_1019046:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019065:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_1019089;
    goto L_101906D;
L_101906D:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019089:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019090u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019098;
    goto L_1019097;
L_1019097:
    SPILL(); rt_int3(c, 0x1019097u);
L_1019098:
    esp -= 4; M32(esp) = 0x101909Du; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10190B9:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_10190E4;
    goto L_10190C2;
L_10190C2:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_10190D1;
    goto L_10190CA;
L_10190CA:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_10190E4;
L_10190D1:
    { uint32_t v_ = ecx; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    ecx = (uint32_t)((uint32_t)(edx + 0x7u));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(ebx + edx*2));
L_10190E4:
    edx = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ecx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ebx & edx), &f);
    if (!f.zf) goto L_1019127;
    goto L_1019107;
L_1019107:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019127:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_1019135;
    goto L_1019131;
L_1019131:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1019143;
L_1019135:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(edx);
L_1019143:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1019171;
    goto L_1019151;
L_1019151:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(ebx + ecx*4 + 0x10u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101919F;
    goto L_1019165;
L_1019165:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_1019151;
    goto L_1019171;
L_1019171:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ebx, esi, &f);
    if (f.cf) goto L_10191E0;
    goto L_101917B;
L_101917B:
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_10191E0;
    goto L_101917F;
L_101917F:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101919F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_10191BF;
    goto L_10191A7;
L_10191A7:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10191BF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10191C6u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10191EF;
    goto L_10191CD;
L_10191CD:
    SPILL(); rt_int3(c, 0x10191CDu);
    { SPILL(); f_10191CE(c); return; }
L_10191E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10191E7u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10191EF;
    goto L_10191EE;
L_10191EE:
    SPILL(); rt_int3(c, 0x10191EEu);
L_10191EF:
    esp -= 4; M32(esp) = 0x10191F4u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10191CE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10191CE:
    esp -= 4; M32(esp) = 0x10191D3u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1019210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1019210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x1C4u));
L_1019225:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_1019234;
    goto L_101922B;
L_101922B:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edi = (uint32_t)(add32(edi, edx, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_101923B;
    goto L_1019234;
L_1019234:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1019225;
    goto L_101923B;
L_101923B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx)), &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFB9u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    if (f.zf) goto L_1019250;
    goto L_101924B;
L_101924B:
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
L_1019250:
    edx = (uint32_t)((uint32_t)(ecx + edx + 0xFFFFFFC1u));
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    (void)sub32(edx, ecx, &f);
    if (!f.cf) goto L_101925D;
    goto L_101925B;
L_101925B:
    edx = (uint32_t)(esi);
L_101925D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFC8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFF8u));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFu), &f));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    if (f.zf) goto L_1019276;
    goto L_1019271;
L_1019271:
    edi = (uint32_t)(neg32(edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFu), &f));
L_1019276:
    ebx = (uint32_t)(add32(ebx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ebx + 0x4u), (uint32_t)((uint32_t)0x38u));
    edi = (uint32_t)(TL32((uint32_t)(0x106FA68u)));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x23u));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ eax), &f));
    TS32((uint32_t)(edx + 0x20u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x1C4u)));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x1C8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x1CCu)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x1D0u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x1C4u), (uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x1C8u), (uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax + 0x1CCu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(edx + 0x24u));
    TS32((uint32_t)(eax + 0x1D0u), (uint32_t)(edi));
    edi = (uint32_t)((uint32_t)(ecx + 0x4u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x7u));
    (void)sub32(edi, ebx, &f);
    if (!f.cf) goto L_1019326;
    goto L_101930F;
L_101930F:
L_1019310:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x7u));
    edi = (uint32_t)((uint32_t)(ecx + 0x4u));
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_1019310;
    goto L_1019326;
L_1019326:
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_10194E1;
    goto L_101932E;
L_101932E:
    edx = (uint32_t)(sub32(edx, esi, &f));
    TS32((uint32_t)(edx + esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + esi + 0x4u)) & (uint32_t)0xFFFFFFFEu), &f)));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS32((uint32_t)(edx + esi), (uint32_t)(edx));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_10193B8;
    goto L_101934A;
L_101934A:
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edi = (uint32_t)((uint32_t)(eax + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(edi);
    (void)logic32((uint32_t)(edx & ecx), &f);
    if (!f.zf) goto L_1019374;
    goto L_101935D;
L_101935D:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019374:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if (f.cf) goto L_1019391;
    goto L_101937C;
L_101937C:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(esi));
    ebx = (uint32_t)(ecx);
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019391:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019398u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10193A0;
    goto L_101939F;
L_101939F:
    SPILL(); rt_int3(c, 0x101939Fu);
L_10193A0:
    esp -= 4; M32(esp) = 0x10193A5u; SPILL(); f_101E0F0(c); RELOAD();
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10193B8:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_10193E5;
    goto L_10193C1;
L_10193C1:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_10193D0;
    goto L_10193C9;
L_10193C9:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_10193E5;
L_10193D0:
    { uint32_t v_ = ecx; f.zf = v_ == 0; if (v_) { ecx = (uint32_t)(31 - __builtin_clz(v_)); } }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0x7u));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(ebx + edi*2));
L_10193E5:
    edi = (uint32_t)((uint32_t)(eax + ecx*4 + 0x130u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ebx & edi), &f);
    if (!f.zf) goto L_1019422;
    goto L_1019408;
L_1019408:
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019422:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_1019430;
    goto L_101942C;
L_101942C:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_101943E;
L_1019430:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)((uint32_t)0x19u);
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(ebx);
L_101943E:
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_1019470;
    goto L_101944C;
L_101944C:
    esp = (uint32_t)((uint32_t)(esp));
L_1019450:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4 + 0x10u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1019498;
    goto L_1019464;
L_1019464:
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_1019450;
    goto L_1019470;
L_1019470:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_10194CD;
    goto L_101947A;
L_101947A:
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_10194CD;
    goto L_101947E;
L_101947E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019498:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if (f.cf) goto L_10194B2;
    goto L_10194A0;
L_10194A0:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10194B2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10194B9u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10194DC;
    goto L_10194C0;
L_10194C0:
    SPILL(); rt_int3(c, 0x10194C0u);
    { SPILL(); f_10194C1(c); return; }
L_10194CD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10194D4u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10194DC;
    goto L_10194DB;
L_10194DB:
    SPILL(); rt_int3(c, 0x10194DBu);
L_10194DC:
    esp -= 4; M32(esp) = 0x10194E1u; SPILL(); f_101E0F0(c); RELOAD();
L_10194E1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10194C1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10194C1:
    esp -= 4; M32(esp) = 0x10194C6u; SPILL(); f_101E0F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10194F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10194F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x10194FDu; SPILL(); f_1018A80(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1B8u)) & (uint8_t)0x1u), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_1019522;
    goto L_1019509;
L_1019509:
    (void)sub32(ebx, TL32((uint32_t)(0x106FA64u)), &f);
    if (f.cf) goto L_1019522;
    goto L_1019511;
L_1019511:
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x101951Au; SPILL(); f_1018CC0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10196CB;
    goto L_1019522;
L_1019522:
    eax = (uint32_t)(TL32((uint32_t)(0x106FA60u)));
    edi = (uint32_t)((uint32_t)(eax + ebx + 0x40u));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(~eax);
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_10196C9;
    goto L_1019538;
L_1019538:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300FCu)); esp -= 4; M32(esp) = 0x1019548u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10196C9;
    goto L_1019550;
L_1019550:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_10196C9;
    goto L_1019559;
L_1019559:
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B0u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1B4u)), &f);
    if ((f.cf || f.zf)) goto L_1019573;
    goto L_101956D;
L_101956D:
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)(ecx));
L_1019573:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_10195ED;
    goto L_1019579;
L_1019579:
    ebx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1C4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1C8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1D0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0xFFu));
    ecx = (uint32_t)((uint32_t)(esi + 0x28u));
    edx = (uint32_t)((uint32_t)0x20u);
    ebx = (uint32_t)((uint32_t)(ebx));
L_10195B0:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_10195B0;
    goto L_10195BC;
L_10195BC:
    (void)sub32(esi, (uint32_t)0x106FA80u, &f);
    if (!f.zf) goto L_10195D3;
    goto L_10195C4;
L_10195C4:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFC8u));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x10195CEu; SPILL(); f_1018D60(c); RELOAD();
    goto L_1019672;
L_10195D3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFF8u));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edx = (uint32_t)((uint32_t)(eax + edi + 0xFFFFFFC8u));
    esp -= 4; M32(esp) = 0x10195E8u; SPILL(); f_1018D60(c); RELOAD();
    goto L_1019672;
L_10195ED:
    edx = (uint32_t)((uint32_t)(esi + 0x1C4u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_101963E;
    goto L_10195F7;
L_10195F7:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edx)), &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1019609;
    goto L_1019600;
L_1019600:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_10195F7;
    goto L_1019607;
L_1019607:
    goto L_101963E;
L_1019609:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_101963E;
    goto L_1019611;
L_1019611:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_101963E;
    goto L_1019616;
L_1019616:
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), ebx, &f);
    if (f.cf) goto L_101963B;
    goto L_101961D;
L_101961D:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), ebx, &f);
    if (!f.cf) goto L_101963B;
    goto L_1019627;
L_1019627:
    ecx = (uint32_t)(add32(ecx, edi, &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    esp -= 4; M32(esp) = 0x1019639u; SPILL(); f_1018D60(c); RELOAD();
    goto L_101966C;
L_101963B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_101963E:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.cf) goto L_1019646;
    goto L_1019643;
L_1019643:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
L_1019646:
    ecx = (uint32_t)((uint32_t)(esi + 0x1C4u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101965E;
    goto L_1019650;
L_1019650:
    edx = (uint32_t)((uint32_t)(eax + edi));
L_1019653:
    (void)sub32(TL32((uint32_t)(ecx)), edx, &f);
    if (f.zf) goto L_10196A2;
    goto L_1019657;
L_1019657:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1019653;
    goto L_101965E;
L_101965E:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1019669u; SPILL(); f_1019210(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_101966C:
    ebx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
L_1019672:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_10196C9;
    goto L_101967C;
L_101967C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    edx = (uint32_t)((uint32_t)(ecx + edi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0x3u), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ esi), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10196A2:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_101965E;
    goto L_10196AA;
L_10196AA:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_101965E;
    goto L_10196AF;
L_10196AF:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x10196C1u; SPILL(); f_1018DA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10196C9:
    eax = (uint32_t)(logic32(0, &f));
L_10196CB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10196D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10196D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1C4u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1019A08;
    goto L_10196FF;
L_10196FF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1019701:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_10199E8;
    goto L_1019723;
L_1019723:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_10199E8;
    goto L_101972B;
L_101972B:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    if (f.zf) goto L_1019738;
    goto L_1019733;
L_1019733:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
L_1019738:
    esi = (uint32_t)((uint32_t)(eax + edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_10199E8;
    goto L_101974E;
L_101974E:
    edx = (uint32_t)((uint32_t)(edi + edx + 0xFFFFFFC8u));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_10199E8;
    goto L_101975C;
L_101975C:
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x14u)), &f);
    if (!f.zf) goto L_101976E;
    goto L_1019761;
L_1019761:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    goto L_10198B9;
L_101976E:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_101979C;
    goto L_101977B;
L_101977B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_101978B;
    goto L_1019783;
L_1019783:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    goto L_10197EC;
L_101978B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019792u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10197E4;
    goto L_1019799;
L_1019799:
    SPILL(); rt_int3(c, 0x1019799u);
    { SPILL(); f_101979A(c); return; }
L_101979C:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_10197B0;
    goto L_10197A6;
L_10197A6:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_10197EC;
    goto L_10197B0;
L_10197B0:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    if (!f.zf) goto L_10197C2;
    goto L_10197B9;
L_10197B9:
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    if (f.zf) goto L_10197C8;
    goto L_10197C2;
L_10197C2:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    goto L_10197B0;
L_10197C8:
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_10197D5;
    goto L_10197CD;
L_10197CD:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    goto L_10197EC;
L_10197D5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10197DCu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10197E4;
    goto L_10197E3;
L_10197E3:
    SPILL(); rt_int3(c, 0x10197E3u);
L_10197E4:
    esp -= 4; M32(esp) = 0x10197E9u; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_10197EC:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_10198B9;
    goto L_10197F4;
L_10197F4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(esi, TL32((uint32_t)(ebx + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(ebx + eax*4 + 0x130u));
    if (!f.zf) goto L_1019821;
    goto L_1019807;
L_1019807:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1019850;
    goto L_101980D;
L_101980D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & edx), &f)));
    goto L_10198B9;
L_1019821:
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_1019835;
    goto L_1019826;
L_1019826:
    (void)sub32(TL32((uint32_t)(edx + 0x10u)), esi, &f);
    if (!f.zf) goto L_1019830;
    goto L_101982B;
L_101982B:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(edi));
    goto L_101984C;
L_1019830:
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(edi));
    goto L_101984C;
L_1019835:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101983Cu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019844;
    goto L_1019843;
L_1019843:
    SPILL(); rt_int3(c, 0x1019843u);
L_1019844:
    esp -= 4; M32(esp) = 0x1019849u; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_101984C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_10198B9;
    goto L_1019850;
L_1019850:
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_10198A5;
    goto L_1019855;
L_1019855:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1019880;
    goto L_101985F;
L_101985F:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_101986C;
    goto L_1019864;
L_1019864:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_1019880;
L_101986C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019873u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101987B;
    goto L_101987A;
L_101987A:
    SPILL(); rt_int3(c, 0x101987Au);
L_101987B:
    esp -= 4; M32(esp) = 0x1019880u; SPILL(); f_101E0F0(c); RELOAD();
L_1019880:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10198B9;
    goto L_1019887;
L_1019887:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_1019894;
    goto L_101988C;
L_101988C:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_10198B9;
L_1019894:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101989Bu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10198B4;
    goto L_10198A2;
L_10198A2:
    SPILL(); rt_int3(c, 0x10198A2u);
    { SPILL(); f_10198A3(c); return; }
L_10198A5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10198ACu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10198B4;
    goto L_10198B3;
L_10198B3:
    SPILL(); rt_int3(c, 0x10198B3u);
L_10198B4:
    esp -= 4; M32(esp) = 0x10198B9u; SPILL(); f_101E0F0(c); RELOAD();
L_10198B9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0x10198C4u; SPILL(); f_10189B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10198E5;
    goto L_10198C8;
L_10198C8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f));
    TS32((uint32_t)(ebx + 0x1B0u), (uint32_t)(sub32(TL32((uint32_t)(ebx + 0x1B0u)), eax, &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_10199E8;
L_10198E5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_10198F7;
    goto L_10198F3;
L_10198F3:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1019916;
L_10198F7:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_1019905;
    goto L_10198FE;
L_10198FE:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_1019916;
L_1019905:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { eax = (uint32_t)(31 - __builtin_clz(v_)); } }
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_1019916:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebx + ecx*4 + 0x130u));
    (void)logic32((uint32_t)(edi & eax), &f);
    if (!f.zf) goto L_1019949;
    goto L_1019934;
L_1019934:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    goto L_10199E8;
L_1019949:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_1019954;
    goto L_1019950;
L_1019950:
    edi = (uint32_t)(logic32(0, &f));
    goto L_101995D;
L_1019954:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edi = (uint32_t)((uint32_t)0x19u);
    edi = (uint32_t)(sub32(edi, ecx, &f));
L_101995D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.zf) goto L_101998E;
    goto L_101996F;
L_101996F:
L_1019970:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_10199B1;
    goto L_1019981;
L_1019981:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1019970;
    goto L_101998E;
L_101998E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_10199D4;
    goto L_1019998;
L_1019998:
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_10199D4;
    goto L_101999C;
L_101999C:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    goto L_10199E8;
L_10199B1:
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_10199C3;
    goto L_10199B6;
L_10199B6:
    TS32((uint32_t)(edi), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    goto L_10199E8;
L_10199C3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10199CAu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10199E3;
    goto L_10199D1;
L_10199D1:
    SPILL(); rt_int3(c, 0x10199D1u);
    { SPILL(); f_10199D2(c); return; }
L_10199D4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10199DBu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10199E3;
    goto L_10199E2;
L_10199E2:
    SPILL(); rt_int3(c, 0x10199E2u);
L_10199E3:
    esp -= 4; M32(esp) = 0x10199E8u; SPILL(); f_101E0F0(c); RELOAD();
L_10199E8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1019701;
    goto L_10199FC;
L_10199FC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1019A0D;
    goto L_1019A08;
L_1019A08:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1019A0D:
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101979A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_101979A;
L_1019701:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_10199E8;
    goto L_1019723;
L_1019723:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_10199E8;
    goto L_101972B;
L_101972B:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    if (f.zf) goto L_1019738;
    goto L_1019733;
L_1019733:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
L_1019738:
    esi = (uint32_t)((uint32_t)(eax + edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_10199E8;
    goto L_101974E;
L_101974E:
    edx = (uint32_t)((uint32_t)(edi + edx + 0xFFFFFFC8u));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_10199E8;
    goto L_101975C;
L_101975C:
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x14u)), &f);
    if (!f.zf) goto L_101976E;
    goto L_1019761;
L_1019761:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    goto L_10198B9;
L_101976E:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_101979C;
    goto L_101977B;
L_101977B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_101978B;
    goto L_1019783;
L_1019783:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    goto L_10197EC;
L_101978B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019792u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10197E4;
    goto L_1019799;
L_1019799:
    SPILL(); rt_int3(c, 0x1019799u);
L_101979A:
    goto L_10197E4;
L_101979C:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_10197B0;
    goto L_10197A6;
L_10197A6:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_10197EC;
    goto L_10197B0;
L_10197B0:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    if (!f.zf) goto L_10197C2;
    goto L_10197B9;
L_10197B9:
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    if (f.zf) goto L_10197C8;
    goto L_10197C2;
L_10197C2:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    goto L_10197B0;
L_10197C8:
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_10197D5;
    goto L_10197CD;
L_10197CD:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    goto L_10197EC;
L_10197D5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10197DCu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10197E4;
    goto L_10197E3;
L_10197E3:
    SPILL(); rt_int3(c, 0x10197E3u);
L_10197E4:
    esp -= 4; M32(esp) = 0x10197E9u; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_10197EC:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_10198B9;
    goto L_10197F4;
L_10197F4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(esi, TL32((uint32_t)(ebx + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(ebx + eax*4 + 0x130u));
    if (!f.zf) goto L_1019821;
    goto L_1019807;
L_1019807:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1019850;
    goto L_101980D;
L_101980D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & edx), &f)));
    goto L_10198B9;
L_1019821:
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_1019835;
    goto L_1019826;
L_1019826:
    (void)sub32(TL32((uint32_t)(edx + 0x10u)), esi, &f);
    if (!f.zf) goto L_1019830;
    goto L_101982B;
L_101982B:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(edi));
    goto L_101984C;
L_1019830:
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(edi));
    goto L_101984C;
L_1019835:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101983Cu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019844;
    goto L_1019843;
L_1019843:
    SPILL(); rt_int3(c, 0x1019843u);
L_1019844:
    esp -= 4; M32(esp) = 0x1019849u; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_101984C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_10198B9;
    goto L_1019850;
L_1019850:
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_10198A5;
    goto L_1019855;
L_1019855:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1019880;
    goto L_101985F;
L_101985F:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_101986C;
    goto L_1019864;
L_1019864:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_1019880;
L_101986C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019873u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101987B;
    goto L_101987A;
L_101987A:
    SPILL(); rt_int3(c, 0x101987Au);
L_101987B:
    esp -= 4; M32(esp) = 0x1019880u; SPILL(); f_101E0F0(c); RELOAD();
L_1019880:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10198B9;
    goto L_1019887;
L_1019887:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_1019894;
    goto L_101988C;
L_101988C:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_10198B9;
L_1019894:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101989Bu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10198B4;
    goto L_10198A2;
L_10198A2:
    SPILL(); rt_int3(c, 0x10198A2u);
    { SPILL(); f_10198A3(c); return; }
L_10198A5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10198ACu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10198B4;
    goto L_10198B3;
L_10198B3:
    SPILL(); rt_int3(c, 0x10198B3u);
L_10198B4:
    esp -= 4; M32(esp) = 0x10198B9u; SPILL(); f_101E0F0(c); RELOAD();
L_10198B9:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0x10198C4u; SPILL(); f_10189B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10198E5;
    goto L_10198C8;
L_10198C8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f)));
    TS32((uint32_t)(ebx + 0x1B0u), (uint32_t)(sub32(TL32((uint32_t)(ebx + 0x1B0u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_10199E8;
L_10198E5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_10198F7;
    goto L_10198F3;
L_10198F3:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1019916;
L_10198F7:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_1019905;
    goto L_10198FE;
L_10198FE:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_1019916;
L_1019905:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { eax = (uint32_t)(31 - __builtin_clz(v_)); } }
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_1019916:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebx + ecx*4 + 0x130u));
    (void)logic32((uint32_t)(edi & eax), &f);
    if (!f.zf) goto L_1019949;
    goto L_1019934;
L_1019934:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    goto L_10199E8;
L_1019949:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_1019954;
    goto L_1019950;
L_1019950:
    edi = (uint32_t)(logic32(0, &f));
    goto L_101995D;
L_1019954:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edi = (uint32_t)((uint32_t)0x19u);
    edi = (uint32_t)(sub32(edi, ecx, &f));
L_101995D:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (f.zf) goto L_101998E;
    goto L_101996F;
L_101996F:
L_1019970:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_10199B1;
    goto L_1019981;
L_1019981:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1019970;
    goto L_101998E;
L_101998E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_10199D4;
    goto L_1019998;
L_1019998:
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_10199D4;
    goto L_101999C;
L_101999C:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    goto L_10199E8;
L_10199B1:
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_10199C3;
    goto L_10199B6;
L_10199B6:
    TS32((uint32_t)(edi), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    goto L_10199E8;
L_10199C3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10199CAu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10199E3;
    goto L_10199D1;
L_10199D1:
    SPILL(); rt_int3(c, 0x10199D1u);
    { SPILL(); f_10199D2(c); return; }
L_10199D4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10199DBu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10199E3;
    goto L_10199E2;
L_10199E2:
    SPILL(); rt_int3(c, 0x10199E2u);
L_10199E3:
    esp -= 4; M32(esp) = 0x10199E8u; SPILL(); f_101E0F0(c); RELOAD();
L_10199E8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1019701;
    goto L_10199FC;
L_10199FC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1019A0D;
    goto L_1019A08;
L_1019A08:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1019A0D:
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10198A3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_10198A3;
L_1019701:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_10199E8;
    goto L_1019723;
L_1019723:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_10199E8;
    goto L_101972B;
L_101972B:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    if (f.zf) goto L_1019738;
    goto L_1019733;
L_1019733:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
L_1019738:
    esi = (uint32_t)((uint32_t)(eax + edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_10199E8;
    goto L_101974E;
L_101974E:
    edx = (uint32_t)((uint32_t)(edi + edx + 0xFFFFFFC8u));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_10199E8;
    goto L_101975C;
L_101975C:
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x14u)), &f);
    if (!f.zf) goto L_101976E;
    goto L_1019761;
L_1019761:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    goto L_10198B9;
L_101976E:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_101979C;
    goto L_101977B;
L_101977B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_101978B;
    goto L_1019783;
L_1019783:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    goto L_10197EC;
L_101978B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019792u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10197E4;
    goto L_1019799;
L_1019799:
    SPILL(); rt_int3(c, 0x1019799u);
    { SPILL(); f_101979A(c); return; }
L_101979C:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_10197B0;
    goto L_10197A6;
L_10197A6:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_10197EC;
    goto L_10197B0;
L_10197B0:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    if (!f.zf) goto L_10197C2;
    goto L_10197B9;
L_10197B9:
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    if (f.zf) goto L_10197C8;
    goto L_10197C2;
L_10197C2:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    goto L_10197B0;
L_10197C8:
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_10197D5;
    goto L_10197CD;
L_10197CD:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    goto L_10197EC;
L_10197D5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10197DCu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10197E4;
    goto L_10197E3;
L_10197E3:
    SPILL(); rt_int3(c, 0x10197E3u);
L_10197E4:
    esp -= 4; M32(esp) = 0x10197E9u; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_10197EC:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_10198B9;
    goto L_10197F4;
L_10197F4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(esi, TL32((uint32_t)(ebx + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(ebx + eax*4 + 0x130u));
    if (!f.zf) goto L_1019821;
    goto L_1019807;
L_1019807:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1019850;
    goto L_101980D;
L_101980D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & edx), &f)));
    goto L_10198B9;
L_1019821:
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_1019835;
    goto L_1019826;
L_1019826:
    (void)sub32(TL32((uint32_t)(edx + 0x10u)), esi, &f);
    if (!f.zf) goto L_1019830;
    goto L_101982B;
L_101982B:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(edi));
    goto L_101984C;
L_1019830:
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(edi));
    goto L_101984C;
L_1019835:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101983Cu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019844;
    goto L_1019843;
L_1019843:
    SPILL(); rt_int3(c, 0x1019843u);
L_1019844:
    esp -= 4; M32(esp) = 0x1019849u; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_101984C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_10198B9;
    goto L_1019850;
L_1019850:
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_10198A5;
    goto L_1019855;
L_1019855:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1019880;
    goto L_101985F;
L_101985F:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_101986C;
    goto L_1019864;
L_1019864:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_1019880;
L_101986C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019873u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101987B;
    goto L_101987A;
L_101987A:
    SPILL(); rt_int3(c, 0x101987Au);
L_101987B:
    esp -= 4; M32(esp) = 0x1019880u; SPILL(); f_101E0F0(c); RELOAD();
L_1019880:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10198B9;
    goto L_1019887;
L_1019887:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_1019894;
    goto L_101988C;
L_101988C:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_10198B9;
L_1019894:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101989Bu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10198B4;
    goto L_10198A2;
L_10198A2:
    SPILL(); rt_int3(c, 0x10198A2u);
L_10198A3:
    goto L_10198B4;
L_10198A5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10198ACu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10198B4;
    goto L_10198B3;
L_10198B3:
    SPILL(); rt_int3(c, 0x10198B3u);
L_10198B4:
    esp -= 4; M32(esp) = 0x10198B9u; SPILL(); f_101E0F0(c); RELOAD();
L_10198B9:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0x10198C4u; SPILL(); f_10189B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10198E5;
    goto L_10198C8;
L_10198C8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f)));
    TS32((uint32_t)(ebx + 0x1B0u), (uint32_t)(sub32(TL32((uint32_t)(ebx + 0x1B0u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_10199E8;
L_10198E5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_10198F7;
    goto L_10198F3;
L_10198F3:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1019916;
L_10198F7:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_1019905;
    goto L_10198FE;
L_10198FE:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_1019916;
L_1019905:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { eax = (uint32_t)(31 - __builtin_clz(v_)); } }
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_1019916:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebx + ecx*4 + 0x130u));
    (void)logic32((uint32_t)(edi & eax), &f);
    if (!f.zf) goto L_1019949;
    goto L_1019934;
L_1019934:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    goto L_10199E8;
L_1019949:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_1019954;
    goto L_1019950;
L_1019950:
    edi = (uint32_t)(logic32(0, &f));
    goto L_101995D;
L_1019954:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edi = (uint32_t)((uint32_t)0x19u);
    edi = (uint32_t)(sub32(edi, ecx, &f));
L_101995D:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (f.zf) goto L_101998E;
    goto L_101996F;
L_101996F:
L_1019970:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_10199B1;
    goto L_1019981;
L_1019981:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1019970;
    goto L_101998E;
L_101998E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_10199D4;
    goto L_1019998;
L_1019998:
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_10199D4;
    goto L_101999C;
L_101999C:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    goto L_10199E8;
L_10199B1:
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_10199C3;
    goto L_10199B6;
L_10199B6:
    TS32((uint32_t)(edi), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    goto L_10199E8;
L_10199C3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10199CAu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10199E3;
    goto L_10199D1;
L_10199D1:
    SPILL(); rt_int3(c, 0x10199D1u);
    { SPILL(); f_10199D2(c); return; }
L_10199D4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10199DBu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10199E3;
    goto L_10199E2;
L_10199E2:
    SPILL(); rt_int3(c, 0x10199E2u);
L_10199E3:
    esp -= 4; M32(esp) = 0x10199E8u; SPILL(); f_101E0F0(c); RELOAD();
L_10199E8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1019701;
    goto L_10199FC;
L_10199FC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1019A0D;
    goto L_1019A08;
L_1019A08:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1019A0D:
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10199D2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_10199D2;
L_1019701:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_10199E8;
    goto L_1019723;
L_1019723:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_10199E8;
    goto L_101972B;
L_101972B:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    if (f.zf) goto L_1019738;
    goto L_1019733;
L_1019733:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
L_1019738:
    esi = (uint32_t)((uint32_t)(eax + edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_10199E8;
    goto L_101974E;
L_101974E:
    edx = (uint32_t)((uint32_t)(edi + edx + 0xFFFFFFC8u));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_10199E8;
    goto L_101975C;
L_101975C:
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x14u)), &f);
    if (!f.zf) goto L_101976E;
    goto L_1019761;
L_1019761:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    goto L_10198B9;
L_101976E:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_101979C;
    goto L_101977B;
L_101977B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_101978B;
    goto L_1019783;
L_1019783:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    goto L_10197EC;
L_101978B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019792u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10197E4;
    goto L_1019799;
L_1019799:
    SPILL(); rt_int3(c, 0x1019799u);
    { SPILL(); f_101979A(c); return; }
L_101979C:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_10197B0;
    goto L_10197A6;
L_10197A6:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_10197EC;
    goto L_10197B0;
L_10197B0:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    if (!f.zf) goto L_10197C2;
    goto L_10197B9;
L_10197B9:
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    if (f.zf) goto L_10197C8;
    goto L_10197C2;
L_10197C2:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    goto L_10197B0;
L_10197C8:
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_10197D5;
    goto L_10197CD;
L_10197CD:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    goto L_10197EC;
L_10197D5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10197DCu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10197E4;
    goto L_10197E3;
L_10197E3:
    SPILL(); rt_int3(c, 0x10197E3u);
L_10197E4:
    esp -= 4; M32(esp) = 0x10197E9u; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_10197EC:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_10198B9;
    goto L_10197F4;
L_10197F4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(esi, TL32((uint32_t)(ebx + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(ebx + eax*4 + 0x130u));
    if (!f.zf) goto L_1019821;
    goto L_1019807;
L_1019807:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1019850;
    goto L_101980D;
L_101980D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & edx), &f)));
    goto L_10198B9;
L_1019821:
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_1019835;
    goto L_1019826;
L_1019826:
    (void)sub32(TL32((uint32_t)(edx + 0x10u)), esi, &f);
    if (!f.zf) goto L_1019830;
    goto L_101982B;
L_101982B:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(edi));
    goto L_101984C;
L_1019830:
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(edi));
    goto L_101984C;
L_1019835:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101983Cu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019844;
    goto L_1019843;
L_1019843:
    SPILL(); rt_int3(c, 0x1019843u);
L_1019844:
    esp -= 4; M32(esp) = 0x1019849u; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_101984C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_10198B9;
    goto L_1019850;
L_1019850:
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_10198A5;
    goto L_1019855;
L_1019855:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1019880;
    goto L_101985F;
L_101985F:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_101986C;
    goto L_1019864;
L_1019864:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_1019880;
L_101986C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019873u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101987B;
    goto L_101987A;
L_101987A:
    SPILL(); rt_int3(c, 0x101987Au);
L_101987B:
    esp -= 4; M32(esp) = 0x1019880u; SPILL(); f_101E0F0(c); RELOAD();
L_1019880:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10198B9;
    goto L_1019887;
L_1019887:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_1019894;
    goto L_101988C;
L_101988C:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_10198B9;
L_1019894:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101989Bu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10198B4;
    goto L_10198A2;
L_10198A2:
    SPILL(); rt_int3(c, 0x10198A2u);
    { SPILL(); f_10198A3(c); return; }
L_10198A5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10198ACu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10198B4;
    goto L_10198B3;
L_10198B3:
    SPILL(); rt_int3(c, 0x10198B3u);
L_10198B4:
    esp -= 4; M32(esp) = 0x10198B9u; SPILL(); f_101E0F0(c); RELOAD();
L_10198B9:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0x10198C4u; SPILL(); f_10189B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10198E5;
    goto L_10198C8;
L_10198C8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f)));
    TS32((uint32_t)(ebx + 0x1B0u), (uint32_t)(sub32(TL32((uint32_t)(ebx + 0x1B0u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_10199E8;
L_10198E5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_10198F7;
    goto L_10198F3;
L_10198F3:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1019916;
L_10198F7:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_1019905;
    goto L_10198FE;
L_10198FE:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_1019916;
L_1019905:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { eax = (uint32_t)(31 - __builtin_clz(v_)); } }
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_1019916:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebx + ecx*4 + 0x130u));
    (void)logic32((uint32_t)(edi & eax), &f);
    if (!f.zf) goto L_1019949;
    goto L_1019934;
L_1019934:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    goto L_10199E8;
L_1019949:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_1019954;
    goto L_1019950;
L_1019950:
    edi = (uint32_t)(logic32(0, &f));
    goto L_101995D;
L_1019954:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edi = (uint32_t)((uint32_t)0x19u);
    edi = (uint32_t)(sub32(edi, ecx, &f));
L_101995D:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (f.zf) goto L_101998E;
    goto L_101996F;
L_101996F:
L_1019970:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_10199B1;
    goto L_1019981;
L_1019981:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1019970;
    goto L_101998E;
L_101998E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_10199D4;
    goto L_1019998;
L_1019998:
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_10199D4;
    goto L_101999C;
L_101999C:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    goto L_10199E8;
L_10199B1:
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.cf) goto L_10199C3;
    goto L_10199B6;
L_10199B6:
    TS32((uint32_t)(edi), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    goto L_10199E8;
L_10199C3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10199CAu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10199E3;
    goto L_10199D1;
L_10199D1:
    SPILL(); rt_int3(c, 0x10199D1u);
L_10199D2:
    goto L_10199E3;
L_10199D4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10199DBu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10199E3;
    goto L_10199E2;
L_10199E2:
    SPILL(); rt_int3(c, 0x10199E2u);
L_10199E3:
    esp -= 4; M32(esp) = 0x10199E8u; SPILL(); f_101E0F0(c); RELOAD();
L_10199E8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1019701;
    goto L_10199FC;
L_10199FC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1019A0D;
    goto L_1019A08;
L_1019A08:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1019A0D:
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1019A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1019A20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0xFFFFFFC0u, &f);
    if (!f.cf) goto L_1019AEA;
    goto L_1019A35;
L_1019A35:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1019AE9;
    goto L_1019A41;
L_1019A41:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x38u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_1019ACA;
    goto L_1019A4F;
L_1019A4F:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA60u)));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFFFu));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp -= 4; M32(esp) = 0x1019A6Du; SPILL(); f_1018A60(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_1019AC9;
    goto L_1019A76;
L_1019A76:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1019AC9;
    goto L_1019A7A;
L_1019A7A:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_1019AC9;
    goto L_1019A81;
L_1019A81:
    eax = (uint32_t)((uint32_t)(esi + 0x1C4u));
L_1019A87:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_1019A93;
    goto L_1019A8D;
L_1019A8D:
    ecx = (uint32_t)(add32(ecx, edx, &f));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_1019AC9;
    goto L_1019A93;
L_1019A93:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1019A87;
    goto L_1019A9A;
L_1019A9A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1019AA8u; SPILL(); f_10189B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1019AC9;
    goto L_1019AAC;
L_1019AAC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1019AC9;
    goto L_1019AB3;
L_1019AB3:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(sub32(TL32((uint32_t)(ebx + 0x4u)), edi, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)(sub32(TL32((uint32_t)(esi + 0x1B0u)), edi, &f)));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esp -= 4; M32(esp) = 0x1019AC9u; SPILL(); f_1018D60(c); RELOAD();
L_1019AC9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1019ACA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019AD0u; SPILL(); f_10196D0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    if (!f.zf) goto L_1019AE9;
    goto L_1019ADA;
L_1019ADA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.cf || f.zf)) goto L_1019AE9;
    goto L_1019AE2;
L_1019AE2:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_1019AE9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1019AEA:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1019B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1019B00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(edi);
    ebx = (uint32_t)(edi);
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1019B22;
    goto L_1019B1E;
L_1019B1E:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1019B43;
L_1019B22:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_1019B30;
    goto L_1019B29;
L_1019B29:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_1019B43;
L_1019B30:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { eax = (uint32_t)(31 - __builtin_clz(v_)); } }
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    esi = (uint32_t)(edi);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(esi + eax*2));
L_1019B43:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x130u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1019BBC;
    goto L_1019B54;
L_1019B54:
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_1019B5D;
    goto L_1019B59;
L_1019B59:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1019B68;
L_1019B5D:
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)0x19u);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_1019B68:
    esi = (uint32_t)(edi);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
L_1019B70:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    (void)sub32(ecx, ebx, &f);
    if (!f.cf) goto L_1019B84;
    goto L_1019B7C;
L_1019B7C:
    edx = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1019BAE;
    goto L_1019B84;
L_1019B84:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edi = (uint32_t)(esi);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4 + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1019B9B;
    goto L_1019B94;
L_1019B94:
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1019B9B;
    goto L_1019B98;
L_1019B98:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
L_1019B9B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1019BA6;
    goto L_1019BA2;
L_1019BA2:
    esi = (uint32_t)(add32(esi, esi, &f));
    goto L_1019B70;
L_1019BA6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    goto L_1019BB1;
L_1019BAE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_1019BB1:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1019BE7;
    goto L_1019BB5;
L_1019BB5:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1019C14;
    goto L_1019BB9;
L_1019BB9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1019BBC:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & TL32((uint32_t)(ecx + 0x4u))), &f));
    if (f.zf) goto L_1019BE3;
    goto L_1019BCB;
L_1019BCB:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { ecx = (uint32_t)(__builtin_ctz(v_)); } }
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x130u)));
L_1019BE3:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1019C0C;
    goto L_1019BE7;
L_1019BE7:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    (void)sub32(ecx, ebx, &f);
    if (!f.cf) goto L_1019BF7;
    goto L_1019BF3;
L_1019BF3:
    ebx = (uint32_t)(ecx);
    edx = (uint32_t)(eax);
L_1019BF7:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1019C02;
    goto L_1019BFE;
L_1019BFE:
    eax = (uint32_t)(ecx);
    goto L_1019C05;
L_1019C02:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
L_1019C05:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1019BE7;
    goto L_1019C09;
L_1019C09:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_1019C0C:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1019FF4;
    goto L_1019C14;
L_1019C14:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_1019FF4;
    goto L_1019C24;
L_1019C24:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_1019FE0;
    goto L_1019C32;
L_1019C32:
    edi = (uint32_t)(add32(edi, edx, &f));
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_1019FE0;
    goto L_1019C3C;
L_1019C3C:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1019C6A;
    goto L_1019C49;
L_1019C49:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.cf) goto L_1019C59;
    goto L_1019C51;
L_1019C51:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    goto L_1019CB9;
L_1019C59:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019C60u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019CB4;
    goto L_1019C67;
L_1019C67:
    SPILL(); rt_int3(c, 0x1019C67u);
    { SPILL(); f_1019C68(c); return; }
L_1019C6A:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    ecx = (uint32_t)((uint32_t)(edx + 0x14u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1019C80;
    goto L_1019C74;
L_1019C74:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edx + 0x10u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1019CB9;
    goto L_1019C7E;
L_1019C7E:
    edi = (uint32_t)(edi);
L_1019C80:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    if (!f.zf) goto L_1019C92;
    goto L_1019C89;
L_1019C89:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    if (f.zf) goto L_1019C98;
    goto L_1019C92;
L_1019C92:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    goto L_1019C80;
L_1019C98:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.cf) goto L_1019CA5;
    goto L_1019C9D;
L_1019C9D:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    goto L_1019CB9;
L_1019CA5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019CACu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019CB4;
    goto L_1019CB3;
L_1019CB3:
    SPILL(); rt_int3(c, 0x1019CB3u);
L_1019CB4:
    esp -= 4; M32(esp) = 0x1019CB9u; SPILL(); f_101E0F0(c); RELOAD();
L_1019CB9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1019D9D;
    goto L_1019CC3;
L_1019CC3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(edx + eax*4 + 0x130u));
    if (!f.zf) goto L_1019CF6;
    goto L_1019CDC;
L_1019CDC:
    TS32((uint32_t)(eax), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1019D2B;
    goto L_1019CE2;
L_1019CE2:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + 0x4u)) & eax), &f)));
    goto L_1019D9D;
L_1019CF6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    if (f.cf) goto L_1019D0D;
    goto L_1019CFE;
L_1019CFE:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ecx, &f);
    if (!f.zf) goto L_1019D08;
    goto L_1019D03;
L_1019D03:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
    goto L_1019D21;
L_1019D08:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    goto L_1019D21;
L_1019D0D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019D14u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019D1C;
    goto L_1019D1B;
L_1019D1B:
    SPILL(); rt_int3(c, 0x1019D1Bu);
L_1019D1C:
    esp -= 4; M32(esp) = 0x1019D21u; SPILL(); f_101E0F0(c); RELOAD();
L_1019D21:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1019D9D;
    goto L_1019D25;
L_1019D25:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1019D2B:
    (void)sub32(esi, TL32((uint32_t)(edx + 0x10u)), &f);
    if (f.cf) goto L_1019D89;
    goto L_1019D30;
L_1019D30:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1019D61;
    goto L_1019D3D;
L_1019D3D:
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    if (f.cf) goto L_1019D4A;
    goto L_1019D42;
L_1019D42:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(esi));
    goto L_1019D61;
L_1019D4A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019D51u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019D59;
    goto L_1019D58;
L_1019D58:
    SPILL(); rt_int3(c, 0x1019D58u);
L_1019D59:
    esp -= 4; M32(esp) = 0x1019D5Eu; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1019D61:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1019D9D;
    goto L_1019D68;
L_1019D68:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x10u)), &f);
    if (f.cf) goto L_1019D78;
    goto L_1019D70;
L_1019D70:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(esi));
    goto L_1019D9D;
L_1019D78:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019D7Fu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019D98;
    goto L_1019D86;
L_1019D86:
    SPILL(); rt_int3(c, 0x1019D86u);
    { SPILL(); f_1019D87(c); return; }
L_1019D89:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019D90u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019D98;
    goto L_1019D97;
L_1019D97:
    SPILL(); rt_int3(c, 0x1019D97u);
L_1019D98:
    esp -= 4; M32(esp) = 0x1019D9Du; SPILL(); f_101E0F0(c); RELOAD();
L_1019D9D:
    (void)sub32(ebx, (uint32_t)0x10u, &f);
    if (!f.cf) goto L_1019DD2;
    goto L_1019DA2;
L_1019DA2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)((uint32_t)(ebx + ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x3u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(eax + ecx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + ecx + 0x4u)) | (uint32_t)0x1u), &f)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ M32((uint32_t)(ebp + 0x8u))), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019DD2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x3u), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS32((uint32_t)(edi + ebx), (uint32_t)(ebx));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_1019E89;
    goto L_1019E03;
L_1019E03:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ebx = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & ecx), &f);
    if (!f.zf) goto L_1019E35;
    goto L_1019E17;
L_1019E17:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019E35:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_1019E59;
    goto L_1019E3D;
L_1019E3D:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019E59:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019E60u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019E68;
    goto L_1019E67;
L_1019E67:
    SPILL(); rt_int3(c, 0x1019E67u);
L_1019E68:
    esp -= 4; M32(esp) = 0x1019E6Du; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019E89:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1019E96;
    goto L_1019E92;
L_1019E92:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1019EB9;
L_1019E96:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_1019EA4;
    goto L_1019E9D;
L_1019E9D:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_1019EB9;
L_1019EA4:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_1019EB9:
    eax = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (!f.zf) goto L_1019EFC;
    goto L_1019EDC;
L_1019EDC:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019EFC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_1019F0F;
    goto L_1019F06;
L_1019F06:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    goto L_1019F1B;
L_1019F0F:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
L_1019F1B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1019F50;
    goto L_1019F2C;
L_1019F2C:
    esp = (uint32_t)((uint32_t)(esp));
L_1019F30:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1019F7E;
    goto L_1019F44;
L_1019F44:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_1019F30;
    goto L_1019F50;
L_1019F50:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1019FBF;
    goto L_1019F5A;
L_1019F5A:
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_1019FBF;
    goto L_1019F5E;
L_1019F5E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019F7E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_1019F9E;
    goto L_1019F86;
L_1019F86:
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019F9E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019FA5u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019FCE;
    goto L_1019FAC;
L_1019FAC:
    SPILL(); rt_int3(c, 0x1019FACu);
    { SPILL(); f_1019FAD(c); return; }
L_1019FBF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019FC6u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019FCE;
    goto L_1019FCD;
L_1019FCD:
    SPILL(); rt_int3(c, 0x1019FCDu);
L_1019FCE:
    esp -= 4; M32(esp) = 0x1019FD3u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019FE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019FE7u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019FEF;
    goto L_1019FEE;
L_1019FEE:
    SPILL(); rt_int3(c, 0x1019FEEu);
L_1019FEF:
    esp -= 4; M32(esp) = 0x1019FF4u; SPILL(); f_101E0F0(c); RELOAD();
L_1019FF4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1019C68(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1019C68:
    goto L_1019CB4;
L_1019CB4:
    esp -= 4; M32(esp) = 0x1019CB9u; SPILL(); f_101E0F0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1019D9D;
    goto L_1019CC3;
L_1019CC3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(edx + eax*4 + 0x130u));
    if (!f.zf) goto L_1019CF6;
    goto L_1019CDC;
L_1019CDC:
    TS32((uint32_t)(eax), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1019D2B;
    goto L_1019CE2;
L_1019CE2:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + 0x4u)) & eax), &f)));
    goto L_1019D9D;
L_1019CF6:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    if (f.cf) goto L_1019D0D;
    goto L_1019CFE;
L_1019CFE:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ecx, &f);
    if (!f.zf) goto L_1019D08;
    goto L_1019D03;
L_1019D03:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
    goto L_1019D21;
L_1019D08:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    goto L_1019D21;
L_1019D0D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019D14u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019D1C;
    goto L_1019D1B;
L_1019D1B:
    SPILL(); rt_int3(c, 0x1019D1Bu);
L_1019D1C:
    esp -= 4; M32(esp) = 0x1019D21u; SPILL(); f_101E0F0(c); RELOAD();
L_1019D21:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1019D9D;
    goto L_1019D25;
L_1019D25:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
L_1019D2B:
    (void)sub32(esi, TL32((uint32_t)(edx + 0x10u)), &f);
    if (f.cf) goto L_1019D89;
    goto L_1019D30;
L_1019D30:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1019D61;
    goto L_1019D3D;
L_1019D3D:
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    if (f.cf) goto L_1019D4A;
    goto L_1019D42;
L_1019D42:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(esi));
    goto L_1019D61;
L_1019D4A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019D51u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019D59;
    goto L_1019D58;
L_1019D58:
    SPILL(); rt_int3(c, 0x1019D58u);
L_1019D59:
    esp -= 4; M32(esp) = 0x1019D5Eu; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1019D61:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1019D9D;
    goto L_1019D68;
L_1019D68:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x10u)), &f);
    if (f.cf) goto L_1019D78;
    goto L_1019D70;
L_1019D70:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(esi));
    goto L_1019D9D;
L_1019D78:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019D7Fu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019D98;
    goto L_1019D86;
L_1019D86:
    SPILL(); rt_int3(c, 0x1019D86u);
    { SPILL(); f_1019D87(c); return; }
L_1019D89:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019D90u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019D98;
    goto L_1019D97;
L_1019D97:
    SPILL(); rt_int3(c, 0x1019D97u);
L_1019D98:
    esp -= 4; M32(esp) = 0x1019D9Du; SPILL(); f_101E0F0(c); RELOAD();
L_1019D9D:
    (void)sub32(ebx, (uint32_t)0x10u, &f);
    if (!f.cf) goto L_1019DD2;
    goto L_1019DA2;
L_1019DA2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)((uint32_t)(ebx + ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x3u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(eax + ecx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + ecx + 0x4u)) | (uint32_t)0x1u), &f)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(ebp + 0x8u))), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019DD2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x3u), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS32((uint32_t)(edi + ebx), (uint32_t)(ebx));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_1019E89;
    goto L_1019E03;
L_1019E03:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ebx = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(eax & ecx), &f);
    if (!f.zf) goto L_1019E35;
    goto L_1019E17;
L_1019E17:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019E35:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_1019E59;
    goto L_1019E3D;
L_1019E3D:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019E59:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019E60u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019E68;
    goto L_1019E67;
L_1019E67:
    SPILL(); rt_int3(c, 0x1019E67u);
L_1019E68:
    esp -= 4; M32(esp) = 0x1019E6Du; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019E89:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1019E96;
    goto L_1019E92;
L_1019E92:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1019EB9;
L_1019E96:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_1019EA4;
    goto L_1019E9D;
L_1019E9D:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_1019EB9;
L_1019EA4:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_1019EB9:
    eax = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (!f.zf) goto L_1019EFC;
    goto L_1019EDC;
L_1019EDC:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019EFC:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_1019F0F;
    goto L_1019F06;
L_1019F06:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)((uint32_t)0x0u));
    goto L_1019F1B;
L_1019F0F:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
L_1019F1B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1019F50;
    goto L_1019F2C;
L_1019F2C:
    esp = (uint32_t)((uint32_t)(esp));
L_1019F30:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1019F7E;
    goto L_1019F44;
L_1019F44:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_1019F30;
    goto L_1019F50;
L_1019F50:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1019FBF;
    goto L_1019F5A;
L_1019F5A:
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_1019FBF;
    goto L_1019F5E;
L_1019F5E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019F7E:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_1019F9E;
    goto L_1019F86;
L_1019F86:
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019F9E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019FA5u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019FCE;
    goto L_1019FAC;
L_1019FAC:
    SPILL(); rt_int3(c, 0x1019FACu);
    { SPILL(); f_1019FAD(c); return; }
L_1019FBF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019FC6u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019FCE;
    goto L_1019FCD;
L_1019FCD:
    SPILL(); rt_int3(c, 0x1019FCDu);
L_1019FCE:
    esp -= 4; M32(esp) = 0x1019FD3u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1019D87(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1019D87:
    goto L_1019D98;
L_1019D98:
    esp -= 4; M32(esp) = 0x1019D9Du; SPILL(); f_101E0F0(c); RELOAD();
    (void)sub32(ebx, (uint32_t)0x10u, &f);
    if (!f.cf) goto L_1019DD2;
    goto L_1019DA2;
L_1019DA2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)((uint32_t)(ebx + ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x3u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(eax + ecx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + ecx + 0x4u)) | (uint32_t)0x1u), &f)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(ebp + 0x8u))), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019DD2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x3u), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS32((uint32_t)(edi + ebx), (uint32_t)(ebx));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_1019E89;
    goto L_1019E03;
L_1019E03:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ebx = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(eax & ecx), &f);
    if (!f.zf) goto L_1019E35;
    goto L_1019E17;
L_1019E17:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019E35:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_1019E59;
    goto L_1019E3D;
L_1019E3D:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019E59:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019E60u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019E68;
    goto L_1019E67;
L_1019E67:
    SPILL(); rt_int3(c, 0x1019E67u);
L_1019E68:
    esp -= 4; M32(esp) = 0x1019E6Du; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019E89:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1019E96;
    goto L_1019E92;
L_1019E92:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1019EB9;
L_1019E96:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_1019EA4;
    goto L_1019E9D;
L_1019E9D:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_1019EB9;
L_1019EA4:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_1019EB9:
    eax = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (!f.zf) goto L_1019EFC;
    goto L_1019EDC;
L_1019EDC:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019EFC:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_1019F0F;
    goto L_1019F06;
L_1019F06:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)((uint32_t)0x0u));
    goto L_1019F1B;
L_1019F0F:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
L_1019F1B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1019F50;
    goto L_1019F2C;
L_1019F2C:
    esp = (uint32_t)((uint32_t)(esp));
L_1019F30:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1019F7E;
    goto L_1019F44;
L_1019F44:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_1019F30;
    goto L_1019F50;
L_1019F50:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1019FBF;
    goto L_1019F5A;
L_1019F5A:
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_1019FBF;
    goto L_1019F5E;
L_1019F5E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019F7E:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_1019F9E;
    goto L_1019F86;
L_1019F86:
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1019F9E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019FA5u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019FCE;
    goto L_1019FAC;
L_1019FAC:
    SPILL(); rt_int3(c, 0x1019FACu);
    { SPILL(); f_1019FAD(c); return; }
L_1019FBF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1019FC6u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1019FCE;
    goto L_1019FCD;
L_1019FCD:
    SPILL(); rt_int3(c, 0x1019FCDu);
L_1019FCE:
    esp -= 4; M32(esp) = 0x1019FD3u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1019FAD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1019FAD:
    esp -= 4; M32(esp) = 0x1019FB2u; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101A000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101A000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = ecx; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(__builtin_ctz(v_)); } }
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x130u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF8u), &f));
    edx = (uint32_t)(sub32(edx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_101A02E:
    ebx = (uint32_t)(ecx);
L_101A030:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101A03B;
    goto L_101A037;
L_101A037:
    ecx = (uint32_t)(eax);
    goto L_101A03E;
L_101A03B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
L_101A03E:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101A055;
    goto L_101A042;
L_101A042:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(sub32(eax, esi, &f));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_101A030;
    goto L_101A04E;
L_101A04E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(eax);
    goto L_101A02E;
L_101A055:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)sub32(ebx, ecx, &f);
    if (f.cf) goto L_101A283;
    goto L_101A060;
L_101A060:
    eax = (uint32_t)((uint32_t)(ebx + esi));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_101A283;
    goto L_101A06E;
L_101A06E:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_101A09B;
    goto L_101A07B;
L_101A07B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_101A08A;
    goto L_101A082;
L_101A082:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    goto L_101A0EC;
L_101A08A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A091u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A0E4;
    goto L_101A098;
L_101A098:
    SPILL(); rt_int3(c, 0x101A098u);
    { SPILL(); f_101A099(c); return; }
L_101A09B:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x14u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_101A0B0;
    goto L_101A0A5;
L_101A0A5:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x10u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_101A0EF;
    goto L_101A0AF;
L_101A0AF:
L_101A0B0:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    if (!f.zf) goto L_101A0C2;
    goto L_101A0B9;
L_101A0B9:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    if (f.zf) goto L_101A0C8;
    goto L_101A0C2;
L_101A0C2:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    goto L_101A0B0;
L_101A0C8:
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.cf) goto L_101A0D5;
    goto L_101A0CD;
L_101A0CD:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    goto L_101A0EC;
L_101A0D5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A0DCu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A0E4;
    goto L_101A0E3;
L_101A0E3:
    SPILL(); rt_int3(c, 0x101A0E3u);
L_101A0E4:
    esp -= 4; M32(esp) = 0x101A0E9u; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101A0EC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_101A0EF:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101A1C5;
    goto L_101A0F7;
L_101A0F7:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)sub32(ebx, TL32((uint32_t)(edi + ecx*4 + 0x130u)), &f);
    ecx = (uint32_t)((uint32_t)(edi + ecx*4 + 0x130u));
    if (!f.zf) goto L_101A124;
    goto L_101A10A;
L_101A10A:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_101A156;
    goto L_101A110;
L_101A110:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & eax), &f)));
    goto L_101A1C5;
L_101A124:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.cf) goto L_101A138;
    goto L_101A129;
L_101A129:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ebx, &f);
    if (!f.zf) goto L_101A133;
    goto L_101A12E;
L_101A12E:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
    goto L_101A152;
L_101A133:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    goto L_101A152;
L_101A138:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A13Fu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A147;
    goto L_101A146;
L_101A146:
    SPILL(); rt_int3(c, 0x101A146u);
L_101A147:
    esp -= 4; M32(esp) = 0x101A14Cu; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_101A152:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_101A1C5;
    goto L_101A156;
L_101A156:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.cf) goto L_101A1AE;
    goto L_101A15B;
L_101A15B:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101A189;
    goto L_101A165;
L_101A165:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.cf) goto L_101A172;
    goto L_101A16A;
L_101A16A:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(esi));
    goto L_101A189;
L_101A172:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A179u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A181;
    goto L_101A180;
L_101A180:
    SPILL(); rt_int3(c, 0x101A180u);
L_101A181:
    esp -= 4; M32(esp) = 0x101A186u; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101A189:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101A1C5;
    goto L_101A190;
L_101A190:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.cf) goto L_101A19D;
    goto L_101A195;
L_101A195:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(esi));
    goto L_101A1C5;
L_101A19D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A1A4u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A1BD;
    goto L_101A1AB;
L_101A1AB:
    SPILL(); rt_int3(c, 0x101A1ABu);
    { SPILL(); f_101A1AC(c); return; }
L_101A1AE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A1B5u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A1BD;
    goto L_101A1BC;
L_101A1BC:
    SPILL(); rt_int3(c, 0x101A1BCu);
L_101A1BD:
    esp -= 4; M32(esp) = 0x101A1C2u; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101A1C5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if (!f.cf) goto L_101A1F1;
    goto L_101A1CD;
L_101A1CD:
    ecx = (uint32_t)((uint32_t)(edx + eax));
    edx = (uint32_t)(add32(edx, ebx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x3u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x1u), &f)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ edi), &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101A1F1:
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x3u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edi), &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + edx), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101A271;
    goto L_101A216;
L_101A216:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    esi = (uint32_t)((uint32_t)(edi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(eax & ecx), &f);
    if (!f.zf) goto L_101A23B;
    goto L_101A235;
L_101A235:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    goto L_101A25F;
L_101A23B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.cf) goto L_101A248;
    goto L_101A243;
L_101A243:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    goto L_101A25F;
L_101A248:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A24Fu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A257;
    goto L_101A256;
L_101A256:
    SPILL(); rt_int3(c, 0x101A256u);
L_101A257:
    esp -= 4; M32(esp) = 0x101A25Cu; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_101A25F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(esi));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101A271:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101A283:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A28Au; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A292;
    goto L_101A291;
L_101A291:
    SPILL(); rt_int3(c, 0x101A291u);
L_101A292:
    esp -= 4; M32(esp) = 0x101A297u; SPILL(); f_101E0F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101A099(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101A099:
    goto L_101A0E4;
L_101A0E4:
    esp -= 4; M32(esp) = 0x101A0E9u; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101A1C5;
    goto L_101A0F7;
L_101A0F7:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)sub32(ebx, TL32((uint32_t)(edi + ecx*4 + 0x130u)), &f);
    ecx = (uint32_t)((uint32_t)(edi + ecx*4 + 0x130u));
    if (!f.zf) goto L_101A124;
    goto L_101A10A;
L_101A10A:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_101A156;
    goto L_101A110;
L_101A110:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & eax), &f)));
    goto L_101A1C5;
L_101A124:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.cf) goto L_101A138;
    goto L_101A129;
L_101A129:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ebx, &f);
    if (!f.zf) goto L_101A133;
    goto L_101A12E;
L_101A12E:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
    goto L_101A152;
L_101A133:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    goto L_101A152;
L_101A138:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A13Fu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A147;
    goto L_101A146;
L_101A146:
    SPILL(); rt_int3(c, 0x101A146u);
L_101A147:
    esp -= 4; M32(esp) = 0x101A14Cu; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_101A152:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_101A1C5;
    goto L_101A156;
L_101A156:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.cf) goto L_101A1AE;
    goto L_101A15B;
L_101A15B:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101A189;
    goto L_101A165;
L_101A165:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.cf) goto L_101A172;
    goto L_101A16A;
L_101A16A:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(esi));
    goto L_101A189;
L_101A172:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A179u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A181;
    goto L_101A180;
L_101A180:
    SPILL(); rt_int3(c, 0x101A180u);
L_101A181:
    esp -= 4; M32(esp) = 0x101A186u; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101A189:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101A1C5;
    goto L_101A190;
L_101A190:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.cf) goto L_101A19D;
    goto L_101A195;
L_101A195:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(esi));
    goto L_101A1C5;
L_101A19D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A1A4u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A1BD;
    goto L_101A1AB;
L_101A1AB:
    SPILL(); rt_int3(c, 0x101A1ABu);
    { SPILL(); f_101A1AC(c); return; }
L_101A1AE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A1B5u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A1BD;
    goto L_101A1BC;
L_101A1BC:
    SPILL(); rt_int3(c, 0x101A1BCu);
L_101A1BD:
    esp -= 4; M32(esp) = 0x101A1C2u; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101A1C5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if (!f.cf) goto L_101A1F1;
    goto L_101A1CD;
L_101A1CD:
    ecx = (uint32_t)((uint32_t)(edx + eax));
    edx = (uint32_t)(add32(edx, ebx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x3u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x1u), &f)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ edi), &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101A1F1:
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x3u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edi), &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + edx), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101A271;
    goto L_101A216;
L_101A216:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    esi = (uint32_t)((uint32_t)(edi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & ecx), &f);
    if (!f.zf) goto L_101A23B;
    goto L_101A235;
L_101A235:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    goto L_101A25F;
L_101A23B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.cf) goto L_101A248;
    goto L_101A243;
L_101A243:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    goto L_101A25F;
L_101A248:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A24Fu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A257;
    goto L_101A256;
L_101A256:
    SPILL(); rt_int3(c, 0x101A256u);
L_101A257:
    esp -= 4; M32(esp) = 0x101A25Cu; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_101A25F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(esi));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101A271:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101A1AC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101A1AC:
    goto L_101A1BD;
L_101A1BD:
    esp -= 4; M32(esp) = 0x101A1C2u; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if (!f.cf) goto L_101A1F1;
    goto L_101A1CD;
L_101A1CD:
    ecx = (uint32_t)((uint32_t)(edx + eax));
    edx = (uint32_t)(add32(edx, ebx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x3u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x1u), &f)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ edi), &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101A1F1:
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x3u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edi), &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + edx), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101A271;
    goto L_101A216;
L_101A216:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    esi = (uint32_t)((uint32_t)(edi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & ecx), &f);
    if (!f.zf) goto L_101A23B;
    goto L_101A235;
L_101A235:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    goto L_101A25F;
L_101A23B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.cf) goto L_101A248;
    goto L_101A243;
L_101A243:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    goto L_101A25F;
L_101A248:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A24Fu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A257;
    goto L_101A256;
L_101A256:
    SPILL(); rt_int3(c, 0x101A256u);
L_101A257:
    esp -= 4; M32(esp) = 0x101A25Cu; SPILL(); f_101E0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_101A25F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(esi));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101A271:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101A2A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101A2A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x106FA5Cu)), ebx, &f);
    if (!f.zf) goto L_101A2BC;
    goto L_101A2B3;
L_101A2B3:
    esp -= 4; M32(esp) = 0x101A2B8u; SPILL(); f_1018A80(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101A2C5;
    goto L_101A2BC;
L_101A2BC:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x106FC38u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_101A2FD;
    goto L_101A2C5;
L_101A2C5:
    { uint32_t t_ = TL32((uint32_t)(0x1030084u)); esp -= 4; M32(esp) = 0x101A2CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x106FC3Cu)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_101A2E7;
    goto L_101A2D6;
L_101A2D6:
    edx = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)0x106FC3Cu);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101A2EF;
    goto L_101A2E7;
L_101A2E7:
    TS32((uint32_t)(0x106FC40u), (uint32_t)(inc32(TL32((uint32_t)(0x106FC40u)), &f)));
    goto L_101A2FD;
L_101A2EF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106FC3Cu);
    esp -= 4; M32(esp) = 0x101A2FDu; SPILL(); f_100C520(c); RELOAD();
L_101A2FD:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0xE8u, &f);
    if ((!f.cf && !f.zf)) goto L_101A4E7;
    goto L_101A30C;
L_101A30C:
    (void)sub32(esi, (uint32_t)0x7u, &f);
    if (!f.cf) goto L_101A318;
    goto L_101A311;
L_101A311:
    esi = (uint32_t)((uint32_t)0x10u);
    goto L_101A31E;
L_101A318:
    esi = (uint32_t)(add32(esi, (uint32_t)0x17u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFF0u), &f));
L_101A31E:
    eax = (uint32_t)(TL32((uint32_t)(0x106FA80u)));
    edi = (uint32_t)(esi);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f);
    if (f.zf) goto L_101A3AC;
    goto L_101A330;
L_101A330:
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    esi = (uint32_t)(TL32((uint32_t)(edi*8 + 0x106FAB0u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)((uint32_t)(edi*8 + 0x106FAA8u));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_101A35F;
    goto L_101A34C;
L_101A34C:
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(0x106FA80u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x106FA80u)) & eax), &f)));
    goto L_101A383;
L_101A35F:
    (void)sub32(ecx, TL32((uint32_t)(0x106FA90u)), &f);
    if (f.cf) goto L_101A36F;
    goto L_101A367;
L_101A367:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_101A383;
L_101A36F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A376u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A37E;
    goto L_101A37D;
L_101A37D:
    SPILL(); rt_int3(c, 0x101A37Du);
L_101A37E:
    esp -= 4; M32(esp) = 0x101A383u; SPILL(); f_101E0F0(c); RELOAD();
L_101A383:
    edx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    ecx = (uint32_t)((uint32_t)(edi*8));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x3u), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + edi*8 + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + edi*8 + 0x4u)) | (uint32_t)0x1u), &f)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ (uint32_t)0x106FA80u), &f));
    TS32((uint32_t)(esi + edi*8), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    goto L_101A5E1;
L_101A3AC:
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA88u)));
    (void)sub32(esi, ecx, &f);
    if ((f.cf || f.zf)) goto L_101A51F;
    goto L_101A3BA;
L_101A3BA:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_101A4CF;
    goto L_101A3C2;
L_101A3C2:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = ecx; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(__builtin_ctz(v_)); } }
    ecx = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)(ecx*8));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x106FAB0u)));
    eax = (uint32_t)((uint32_t)(edi + 0x106FAA8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_101A40D;
    goto L_101A3FC;
L_101A3FC:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(0x106FA80u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x106FA80u)) & eax), &f)));
    goto L_101A431;
L_101A40D:
    (void)sub32(edx, TL32((uint32_t)(0x106FA90u)), &f);
    if (f.cf) goto L_101A41D;
    goto L_101A415;
L_101A415:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(eax));
    goto L_101A431;
L_101A41D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A424u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A42C;
    goto L_101A42B;
L_101A42B:
    SPILL(); rt_int3(c, 0x101A42Bu);
L_101A42C:
    esp -= 4; M32(esp) = 0x101A431u; SPILL(); f_101E0F0(c); RELOAD();
L_101A431:
    edx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    edi = (uint32_t)(sub32(edi, esi, &f));
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, ebx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x3u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ (uint32_t)0x106FA80u), &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + edi), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(0x106FA88u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101A4BB;
    goto L_101A45F;
L_101A45F:
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA94u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ebx = (uint32_t)((uint32_t)(eax*8 + 0x106FAA8u));
    (void)logic32((uint32_t)(TL32((uint32_t)(0x106FA80u)) & edx), &f);
    if (!f.zf) goto L_101A48B;
    goto L_101A483;
L_101A483:
    TS32((uint32_t)(0x106FA80u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x106FA80u)) | edx), &f)));
    goto L_101A4AA;
L_101A48B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(0x106FA90u)), &f);
    if (!f.cf) goto L_101A4AC;
    goto L_101A496;
L_101A496:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A49Du; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A4A5;
    goto L_101A4A4;
L_101A4A4:
    SPILL(); rt_int3(c, 0x101A4A4u);
L_101A4A5:
    esp -= 4; M32(esp) = 0x101A4AAu; SPILL(); f_101E0F0(c); RELOAD();
L_101A4AA:
    ecx = (uint32_t)(ebx);
L_101A4AC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
L_101A4BB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(0x106FA88u), (uint32_t)(edi));
    TS32((uint32_t)(0x106FA94u), (uint32_t)(esi));
    goto L_101A5E1;
L_101A4CF:
    (void)sub32(TL32((uint32_t)(0x106FA84u)), ebx, &f);
    if (f.zf) goto L_101A515;
    goto L_101A4D7;
L_101A4D7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x106FA80u);
    esp -= 4; M32(esp) = 0x101A4E2u; SPILL(); f_101A000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_101A50D;
L_101A4E7:
    (void)sub32(esi, (uint32_t)0xFFFFFFC0u, &f);
    if (f.cf) goto L_101A4F1;
    goto L_101A4EC;
L_101A4EC:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_101A515;
L_101A4F1:
    esi = (uint32_t)(add32(esi, (uint32_t)0x17u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFF0u), &f));
    (void)sub32(TL32((uint32_t)(0x106FA84u)), ebx, &f);
    if (f.zf) goto L_101A515;
    goto L_101A4FF;
L_101A4FF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x106FA80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A50Au; SPILL(); f_1019B00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_101A50D:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_101A5E1;
    goto L_101A515;
L_101A515:
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA88u)));
    (void)sub32(esi, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_101A596;
    goto L_101A51F;
L_101A51F:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA94u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    edx = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_101A564;
    goto L_101A530;
L_101A530:
    ecx = (uint32_t)(add32(ecx, esi, &f));
    TS32((uint32_t)(0x106FA88u), (uint32_t)(eax));
    edi = (uint32_t)(eax);
    TS32((uint32_t)(0x106FA94u), (uint32_t)(ecx));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
    edi = (uint32_t)(ecx);
    TS32((uint32_t)(edi + eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x3u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0x106FA80u), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    goto L_101A5E1;
L_101A564:
    eax = (uint32_t)(TL32((uint32_t)(0x106FA88u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x3u), &f));
    TS32((uint32_t)(0x106FA88u), (uint32_t)(ebx));
    TS32((uint32_t)(0x106FA94u), (uint32_t)(ebx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + edx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + edx + 0x4u)) | (uint32_t)0x1u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0x106FA80u), &f));
    TS32((uint32_t)(eax + edx), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    goto L_101A5E1;
L_101A596:
    eax = (uint32_t)(TL32((uint32_t)(0x106FA8Cu)));
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_101A5D3;
    goto L_101A59F;
L_101A59F:
    ecx = (uint32_t)(TL32((uint32_t)(0x106FA98u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    TS32((uint32_t)(0x106FA8Cu), (uint32_t)(eax));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(add32(ecx, esi, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x106FA98u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x3u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0x106FA80u), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    goto L_101A5E1;
L_101A5D3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x106FA80u);
    esp -= 4; M32(esp) = 0x101A5DEu; SPILL(); f_10194F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_101A5E1:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x106FC38u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_101A604;
    goto L_101A5ED;
L_101A5ED:
    TS32((uint32_t)(0x106FC40u), (uint32_t)(dec32(TL32((uint32_t)(0x106FC40u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(0x106FC40u)));
    if (!f.zf) goto L_101A604;
    goto L_101A5FB;
L_101A5FB:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x106FC3Cu);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_101A604:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_101A610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101A610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_101AD24;
    goto L_101A622;
L_101A622:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFFCu)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFF8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + ebx)));
    eax = (uint32_t)(TL32((uint32_t)(0x106FA58u)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), eax, &f);
    if (f.zf) goto L_101A655;
    goto L_101A63B;
L_101A63B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A642u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A64A;
    goto L_101A649;
L_101A649:
    SPILL(); rt_int3(c, 0x101A649u);
L_101A64A:
    esp -= 4; M32(esp) = 0x101A64Fu; SPILL(); f_101E0F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101A655:
    (void)sub32(TL32((uint32_t)(0x106FA5Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_101A667;
    goto L_101A65E;
L_101A65E:
    esp -= 4; M32(esp) = 0x101A663u; SPILL(); f_1018A80(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101A670;
    goto L_101A667;
L_101A667:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1B8u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_101A687;
    goto L_101A670;
L_101A670:
    eax = (uint32_t)((uint32_t)(esi + 0x1BCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A67Cu; SPILL(); f_1018A20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101AD23;
    goto L_101A687;
L_101A687:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, ecx, &f);
    if (f.cf) goto L_101ACED;
    goto L_101A693;
L_101A693:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_101ACED;
    goto L_101A69F;
L_101A69F:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    edi = (uint32_t)((uint32_t)(eax + ebx));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_101A74D;
    goto L_101A6B6;
L_101A6B6:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_101A6E2;
    goto L_101A6BD;
L_101A6BD:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFEu), &f));
    edi = (uint32_t)((uint32_t)(eax + edx + 0x10u));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x101A6CFu; SPILL(); f_10189B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101AD01;
    goto L_101A6D7;
L_101A6D7:
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)(sub32(TL32((uint32_t)(esi + 0x1B0u)), edi, &f)));
    goto L_101AD01;
L_101A6E2:
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub32(ebx, ecx, &f);
    if (f.cf) goto L_101ACED;
    goto L_101A6F4;
L_101A6F4:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (f.zf) goto L_101A916;
    goto L_101A6FD;
L_101A6FD:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    (void)sub32(edx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101A7B4;
    goto L_101A709;
L_101A709:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_101A722;
    goto L_101A713;
L_101A713:
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f)));
    goto L_101A74A;
L_101A722:
    edx = (uint32_t)((uint32_t)(esi + edx*8 + 0x28u));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_101A72E;
    goto L_101A72A;
L_101A72A:
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_101A736;
    goto L_101A72E;
L_101A72E:
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_101A7AC;
    goto L_101A732;
L_101A732:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_101A7AC;
    goto L_101A736;
L_101A736:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A73Du; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A745;
    goto L_101A744;
L_101A744:
    SPILL(); rt_int3(c, 0x101A744u);
L_101A745:
    esp -= 4; M32(esp) = 0x101A74Au; SPILL(); f_101E0F0(c); RELOAD();
L_101A74A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_101A74D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ebx, edx, &f);
    if (!f.cf) goto L_101ACED;
    goto L_101A758;
L_101A758:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_101ACED;
    goto L_101A763;
L_101A763:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_101AB31;
    goto L_101A76B;
L_101A76B:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x18u)), &f);
    if (!f.zf) goto L_101A93C;
    goto L_101A774;
L_101A774:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101A795;
    goto L_101A78D;
L_101A78D:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
L_101A795:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.cf || f.zf)) goto L_101AD01;
    goto L_101A79E;
L_101A79E:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x101A7A7u; SPILL(); f_1019A20(c); RELOAD();
    goto L_101AD01;
L_101A7AC:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    goto L_101A74A;
L_101A7B4:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_101A7E1;
    goto L_101A7C1;
L_101A7C1:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_101A7D0;
    goto L_101A7C8;
L_101A7C8:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    goto L_101A82D;
L_101A7D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A7D7u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A828;
    goto L_101A7DE;
L_101A7DE:
    SPILL(); rt_int3(c, 0x101A7DEu);
    { SPILL(); f_101A7DF(c); return; }
L_101A7E1:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    edx = (uint32_t)((uint32_t)(ebx + 0x14u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101A7F5;
    goto L_101A7EB;
L_101A7EB:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    edx = (uint32_t)((uint32_t)(ebx + 0x10u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101A82D;
    goto L_101A7F5;
L_101A7F5:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    if (!f.zf) goto L_101A807;
    goto L_101A7FE;
L_101A7FE:
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    if (f.zf) goto L_101A80D;
    goto L_101A807;
L_101A807:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(eax);
    goto L_101A7F5;
L_101A80D:
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_101A819;
    goto L_101A811;
L_101A811:
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    goto L_101A82D;
L_101A819:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A820u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A828;
    goto L_101A827;
L_101A827:
    SPILL(); rt_int3(c, 0x101A827u);
L_101A828:
    esp -= 4; M32(esp) = 0x101A82Du; SPILL(); f_101E0F0(c); RELOAD();
L_101A82D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_101A74A;
    goto L_101A837;
L_101A837:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)sub32(ebx, TL32((uint32_t)(esi + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0x130u));
    if (!f.zf) goto L_101A864;
    goto L_101A84A;
L_101A84A:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101A897;
    goto L_101A850;
L_101A850:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & edx), &f)));
    goto L_101A74D;
L_101A864:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101A87B;
    goto L_101A86C;
L_101A86C:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ebx, &f);
    if (!f.zf) goto L_101A876;
    goto L_101A871;
L_101A871:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edi));
    goto L_101A88F;
L_101A876:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edi));
    goto L_101A88F;
L_101A87B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A882u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A88A;
    goto L_101A889;
L_101A889:
    SPILL(); rt_int3(c, 0x101A889u);
L_101A88A:
    esp -= 4; M32(esp) = 0x101A88Fu; SPILL(); f_101E0F0(c); RELOAD();
L_101A88F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101A74A;
    goto L_101A897;
L_101A897:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101A8FD;
    goto L_101A89C;
L_101A89C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101A8CA;
    goto L_101A8A9;
L_101A8A9:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101A8B6;
    goto L_101A8AE;
L_101A8AE:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101A8CA;
L_101A8B6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A8BDu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A8C5;
    goto L_101A8C4;
L_101A8C4:
    SPILL(); rt_int3(c, 0x101A8C4u);
L_101A8C5:
    esp -= 4; M32(esp) = 0x101A8CAu; SPILL(); f_101E0F0(c); RELOAD();
L_101A8CA:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_101A74A;
    goto L_101A8D5;
L_101A8D5:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101A8E5;
    goto L_101A8DA;
L_101A8DA:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(edi));
    goto L_101A74A;
L_101A8E5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A8ECu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A745;
    goto L_101A8F7;
L_101A8F7:
    SPILL(); rt_int3(c, 0x101A8F7u);
    { SPILL(); f_101A8F8(c); return; }
L_101A8FD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A904u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101A90C;
    goto L_101A90B;
L_101A90B:
    SPILL(); rt_int3(c, 0x101A90Bu);
L_101A90C:
    esp -= 4; M32(esp) = 0x101A911u; SPILL(); f_101E0F0(c); RELOAD();
    goto L_101A74D;
L_101A916:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_101A74A;
    goto L_101A925;
L_101A925:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0xFFFFFFFEu), &f)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(ebx + eax), (uint32_t)(eax));
    goto L_101AD01;
L_101A93C:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101A95D;
    goto L_101A941;
L_101A941:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + ebx), (uint32_t)(eax));
    goto L_101AD01;
L_101A95D:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101A9C0;
    goto L_101A96D;
L_101A96D:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_101A987;
    goto L_101A977;
L_101A977:
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & edx), &f)));
    goto L_101AB16;
L_101A987:
    ecx = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_101A994;
    goto L_101A98F;
L_101A98F:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101A99D;
    goto L_101A994;
L_101A994:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_101A9B5;
    goto L_101A998;
L_101A998:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.cf) goto L_101A9B5;
    goto L_101A99D;
L_101A99D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A9A4u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AB11;
    goto L_101A9AF;
L_101A9AF:
    SPILL(); rt_int3(c, 0x101A9AFu);
    { SPILL(); f_101A9B0(c); return; }
L_101A9B5:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    goto L_101AB16;
L_101A9C0:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(edx);
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_101A9F0;
    goto L_101A9CF;
L_101A9CF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101A9DF;
    goto L_101A9D7;
L_101A9D7:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    goto L_101AA40;
L_101A9DF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101A9E6u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AA38;
    goto L_101A9ED;
L_101A9ED:
    SPILL(); rt_int3(c, 0x101A9EDu);
    { SPILL(); f_101A9EE(c); return; }
L_101A9F0:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x14u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101AA04;
    goto L_101A9FA;
L_101A9FA:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101AA40;
    goto L_101AA04;
L_101AA04:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    if (!f.zf) goto L_101AA16;
    goto L_101AA0D;
L_101AA0D:
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    if (f.zf) goto L_101AA1C;
    goto L_101AA16;
L_101AA16:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(eax);
    goto L_101AA04;
L_101AA1C:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AA29;
    goto L_101AA21;
L_101AA21:
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    goto L_101AA40;
L_101AA29:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AA30u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AA38;
    goto L_101AA37;
L_101AA37:
    SPILL(); rt_int3(c, 0x101AA37u);
L_101AA38:
    esp -= 4; M32(esp) = 0x101AA3Du; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101AA40:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_101AB16;
    goto L_101AA4B;
L_101AA4B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + eax*4 + 0x130u)), &f);
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0x130u));
    if (!f.zf) goto L_101AA78;
    goto L_101AA5E;
L_101AA5E:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_101AAAA;
    goto L_101AA64;
L_101AA64:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & edx), &f)));
    goto L_101AB16;
L_101AA78:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AA8C;
    goto L_101AA7D;
L_101AA7D:
    (void)sub32(TL32((uint32_t)(edx + 0x10u)), ecx, &f);
    if (!f.zf) goto L_101AA87;
    goto L_101AA82;
L_101AA82:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(edi));
    goto L_101AAA6;
L_101AA87:
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(edi));
    goto L_101AAA6;
L_101AA8C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AA93u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AA9B;
    goto L_101AA9A;
L_101AA9A:
    SPILL(); rt_int3(c, 0x101AA9Au);
L_101AA9B:
    esp -= 4; M32(esp) = 0x101AAA0u; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_101AAA6:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101AB16;
    goto L_101AAAA;
L_101AAAA:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AB02;
    goto L_101AAAF;
L_101AAAF:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101AADD;
    goto L_101AAB9;
L_101AAB9:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AAC6;
    goto L_101AABE;
L_101AABE:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101AADD;
L_101AAC6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AACDu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AAD5;
    goto L_101AAD4;
L_101AAD4:
    SPILL(); rt_int3(c, 0x101AAD4u);
L_101AAD5:
    esp -= 4; M32(esp) = 0x101AADAu; SPILL(); f_101E0F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_101AADD:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101AB16;
    goto L_101AAE4;
L_101AAE4:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AAF1;
    goto L_101AAE9;
L_101AAE9:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
    goto L_101AB16;
L_101AAF1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AAF8u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AB11;
    goto L_101AAFF;
L_101AAFF:
    SPILL(); rt_int3(c, 0x101AAFFu);
    { SPILL(); f_101AB00(c); return; }
L_101AB02:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AB09u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101AB11;
    goto L_101AB10;
L_101AB10:
    SPILL(); rt_int3(c, 0x101AB10u);
L_101AB11:
    esp -= 4; M32(esp) = 0x101AB16u; SPILL(); f_101E0F0(c); RELOAD();
L_101AB16:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + ebx), (uint32_t)(edi));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_101AB47;
    goto L_101AB29;
L_101AB29:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    goto L_101AD01;
L_101AB31:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + ebx), (uint32_t)(eax));
    edi = (uint32_t)(eax);
L_101AB47:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_101ABC0;
    goto L_101AB51;
L_101AB51:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)((uint32_t)(esi + ecx*8 + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (!f.zf) goto L_101AB7C;
    goto L_101AB65;
L_101AB65:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101AB7C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101AB98;
    goto L_101AB84;
L_101AB84:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101AB98:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101AB9Fu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ABA7;
    goto L_101ABA6;
L_101ABA6:
    SPILL(); rt_int3(c, 0x101ABA6u);
L_101ABA7:
    esp -= 4; M32(esp) = 0x101ABACu; SPILL(); f_101E0F0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
    goto L_101AD01;
L_101ABC0:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101ABCD;
    goto L_101ABC9;
L_101ABC9:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_101ABF0;
L_101ABCD:
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.cf || f.zf)) goto L_101ABDB;
    goto L_101ABD4;
L_101ABD4:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    goto L_101ABF0;
L_101ABDB:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(31 - __builtin_clz(v_)); } }
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(eax + 0x7u));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
L_101ABF0:
    eax = (uint32_t)((uint32_t)(esi + ecx*4 + 0x130u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (!f.zf) goto L_101AC2B;
    goto L_101AC13;
L_101AC13:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101ACDD;
L_101AC2B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_101AC3E;
    goto L_101AC35;
L_101AC35:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    goto L_101AC4A;
L_101AC3E:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)0x19u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
L_101AC4A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_101AC80;
    goto L_101AC5B;
L_101AC5B:
    goto L_101AC60;
L_101AC60:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4 + 0x10u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101ACA3;
    goto L_101AC74;
L_101AC74:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_101AC60;
    goto L_101AC80;
L_101AC80:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_101ACC9;
    goto L_101AC8A;
L_101AC8A:
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_101ACC9;
    goto L_101AC8E;
L_101AC8E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
    goto L_101ACDD;
L_101ACA3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_101ACB8;
    goto L_101ACAB;
L_101ACAB:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ebx));
    goto L_101ACDD;
L_101ACB8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACBFu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ACD8;
    goto L_101ACC6;
L_101ACC6:
    SPILL(); rt_int3(c, 0x101ACC6u);
    { SPILL(); f_101ACC7(c); return; }
L_101ACC9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACD0u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ACD8;
    goto L_101ACD7;
L_101ACD7:
    SPILL(); rt_int3(c, 0x101ACD7u);
L_101ACD8:
    esp -= 4; M32(esp) = 0x101ACDDu; SPILL(); f_101E0F0(c); RELOAD();
L_101ACDD:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x20u)), &f)));
    if (!f.zf) goto L_101AD01;
    goto L_101ACE2;
L_101ACE2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACE8u; SPILL(); f_10196D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_101AD01;
L_101ACED:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101ACF4u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_101ACFC;
    goto L_101ACFB;
L_101ACFB:
    SPILL(); rt_int3(c, 0x101ACFBu);
L_101ACFC:
    esp -= 4; M32(esp) = 0x101AD01u; SPILL(); f_101E0F0(c); RELOAD();
L_101AD01:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1B8u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_101AD23;
    goto L_101AD0B;
L_101AD0B:
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x1C0u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1BCu));
    if (!f.zf) goto L_101AD23;
    goto L_101AD1F;
L_101AD1F:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_101AD23:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_101AD24:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


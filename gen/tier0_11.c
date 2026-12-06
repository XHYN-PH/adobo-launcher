#include "funcs_tier0.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1016880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1016880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1016897;
    goto L_101688B;
L_101688B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x8u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1016897:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10168A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10168A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = 0x10168B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10168E1;
    goto L_10168BB;
L_10168BB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(eax);
    edi = (uint32_t)(ebx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
L_10168E1:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = 0x10168E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1016912;
    goto L_10168F0;
L_10168F0:
    ecx = (uint32_t)((uint32_t)0x8u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(ebx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    edi = (uint32_t)(ebx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
L_1016912:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = 0x101691Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1016947;
    goto L_1016921;
L_1016921:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(eax);
    edi = (uint32_t)(ebx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
L_1016947:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1016950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1016950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(edi + 0x21u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(edi);
    if (!f.zf) goto L_1016981;
    goto L_1016963;
L_1016963:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x101696Eu; SPILL(); f_1016950(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1016976u; SPILL(); f_101C1FF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x21u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(esi);
    if (f.zf) goto L_1016963;
    goto L_1016981;
L_1016981:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1016990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1016990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(edi + 0x15u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(edi);
    if (!f.zf) goto L_10169C1;
    goto L_10169A3;
L_10169A3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x10169AEu; SPILL(); f_1016990(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10169B6u; SPILL(); f_101C1FF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x15u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(esi);
    if (f.zf) goto L_10169A3;
    goto L_10169C1;
L_10169C1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_10169D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10169D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(ebx + 0x21u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_10169EF;
    goto L_10169E5;
L_10169E5:
    { uint32_t v_ = 0x1032098u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10169EFu; SPILL(); f_102E79E(c); RELOAD();
L_10169EF:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x10169FAu; SPILL(); f_1014C60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub8(TL8((uint32_t)(ecx + 0x21u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1016A07;
    goto L_1016A02;
L_1016A02:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    goto L_1016A1E;
L_1016A07:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1016A14;
    goto L_1016A10;
L_1016A10:
    edi = (uint32_t)(ecx);
    goto L_1016A1E;
L_1016A14:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1016A90;
    goto L_1016A1E;
L_1016A1E:
    (void)sub8(TL8((uint32_t)(edi + 0x21u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    if (!f.zf) goto L_1016A2A;
    goto L_1016A27;
L_1016A27:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
L_1016A2A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ebx, &f);
    if (!f.zf) goto L_1016A3A;
    goto L_1016A35;
L_1016A35:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_1016A45;
L_1016A3A:
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (!f.zf) goto L_1016A42;
    goto L_1016A3E;
L_1016A3E:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_1016A45;
L_1016A42:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1016A45:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_1016A67;
    goto L_1016A4C;
L_1016A4C:
    (void)sub8(TL8((uint32_t)(edi + 0x21u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1016A56;
    goto L_1016A52;
L_1016A52:
    eax = (uint32_t)(esi);
    goto L_1016A62;
L_1016A56:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1016A5Cu; SPILL(); f_1014C00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1016A62:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_1016A67:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), ebx, &f);
    if (!f.zf) goto L_1016AEA;
    goto L_1016A72;
L_1016A72:
    (void)sub8(TL8((uint32_t)(edi + 0x21u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1016A7F;
    goto L_1016A78;
L_1016A78:
    eax = (uint32_t)(esi);
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    goto L_1016AEA;
L_1016A7F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1016A85u; SPILL(); f_1014BE0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    goto L_1016AEA;
L_1016A90:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_1016AA0;
    goto L_1016A9C;
L_1016A9C:
    esi = (uint32_t)(eax);
    goto L_1016ABA;
L_1016AA0:
    (void)sub8(TL8((uint32_t)(edi + 0x21u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    if (!f.zf) goto L_1016AAC;
    goto L_1016AA9;
L_1016AA9:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
L_1016AAC:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
L_1016ABA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f);
    if (!f.zf) goto L_1016ACA;
    goto L_1016AC5;
L_1016AC5:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    goto L_1016AD8;
L_1016ACA:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(TL32((uint32_t)(ecx)), ebx, &f);
    if (!f.zf) goto L_1016AD5;
    goto L_1016AD1;
L_1016AD1:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_1016AD8;
L_1016AD5:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_1016AD8:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x20u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x20u)));
    TS8((uint32_t)(eax + 0x20u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ebx + 0x20u), (uint8_t)(((uint8_t)ecx)));
L_1016AEA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    (void)sub8(TL8((uint32_t)(eax + 0x20u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1016BF2;
    goto L_1016AF8;
L_1016AF8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(edx + 0x4u)), &f);
    if (f.zf) goto L_1016BEF;
    goto L_1016B07;
L_1016B07:
    (void)sub8(TL8((uint32_t)(edi + 0x20u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1016BEF;
    goto L_1016B10;
L_1016B10:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, eax, &f);
    if (!f.zf) goto L_1016B7B;
    goto L_1016B16;
L_1016B16:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x20u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1016B32;
    goto L_1016B1F;
L_1016B1F:
    TS8((uint32_t)(eax + 0x20u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x20u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1016B2Cu; SPILL(); f_1015890(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1016B32:
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1016BAC;
    goto L_1016B38;
L_1016B38:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(edx + 0x20u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1016B47;
    goto L_1016B3F;
L_1016B3F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0x20u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1016BA8;
    goto L_1016B47;
L_1016B47:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0x20u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1016B64;
    goto L_1016B4F;
L_1016B4F:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS8((uint32_t)(edx + 0x20u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x20u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1016B5Eu; SPILL(); f_10158F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1016B64:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x20u)));
    TS8((uint32_t)(eax + 0x20u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(esi + 0x20u), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x20u), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x1016B79u; SPILL(); f_1015890(c); RELOAD();
    goto L_1016BEF;
L_1016B7B:
    (void)sub8(TL8((uint32_t)(eax + 0x20u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1016B93;
    goto L_1016B81;
L_1016B81:
    TS8((uint32_t)(eax + 0x20u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x20u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1016B8Eu; SPILL(); f_10158F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1016B93:
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1016BAC;
    goto L_1016B99;
L_1016B99:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0x20u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1016BBF;
    goto L_1016BA1;
L_1016BA1:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(edx + 0x20u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1016BBF;
    goto L_1016BA8;
L_1016BA8:
    TS8((uint32_t)(eax + 0x20u), (uint8_t)((uint8_t)0x0u));
L_1016BAC:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edi = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1016B07;
    goto L_1016BBD;
L_1016BBD:
    goto L_1016BEF;
L_1016BBF:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(edx + 0x20u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1016BDB;
    goto L_1016BC6;
L_1016BC6:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS8((uint32_t)(edx + 0x20u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x20u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1016BD6u; SPILL(); f_1015890(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1016BDB:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x20u)));
    TS8((uint32_t)(eax + 0x20u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(esi + 0x20u), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x20u), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x1016BEFu; SPILL(); f_10158F0(c); RELOAD();
L_1016BEF:
    TS8((uint32_t)(edi + 0x20u), (uint8_t)(((uint8_t)ebx)));
L_1016BF2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1016BFBu; SPILL(); f_101C1FF(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1016C0F;
    goto L_1016C0B;
L_1016C0B:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_1016C0F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1016C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1016C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(ebx + 0x15u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1016C3F;
    goto L_1016C35;
L_1016C35:
    { uint32_t v_ = 0x1032098u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1016C3Fu; SPILL(); f_102E79E(c); RELOAD();
L_1016C3F:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1016C4Au; SPILL(); f_1014CB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub8(TL8((uint32_t)(ecx + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1016C57;
    goto L_1016C52;
L_1016C52:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    goto L_1016C6E;
L_1016C57:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1016C64;
    goto L_1016C60;
L_1016C60:
    edi = (uint32_t)(ecx);
    goto L_1016C6E;
L_1016C64:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1016CE0;
    goto L_1016C6E;
L_1016C6E:
    (void)sub8(TL8((uint32_t)(edi + 0x15u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    if (!f.zf) goto L_1016C7A;
    goto L_1016C77;
L_1016C77:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
L_1016C7A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ebx, &f);
    if (!f.zf) goto L_1016C8A;
    goto L_1016C85;
L_1016C85:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_1016C95;
L_1016C8A:
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (!f.zf) goto L_1016C92;
    goto L_1016C8E;
L_1016C8E:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_1016C95;
L_1016C92:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1016C95:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_1016CB7;
    goto L_1016C9C;
L_1016C9C:
    (void)sub8(TL8((uint32_t)(edi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1016CA6;
    goto L_1016CA2;
L_1016CA2:
    eax = (uint32_t)(esi);
    goto L_1016CB2;
L_1016CA6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1016CACu; SPILL(); f_1014C40(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1016CB2:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_1016CB7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), ebx, &f);
    if (!f.zf) goto L_1016D3A;
    goto L_1016CC2;
L_1016CC2:
    (void)sub8(TL8((uint32_t)(edi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1016CCF;
    goto L_1016CC8;
L_1016CC8:
    eax = (uint32_t)(esi);
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    goto L_1016D3A;
L_1016CCF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1016CD5u; SPILL(); f_1014C20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    goto L_1016D3A;
L_1016CE0:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_1016CF0;
    goto L_1016CEC;
L_1016CEC:
    esi = (uint32_t)(eax);
    goto L_1016D0A;
L_1016CF0:
    (void)sub8(TL8((uint32_t)(edi + 0x15u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    if (!f.zf) goto L_1016CFC;
    goto L_1016CF9;
L_1016CF9:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
L_1016CFC:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
L_1016D0A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f);
    if (!f.zf) goto L_1016D1A;
    goto L_1016D15;
L_1016D15:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    goto L_1016D28;
L_1016D1A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(TL32((uint32_t)(ecx)), ebx, &f);
    if (!f.zf) goto L_1016D25;
    goto L_1016D21;
L_1016D21:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_1016D28;
L_1016D25:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_1016D28:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x14u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x14u)));
    TS8((uint32_t)(eax + 0x14u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ebx + 0x14u), (uint8_t)(((uint8_t)ecx)));
L_1016D3A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    (void)sub8(TL8((uint32_t)(eax + 0x14u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1016E42;
    goto L_1016D48;
L_1016D48:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(edx + 0x4u)), &f);
    if (f.zf) goto L_1016E3F;
    goto L_1016D57;
L_1016D57:
    (void)sub8(TL8((uint32_t)(edi + 0x14u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1016E3F;
    goto L_1016D60;
L_1016D60:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, eax, &f);
    if (!f.zf) goto L_1016DCB;
    goto L_1016D66;
L_1016D66:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1016D82;
    goto L_1016D6F;
L_1016D6F:
    TS8((uint32_t)(eax + 0x14u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1016D7Cu; SPILL(); f_1015950(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1016D82:
    (void)sub8(TL8((uint32_t)(eax + 0x15u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1016DFC;
    goto L_1016D88;
L_1016D88:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(edx + 0x14u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1016D97;
    goto L_1016D8F;
L_1016D8F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0x14u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1016DF8;
    goto L_1016D97;
L_1016D97:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0x14u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1016DB4;
    goto L_1016D9F;
L_1016D9F:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS8((uint32_t)(edx + 0x14u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x14u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1016DAEu; SPILL(); f_10159B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1016DB4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x14u)));
    TS8((uint32_t)(eax + 0x14u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x14u), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x1016DC9u; SPILL(); f_1015950(c); RELOAD();
    goto L_1016E3F;
L_1016DCB:
    (void)sub8(TL8((uint32_t)(eax + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1016DE3;
    goto L_1016DD1;
L_1016DD1:
    TS8((uint32_t)(eax + 0x14u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1016DDEu; SPILL(); f_10159B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1016DE3:
    (void)sub8(TL8((uint32_t)(eax + 0x15u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1016DFC;
    goto L_1016DE9;
L_1016DE9:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0x14u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1016E0F;
    goto L_1016DF1;
L_1016DF1:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(edx + 0x14u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1016E0F;
    goto L_1016DF8;
L_1016DF8:
    TS8((uint32_t)(eax + 0x14u), (uint8_t)((uint8_t)0x0u));
L_1016DFC:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edi = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1016D57;
    goto L_1016E0D;
L_1016E0D:
    goto L_1016E3F;
L_1016E0F:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(edx + 0x14u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1016E2B;
    goto L_1016E16;
L_1016E16:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS8((uint32_t)(edx + 0x14u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x14u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1016E26u; SPILL(); f_1015950(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1016E2B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x14u)));
    TS8((uint32_t)(eax + 0x14u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x14u), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x1016E3Fu; SPILL(); f_10159B0(c); RELOAD();
L_1016E3F:
    TS8((uint32_t)(edi + 0x14u), (uint8_t)(((uint8_t)ebx)));
L_1016E42:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1016E4Bu; SPILL(); f_101C1FF(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1016E5F;
    goto L_1016E5B;
L_1016E5B:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_1016E5F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1016E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1016E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ecx));
    if (!f.zf) goto L_1016EBC;
    goto L_1016E8F;
L_1016E8F:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
L_1016E92:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_1016EA2;
    goto L_1016E9A;
L_1016E9A:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), edi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    goto L_1016EA8;
L_1016EA2:
    (void)sub32(edi, TL32((uint32_t)(eax + 0x10u)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.cf);
L_1016EA8:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ecx));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1016EB3;
    goto L_1016EAF;
L_1016EAF:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1016EB6;
L_1016EB3:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1016EB6:
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1016E92;
    goto L_1016EBC;
L_1016EBC:
    edi = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1016EFA;
    goto L_1016EC5;
L_1016EC5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    (void)sub32(esi, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1016EEF;
    goto L_1016ECF;
L_1016ECF:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1016EDBu; SPILL(); f_1016260(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1016EEF:
    esp -= 4; M32(esp) = 0x1016EF4u; SPILL(); f_1014D00(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1016EFA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    if (!f.cf) goto L_1016F27;
    goto L_1016F03;
L_1016F03:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1016F13u; SPILL(); f_1016260(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1016F27:
    esp -= 4; M32(esp) = 0x1016F2Cu; SPILL(); f_101C1FF(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1016F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1016F50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0x15u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ecx));
    if (!f.zf) goto L_1016F9C;
    goto L_1016F6F;
L_1016F6F:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
L_1016F72:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_1016F82;
    goto L_1016F7A;
L_1016F7A:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), edi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    goto L_1016F88;
L_1016F82:
    (void)sub32(edi, TL32((uint32_t)(eax + 0xCu)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.cf);
L_1016F88:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ecx));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1016F93;
    goto L_1016F8F;
L_1016F8F:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1016F96;
L_1016F93:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1016F96:
    (void)sub8(TL8((uint32_t)(eax + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1016F72;
    goto L_1016F9C;
L_1016F9C:
    edi = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1016FDA;
    goto L_1016FA5;
L_1016FA5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    (void)sub32(esi, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1016FCF;
    goto L_1016FAF;
L_1016FAF:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1016FBBu; SPILL(); f_1016490(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1016FCF:
    esp -= 4; M32(esp) = 0x1016FD4u; SPILL(); f_1014D60(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1016FDA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, TL32((uint32_t)(edx + 0xCu)), &f);
    if (!f.cf) goto L_1017007;
    goto L_1016FE3;
L_1016FE3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1016FF3u; SPILL(); f_1016490(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1017007:
    esp -= 4; M32(esp) = 0x101700Cu; SPILL(); f_101C1FF(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1017030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1017047;
    goto L_101703A;
L_101703A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    fpush(c, MF64((uint32_t)(ecx + 0x8u)));
    MF64((uint32_t)(eax + 0x8u)) = ST(0); fpop(c);
L_1017047:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1017050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1017067;
    goto L_101705A;
L_101705A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_1017067:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1017070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x102F420u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)((uint32_t)(esp));
L_10170B0:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_10170CE;
    goto L_10170B5;
L_10170B5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10170BDu; SPILL(); f_1015A40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    goto L_10170B0;
L_10170CE:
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

void f_10170E9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10170E9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10170F2u; SPILL(); f_101F489(c); RELOAD();
    SPILL(); rt_int3(c, 0x10170F2u);
    { SPILL(); rt_call(c, 0x10170F3u); return; }
}

void f_1017100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x102F440u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)((uint32_t)(esp));
L_1017140:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_101715E;
    goto L_1017145;
L_1017145:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101714Du; SPILL(); f_1016880(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    goto L_1017140;
L_101715E:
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

void f_1017179(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017179:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017182u; SPILL(); f_101F489(c); RELOAD();
    SPILL(); rt_int3(c, 0x1017182u);
    { SPILL(); rt_call(c, 0x1017183u); return; }
}

void f_1017190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    (void)sub32(eax, (uint32_t)0x28u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1017214;
    goto L_10171A6;
L_10171A6:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    edi = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    ebx = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(edi + ecx));
    eax = (uint32_t)((uint32_t)(ebx + ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x10171D1u; SPILL(); f_10168A0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebx + eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10171E5u; SPILL(); f_10168A0(c); RELOAD();
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(sub32(esi, edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x10171FAu; SPILL(); f_10168A0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101720Cu; SPILL(); f_10168A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1017214:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017223u; SPILL(); f_10168A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1017230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017230:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(ebx + 0x21u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(ebx);
    if (!f.zf) goto L_1017261;
    goto L_1017243;
L_1017243:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x101724Eu; SPILL(); f_1016950(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017256u; SPILL(); f_101C1FF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x21u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(esi);
    if (f.zf) goto L_1017243;
    goto L_1017261;
L_1017261:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1017280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (!f.zf) goto L_10172AC;
    goto L_1017294;
L_1017294:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi)));
L_1017297:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), esi, &f);
    if (!f.cf) goto L_10172A1;
    goto L_101729C;
L_101729C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_10172A5;
L_10172A1:
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_10172A5:
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1017297;
    goto L_10172AB;
L_10172AB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_10172AC:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_10172CE;
    goto L_10172B6;
L_10172B6:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x10u)), &f);
    if (f.cf) goto L_10172CE;
    goto L_10172BD;
L_10172BD:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_10172CE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_10172F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10172F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(ebx + 0x15u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(ebx);
    if (!f.zf) goto L_1017321;
    goto L_1017303;
L_1017303:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x101730Eu; SPILL(); f_1016990(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017316u; SPILL(); f_101C1FF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x15u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(esi);
    if (f.zf) goto L_1017303;
    goto L_1017321;
L_1017321:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1017340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0x15u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (!f.zf) goto L_101736C;
    goto L_1017354;
L_1017354:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi)));
L_1017357:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), esi, &f);
    if (!f.cf) goto L_1017361;
    goto L_101735C;
L_101735C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_1017365;
L_1017361:
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_1017365:
    (void)sub8(TL8((uint32_t)(eax + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1017357;
    goto L_101736B;
L_101736B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_101736C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_101738E;
    goto L_1017376;
L_1017376:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0xCu)), &f);
    if (f.cf) goto L_101738E;
    goto L_101737D;
L_101737D:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_101738E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_10173B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10173B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_10173E0;
    goto L_10173C4;
L_10173C4:
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_10173E0;
    goto L_10173C8;
L_10173C8:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x10173CFu; SPILL(); f_1017230(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_10173E0:
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_1017442;
    goto L_10173E4;
L_10173E4:
    (void)sub8(TL8((uint32_t)(ecx + 0x21u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(ecx);
    if (!f.zf) goto L_101742E;
    goto L_10173EC;
L_10173EC:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_101740F;
    goto L_10173F5;
L_10173F5:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_101740A;
    goto L_10173FF;
L_10173FF:
L_1017400:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1017400;
    goto L_101740A;
L_101740A:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    goto L_101742E;
L_101740F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_101742B;
    goto L_1017418;
L_1017418:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_101742B;
    goto L_101741D;
L_101741D:
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1017418;
    goto L_101742B;
L_101742B:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
L_101742E:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x101743Au; SPILL(); f_10169D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.zf) goto L_10173E4;
    goto L_1017442;
L_1017442:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1017450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1017480;
    goto L_1017464;
L_1017464:
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_1017480;
    goto L_1017468;
L_1017468:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x101746Fu; SPILL(); f_10172F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1017480:
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_10174E2;
    goto L_1017484;
L_1017484:
    (void)sub8(TL8((uint32_t)(ecx + 0x15u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(ecx);
    if (!f.zf) goto L_10174CE;
    goto L_101748C;
L_101748C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x15u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_10174AF;
    goto L_1017495;
L_1017495:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0x15u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_10174AA;
    goto L_101749F;
L_101749F:
L_10174A0:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_10174A0;
    goto L_10174AA;
L_10174AA:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    goto L_10174CE;
L_10174AF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0x15u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_10174CB;
    goto L_10174B8;
L_10174B8:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_10174CB;
    goto L_10174BD;
L_10174BD:
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_10174B8;
    goto L_10174CB;
L_10174CB:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
L_10174CE:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x10174DAu; SPILL(); f_1016C20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.zf) goto L_1017484;
    goto L_10174E2;
L_10174E2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_10174F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10174F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x102F460u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017524u; SPILL(); f_101C584(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_1017590;
    goto L_1017532;
L_1017532:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0x20u), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0xDu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101755Bu; SPILL(); f_1017030(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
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
    esp += 8; SPILL(); return;
L_1017590:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x101759Fu; SPILL(); f_101F3CB(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x103115Cu);
    { uint32_t v_ = 0x1035274u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10175B4u; SPILL(); f_101F489(c); RELOAD();
    SPILL(); rt_int3(c, 0x10175B4u);
    { SPILL(); rt_call(c, 0x10175B5u); return; }
}

void f_101757B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101757B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017584u; SPILL(); f_101C1FF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017590u; SPILL(); f_101F489(c); RELOAD();
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x101759Fu; SPILL(); f_101F3CB(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x103115Cu));
    { uint32_t v_ = 0x1035274u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10175B4u; SPILL(); f_101F489(c); RELOAD();
    SPILL(); rt_int3(c, 0x10175B4u);
    { SPILL(); rt_call(c, 0x10175B5u); return; }
}

void f_10175C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10175C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x102F480u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10175F4u; SPILL(); f_101C584(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_1017660;
    goto L_1017602;
L_1017602:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0xDu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101762Bu; SPILL(); f_1017050(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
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
    esp += 8; SPILL(); return;
L_1017660:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x101766Fu; SPILL(); f_101F3CB(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x103115Cu);
    { uint32_t v_ = 0x1035274u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017684u; SPILL(); f_101F489(c); RELOAD();
    SPILL(); rt_int3(c, 0x1017684u);
    { SPILL(); rt_call(c, 0x1017685u); return; }
}

void f_101764B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_101764B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017654u; SPILL(); f_101C1FF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017660u; SPILL(); f_101F489(c); RELOAD();
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x101766Fu; SPILL(); f_101F3CB(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x103115Cu));
    { uint32_t v_ = 0x1035274u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017684u; SPILL(); f_101F489(c); RELOAD();
    SPILL(); rt_int3(c, 0x1017684u);
    { SPILL(); rt_call(c, 0x1017685u); return; }
}

void f_1017690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF0u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFE0u, &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x5u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, esi, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10176C4u; SPILL(); f_1017190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x20u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if (!f.cf) goto L_10176F1;
    goto L_10176D1;
L_10176D1:
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFE0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x10176D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_10176F1;
    goto L_10176DF;
L_10176DF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x10176E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_10176F1;
    goto L_10176EA;
L_10176EA:
    ebx = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.cf) goto L_10176D1;
    goto L_10176F1;
L_10176F1:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if (!f.cf) goto L_1017729;
    goto L_10176F9;
L_10176F9:
    esp = (uint32_t)((uint32_t)(esp));
L_1017700:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1017707u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1017729;
    goto L_101770E;
L_101770E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1017715u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1017729;
    goto L_101771C;
L_101771C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1017700;
    goto L_1017729;
L_1017729:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
L_1017732:
    (void)sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_1017794;
    goto L_1017737;
L_1017737:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x101773Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1017789;
    goto L_1017742;
L_1017742:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1017746u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1017794;
    goto L_101774D;
L_101774D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(eax);
L_1017789:
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    (void)sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_1017737;
    goto L_1017794;
L_1017794:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (!f.cf) goto L_10177FF;
    goto L_101779C;
L_101779C:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFE0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_10177A2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x10177A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_10177ED;
    goto L_10177B0;
L_10177B0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x10177B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_10177FF;
    goto L_10177BE;
L_10177BE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x20u, &f));
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(eax);
    edi = (uint32_t)(ebx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_10177ED:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x20u, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (f.cf) goto L_10177A2;
    goto L_10177FF;
L_10177FF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_1017883;
    goto L_1017807;
L_1017807:
    (void)sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.zf) goto L_1017930;
    goto L_1017810;
L_1017810:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if (f.zf) goto L_1017844;
    goto L_1017815;
L_1017815:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(eax);
    edi = (uint32_t)(ebx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1017844:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x20u, &f));
    eax = (uint32_t)(esi);
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x20u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_1017732;
L_1017883:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.zf) goto L_10178F3;
    goto L_101788E;
L_101788E:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x20u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_10178B8;
    goto L_1017895;
L_1017895:
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(ebx);
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    edi = (uint32_t)(ebx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
L_10178B8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x20u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(eax);
    edi = (uint32_t)(ebx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_1017732;
L_10178F3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)((uint32_t)0x8u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF10u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF10u));
    edi = (uint32_t)(eax);
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    esi = (uint32_t)(edx);
    goto L_1017732;
L_1017930:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1017950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE0u), &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.zf || f.sf != f.of)) goto L_10179BD;
    goto L_101796B;
L_101796B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFE0u, &f));
    goto L_1017975;
L_1017972:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1017975:
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esi = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)0x8u);
    edi = (uint32_t)(ebx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFE0u, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10179A3u; SPILL(); f_1015A60(c); RELOAD();
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x20u, &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE0u), &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1017972;
    goto L_10179BB;
L_10179BB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_10179BD:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10179D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10179D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1017C4B;
    goto L_10179EB;
L_10179EB:
    eax = (uint32_t)(TL32((uint32_t)(0x106DED0u)));
L_10179F0:
    ecx = (uint32_t)((uint32_t)(edi + 0x1018u));
    (void)sub32(esi, ecx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1017A06;
    goto L_1017A02;
L_1017A02:
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_1017A50;
    goto L_1017A06;
L_1017A06:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1017A26;
    goto L_1017A0B;
L_1017A0B:
    { uint32_t v_ = 0x1032254u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017A15u; SPILL(); f_1004270(c); RELOAD();
    { uint32_t v_ = 0x1032230u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017A1Fu; SPILL(); f_1004270(c); RELOAD();
    { uint32_t v_ = 0x103220Cu; esp -= 4; M32(esp) = v_; }
    goto L_1017A3F;
L_1017A26:
    { uint32_t v_ = 0x10321C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017A30u; SPILL(); f_1004270(c); RELOAD();
    { uint32_t v_ = 0x1032170u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017A3Au; SPILL(); f_1004270(c); RELOAD();
    { uint32_t v_ = 0x1032118u; esp -= 4; M32(esp) = v_; }
L_1017A3F:
    esp -= 4; M32(esp) = 0x1017A44u; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1017C13;
    goto L_1017A50;
L_1017A50:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106F9E8u);
    esp -= 4; M32(esp) = 0x1017A62u; SPILL(); f_1017280(c); RELOAD();
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { double v_ = ST(0); fpush(c, v_); }
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0);
    (void)sub32(eax, TL32((uint32_t)(0x106F9ECu)), &f);
    if (f.zf) goto L_1017A7C;
    goto L_1017A74;
L_1017A74:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x18u)));
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0);
L_1017A7C:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1017AD1;
    goto L_1017A84;
L_1017A84:
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1017A96;
    goto L_1017A88;
L_1017A88:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(edx + 0x10A8u));
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
    goto L_1017A9B;
L_1017A96:
    ST(0) = ST(0); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0);
L_1017A9B:
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1017AB1;
    goto L_1017A9F;
L_1017A9F:
    ecx = (uint32_t)(esi);
    ST(0) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1017AA8u; SPILL(); f_100A3E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(eax + 0x10A8u));
L_1017AB1:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1032100u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017AC9u; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    goto L_1017BD7;
L_1017AD1:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1017AE2;
    goto L_1017AD8;
L_1017AD8:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(1) / ST(0);
    MF64((uint32_t)(ebp + 0xFFFFFFD4u)) = ST(0); fpop(c);
    goto L_1017AE9;
L_1017AE2:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFD4u)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1017AE9:
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1017B05;
    goto L_1017AED;
L_1017AED:
    ST(1) = ST(0); fpop(c);
    ecx = (uint32_t)(esi);
    ST(0) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1017AF8u; SPILL(); f_100A3E0(c); RELOAD();
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(ebp + 0x8u));
    MF64((uint32_t)(ebp + 0xFFFFFFCCu)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    fpush(c, 0.0);
    goto L_1017B0A;
L_1017B05:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFCCu)) = ST(0);
L_1017B0A:
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1017B1E;
    goto L_1017B0E;
L_1017B0E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(ecx + 0x10A8u)));
    ST(0) = ST(2) / ST(0);
    MF64((uint32_t)(ebp + 0xFFFFFFC4u)) = ST(0); fpop(c);
    goto L_1017B21;
L_1017B1E:
    MF64((uint32_t)(ebp + 0xFFFFFFC4u)) = ST(0);
L_1017B21:
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1017B3E;
    goto L_1017B25;
L_1017B25:
    ST(0) = ST(0); fpop(c);
    ecx = (uint32_t)(esi);
    ST(0) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1017B30u; SPILL(); f_100A3E0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(edx + 0x10A8u));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1017B3E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    fpush(c, (double)(int64_t)M64((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    fpush(c, (double)(int64_t)M64((uint32_t)(ebp + 0xFFFFFFDCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    ST(0) = -ST(0);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ST(1) = ST(1) + ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    fpush(c, MF64((uint32_t)(0x103CEC0u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    ST(1) = ST(1) * ST(0);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ebx);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFD4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFCCu)));
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFC4u)));
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, (double)(int64_t)M64((uint32_t)(ebp + 0xFFFFFFBCu)));
    fpush(c, (double)(int64_t)M64((uint32_t)(ebp + 0xFFFFFFB4u)));
    ST(0) = -ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x10320C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017BD4u; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
L_1017BD7:
    { uint32_t v_ = 0x10320BCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017BE1u; SPILL(); f_1004270(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1017C00;
    goto L_1017BEC;
L_1017BEC:
    edi = (uint32_t)(dec32(edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1017BF0:
    { uint32_t v_ = 0x10320B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017BFAu; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1017BF0;
    goto L_1017C00;
L_1017C00:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10320B4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017C0Du; SPILL(); f_1004270(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1017C13:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1017C2B;
    goto L_1017C1A;
L_1017C1A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1017C2Bu; SPILL(); f_10179D0(c); RELOAD();
L_1017C2B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1017C4B;
    goto L_1017C30;
L_1017C30:
    eax = (uint32_t)(TL32((uint32_t)(0x106DED0u)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_1017C4B;
    goto L_1017C39;
L_1017C39:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x80u)));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1017C4B;
    goto L_1017C43;
L_1017C43:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    goto L_10179F0;
L_1017C4B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1017C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017C60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017C7Cu; SPILL(); f_1017070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1017C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017C90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017CAEu; SPILL(); f_1017100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1017CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x102F4A0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0x7FFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_1017D00;
    goto L_1017CF6;
L_1017CF6:
    { uint32_t v_ = 0x1031CC8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017D00u; SPILL(); f_102E751(c); RELOAD();
L_1017D00:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.cf) goto L_1017D5E;
    goto L_1017D0C;
L_1017D0C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x1017D15u; SPILL(); f_1015830(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1017D2Eu; SPILL(); f_1017C90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1017D49;
    goto L_1017D40;
L_1017D40:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017D46u; SPILL(); f_101C1FF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1017D49:
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFFFE0u), &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1017D5E:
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

void f_1017D72(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017D72:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017D7Bu; SPILL(); f_101C1FF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017D87u; SPILL(); f_101F489(c); RELOAD();
    SPILL(); rt_int3(c, 0x1017D87u);
    { SPILL(); rt_call(c, 0x1017D88u); return; }
}

void f_1017D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017D90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1017E22;
    goto L_1017DAB;
L_1017DAB:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(edi);
L_1017DB0:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1017E3E;
    goto L_1017DB8;
L_1017DB8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017DC7u; SPILL(); f_1017690(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    esi = (uint32_t)(eax);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFE0u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf == f.of)) goto L_1017E04;
    goto L_1017DF0;
L_1017DF0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017DFFu; SPILL(); f_1017D90(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_1017E13;
L_1017E04:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017E10u; SPILL(); f_1017D90(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1017E13:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1017DB0;
    goto L_1017E22;
L_1017E22:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1017E37;
    goto L_1017E27;
L_1017E27:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017E34u; SPILL(); f_10167A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1017E37:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1017E3E:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1017E22;
    goto L_1017E43;
L_1017E43:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, ebx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFE0u), &f));
    (void)sub32(edx, (uint32_t)0x20u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1017E61;
    goto L_1017E4F;
L_1017E4F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017E5Eu; SPILL(); f_10166C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1017E61:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017E6Cu; SPILL(); f_1017950(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1017E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017E80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_1017EBD;
    goto L_1017E91;
L_1017E91:
    eax = (uint32_t)(edx);
    (void)sub32(edx, edx, &f);
    if (f.zf) goto L_1017EBA;
    goto L_1017E97;
L_1017E97:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_1017EA0:
    esi = (uint32_t)(eax);
    edi = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    ecx = (uint32_t)((uint32_t)0x8u);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x20u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_1017EA0;
    goto L_1017EB5;
L_1017EB5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1017EBA:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
L_1017EBD:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1017ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, esi, &f));
    edi = (uint32_t)((uint32_t)0x7FFFFFFu);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_1017EF7;
    goto L_1017EED;
L_1017EED:
    { uint32_t v_ = 0x1031CC8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017EF7u; SPILL(); f_102E751(c); RELOAD();
L_1017EF7:
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x5u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_1017F34;
    goto L_1017F05;
L_1017F05:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1u, &f));
    edi = (uint32_t)((uint32_t)0x7FFFFFFu);
    edi = (uint32_t)(sub32(edi, esi, &f));
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_1017F27;
    goto L_1017F14;
L_1017F14:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) { edx = (uint32_t)(eax); }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017F21u; SPILL(); f_1017CC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1017F27:
    edx = (uint32_t)(add32(edx, esi, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) { edx = (uint32_t)(eax); }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017F34u; SPILL(); f_1017CC0(c); RELOAD();
L_1017F34:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1017F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1017F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1018019;
    goto L_1017F52;
L_1017F52:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi)), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1017F71;
    goto L_1017F61;
L_1017F61:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1017F68u; SPILL(); f_1017E80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1017F71:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_1017FA2;
    goto L_1017F7F;
L_1017F7F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017F89u; SPILL(); f_1015A10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1017FA2:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x5u, &f));
    (void)sub32(ecx, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_1017FE3;
    goto L_1017FAE;
L_1017FAE:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017FBEu; SPILL(); f_1015A10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017FD4u; SPILL(); f_1017070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1017FE3:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1017FF0;
    goto L_1017FE7;
L_1017FE7:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1017FEDu; SPILL(); f_101C1FF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1017FF0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi)), &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018000u; SPILL(); f_1016210(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1018018;
    goto L_1018004;
L_1018004:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1018015u; SPILL(); f_1017C60(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_1018018:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1018019:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1018030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1018030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_101805F;
    goto L_1018042;
L_1018042:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_101805F;
    goto L_1018048;
L_1018048:
    esi = (uint32_t)(sub32(esi, ecx, &f));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_1018058;
    goto L_101804F;
L_101804F:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1018058u; SPILL(); f_1017ED0(c); RELOAD();
L_1018058:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFE0u), &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebx)), &f));
    goto L_101806D;
L_101805F:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_101806D;
    goto L_1018064;
L_1018064:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x101806Du; SPILL(); f_1017ED0(c); RELOAD();
L_101806D:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_101807B;
    goto L_1018074;
L_1018074:
    ecx = (uint32_t)((uint32_t)0x8u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
L_101807B:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x20u, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1018090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1018090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_101826F;
    goto L_10180A5;
L_10180A5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x106DED0u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_10180F7;
    goto L_10180B1;
L_10180B1:
    ecx = (uint32_t)(TL32((uint32_t)(0x106DECCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)((uint32_t)(esp));
L_10180C0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_10180E0;
    goto L_10180C6;
L_10180C6:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_10180DC;
    goto L_10180CA;
L_10180CA:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_10180E0;
    goto L_10180D2;
L_10180D2:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_10180C0;
    goto L_10180DC;
L_10180DC:
    eax = (uint32_t)(logic32(0, &f));
    goto L_10180E5;
L_10180E0:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0xFFFFFFFFu, &f));
L_10180E5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10180F7;
    goto L_10180E9;
L_10180E9:
    edi = (uint32_t)(esi);
    TS32((uint32_t)(0x106DED0u), (uint32_t)(edi));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
    goto L_10180FB;
L_10180F7:
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
L_10180FB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1018u, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_101824C;
    goto L_101810E;
L_101810E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1018238;
    goto L_1018116;
L_1018116:
    (void)sub32(TL32((uint32_t)(esi + 0x60u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_101822B;
    goto L_1018120;
L_1018120:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1018131;
    goto L_1018125;
L_1018125:
    (void)sub32(TL32((uint32_t)(esi + 0x84u)), ebx, &f);
    if (!f.zf) goto L_101822B;
    goto L_1018131;
L_1018131:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1018138u; SPILL(); f_100A500(c); RELOAD();
    MF64((uint32_t)(ebp + 0xFFFFFFE4u)) = ST(0);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106F9E8u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1018151u; SPILL(); f_10174F0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106F9E8u);
    esp -= 4; M32(esp) = 0x1018160u; SPILL(); f_1016E70(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106F9F8u);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1018177u; SPILL(); f_1017340(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, TL32((uint32_t)(0x106F9FCu)), &f);
    if (!f.zf) goto L_10181E7;
    goto L_1018181;
L_1018181:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x1018191u; SPILL(); f_100A3E0(c); RELOAD();
    MF64((uint32_t)(ebp + 0xFFFFFFCCu)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(esi);
    MF64((uint32_t)(ebp + 0xFFFFFFD4u)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x10181A1u; SPILL(); f_100A4C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106FA0Cu)));
    MF64((uint32_t)(ebp + 0xFFFFFFDCu)) = ST(0); fpop(c);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x106FA08u)), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106F9F8u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x10181C8u; SPILL(); f_10175C0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106F9F8u);
    esp -= 4; M32(esp) = 0x10181D7u; SPILL(); f_1016F50(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106FA08u);
    esp -= 4; M32(esp) = 0x10181E5u; SPILL(); f_1018030(c); RELOAD();
    goto L_101822B;
L_10181E7:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(0x106FA08u)), &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), ecx, &f)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1018200u; SPILL(); f_100A3E0(c); RELOAD();
    ST(0) = ST(0) + MF64((uint32_t)(edi + 0x8u));
    ecx = (uint32_t)(esi);
    MF64((uint32_t)(edi + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edi + 0x10u)));
    ST(0) = ST(0) + MF64((uint32_t)(ebp + 0xFFFFFFE4u));
    MF64((uint32_t)(edi + 0x10u)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1018216u; SPILL(); f_100A4C0(c); RELOAD();
    fpush(c, MF64((uint32_t)(edi + 0x18u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_101822B;
    goto L_1018221;
L_1018221:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1018228u; SPILL(); f_100A4C0(c); RELOAD();
    MF64((uint32_t)(edi + 0x18u)) = ST(0); fpop(c);
L_101822B:
    eax = (uint32_t)(TL32((uint32_t)(0x106DED0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1018238;
    goto L_1018234;
L_1018234:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_101824C;
    goto L_1018238;
L_1018238:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x80u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101824C;
    goto L_1018242;
L_1018242:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101824Cu; SPILL(); f_1018090(c); RELOAD();
L_101824C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_101825D;
    goto L_1018253;
L_1018253:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101825Du; SPILL(); f_1018090(c); RELOAD();
L_101825D:
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_101826F;
    goto L_1018265;
L_1018265:
    TS32((uint32_t)(0x106DED0u), (uint32_t)((uint32_t)0x0u));
L_101826F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1018280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1018280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(ecx + 0x1094u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_10182CA;
    goto L_101828C;
L_101828C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10182A1;
    goto L_1018293;
L_1018293:
    edx = (uint32_t)((uint32_t)(ecx + 0x1018u));
    TS32((uint32_t)(0x106DED0u), (uint32_t)(edx));
    goto L_10182AB;
L_10182A1:
    TS32((uint32_t)(0x106DED0u), (uint32_t)((uint32_t)0x0u));
L_10182AB:
    TS32((uint32_t)(0x106DECCu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + 0x1018u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10182C0u; SPILL(); f_1018090(c); RELOAD();
    TS32((uint32_t)(0x106DED0u), (uint32_t)((uint32_t)0x0u));
L_10182CA:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_10182D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10182D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x106FA08u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x10182F1u; SPILL(); f_1017F40(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(sub32(edi, esi, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x5u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101830Au; SPILL(); f_1017D90(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10320B4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018318u; SPILL(); f_1004270(c); RELOAD();
    { uint32_t v_ = 0x1032368u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018322u; SPILL(); f_1004270(c); RELOAD();
    { uint32_t v_ = 0x10322C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101832Cu; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_1018432;
    goto L_1018337;
L_1018337:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1018340:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x10322B8u)));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x18u)), &f);
    if (!f.cf) goto L_1018429;
    goto L_1018351;
L_1018351:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101836E;
    goto L_1018358;
L_1018358:
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_101836A;
    goto L_1018364;
L_1018364:
    ST(0) = ST(0) + MF64((uint32_t)(0x10311A8u));
L_101836A:
    ST(0) = MF64((uint32_t)(esi)) / ST(0);
    goto L_1018370;
L_101836E:
    { double v_ = ST(1); fpush(c, v_); }
L_1018370:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1018389;
    goto L_1018374;
L_1018374:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ST(2) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.sf) goto L_1018384;
    goto L_101837E;
L_101837E:
    ST(0) = ST(0) + MF64((uint32_t)(0x10311A8u));
L_1018384:
    ST(0) = MF64((uint32_t)(esi + 0x8u)) / ST(0);
    goto L_101838B;
L_1018389:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_101838B:
    fpush(c, 1.0);
    ST(0) = ST(0) / MF64((uint32_t)(ebp + 0xCu));
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double a_ = ST(0), b_ = ST(3); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_10183A3;
    goto L_101839D;
L_101839D:
    ST(3) = ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
L_10183A3:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(esi));
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_10183B3;
    goto L_10183AF;
L_10183AF:
    ST(0) = ST(0); fpop(c);
    goto L_10183B5;
L_10183B3:
    ST(1) = ST(0); fpop(c);
L_10183B5:
    fpush(c, (double)(int32_t)M32((uint32_t)(0x106DED4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    fpush(c, MF64((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(eax);
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF64((uint32_t)(esp + 0x38u)) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF64((uint32_t)(esp + 0x30u)) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = MF64((uint32_t)(esi)) / ST(0);
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_1018404;
    goto L_10183FE;
L_10183FE:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1031CDCu));
L_1018404:
    ST(1) = ST(0) / ST(1); fpop(c);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1032270u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018418u; SPILL(); f_1004270(c); RELOAD();
    ebx = (uint32_t)(inc32(ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x54u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    (void)sub32(ebx, edi, &f);
    if (f.cf) goto L_1018340;
    goto L_1018427;
L_1018427:
    goto L_101842D;
L_1018429:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_101842D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ebx = (uint32_t)(logic32(0, &f));
L_1018432:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_101843F;
    goto L_1018436;
L_1018436:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101843Cu; SPILL(); f_101C1FF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_101843F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1018450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1018450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1032668u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1018464u; SPILL(); f_1004270(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10A8u)));
    eax = (uint32_t)(dec32(eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x106DED4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1018482;
    goto L_1018478;
L_1018478:
    TS32((uint32_t)(0x106DED4u), (uint32_t)((uint32_t)0x1u));
L_1018482:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x10A8u)), ebx, &f);
    if (f.zf) goto L_1018807;
    goto L_1018490;
L_1018490:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1080u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1084u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    fpush(c, (double)(int64_t)M64((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    fpush(c, (double)(int64_t)M64((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = -ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x103CEC0u));
    fpush(c, 0.0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1018807;
    goto L_10184D7;
L_10184D7:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_10185E0;
    goto L_10184E1;
L_10184E1:
    { uint32_t v_ = 0x1032658u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10184EBu; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x10184F5u; SPILL(); f_100A920(c); RELOAD();
    ST(0) = ST(0) * MF64((uint32_t)(0x1032650u));
    edx = (uint32_t)(TL32((uint32_t)(0x106DED4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1032628u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018512u; SPILL(); f_1004270(c); RELOAD();
    fpush(c, (double)(int32_t)M32((uint32_t)(0x106DED4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(esi);
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1018525u; SPILL(); f_100A920(c); RELOAD();
    ST(0) = ST(0) / MF64((uint32_t)(ebp + 0xFFFFFFF8u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1018535u; SPILL(); f_100A920(c); RELOAD();
    ST(0) = ST(0) / MF64((uint32_t)(ebp + 0xFFFFFFF8u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = MF64((uint32_t)(0x10309E8u)) / ST(0);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1032600u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101854Eu; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1018558u; SPILL(); f_100A970(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x10325ECu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018568u; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x1018u));
    esp -= 4; M32(esp) = 0x1018576u; SPILL(); f_100A500(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1080u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1084u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    fpush(c, (double)(int64_t)M64((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    fpush(c, (double)(int64_t)M64((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = -ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x103CEC0u));
    ST(1) = ST(1) / ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x10322B8u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(0) - ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_10185C1;
    goto L_10185BD;
L_10185BD:
    ST(0) = ST(0); fpop(c);
    goto L_10185C3;
L_10185C1:
    ST(1) = ST(0); fpop(c);
L_10185C3:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x10325CCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10185D3u; SPILL(); f_1004270(c); RELOAD();
    { uint32_t v_ = 0x10325C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10185DDu; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_10185E0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_10185EE;
    goto L_10185E8;
L_10185E8:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x1018u)));
L_10185EE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x10185FAu; SPILL(); f_1018280(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1018652;
    goto L_1018601;
L_1018601:
    { uint32_t v_ = 0x10325A8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101860Bu; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_101861A;
    goto L_1018612;
L_1018612:
    TS32((uint32_t)(0x106DED0u), (uint32_t)(ebx));
    goto L_1018632;
L_101861A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x1018u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1018629u; SPILL(); f_10140B0(c); RELOAD();
    TS32((uint32_t)(0x106DED0u), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1018638;
    goto L_1018632;
L_1018632:
    eax = (uint32_t)((uint32_t)(esi + 0x1018u));
L_1018638:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1018642u; SPILL(); f_10179D0(c); RELOAD();
    { uint32_t v_ = 0x10325C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101864Cu; SPILL(); f_1004270(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1018652:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_10186A8;
    goto L_1018656;
L_1018656:
    { uint32_t v_ = 0x10325A8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018660u; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_101866F;
    goto L_1018667;
L_1018667:
    TS32((uint32_t)(0x106DED0u), (uint32_t)(ebx));
    goto L_1018687;
L_101866F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x1018u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x101867Eu; SPILL(); f_10140B0(c); RELOAD();
    TS32((uint32_t)(0x106DED0u), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_101868D;
    goto L_1018687;
L_1018687:
    eax = (uint32_t)((uint32_t)(esi + 0x1018u));
L_101868D:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1018698u; SPILL(); f_10179D0(c); RELOAD();
    { uint32_t v_ = 0x10325C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10186A2u; SPILL(); f_1004270(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_10186A8:
    edi = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x200u), &f));
    edi = (uint32_t)(neg32(edi, &f));
    edi = (uint32_t)(sbb32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFF0BDDAu), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xF423Fu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_10186F1;
    goto L_10186C4;
L_10186C4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1013ED0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x10186D1u; SPILL(); f_100A920(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x103256Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10186E1u; SPILL(); f_10182D0(c); RELOAD();
    { uint32_t v_ = 0x10325C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10186EBu; SPILL(); f_1004270(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_10186F1:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1018722;
    goto L_10186F5;
L_10186F5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1013F00u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1018702u; SPILL(); f_100A920(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1032534u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018712u; SPILL(); f_10182D0(c); RELOAD();
    { uint32_t v_ = 0x10325C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101871Cu; SPILL(); f_1004270(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1018722:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1018753;
    goto L_1018726;
L_1018726:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1013F60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1018733u; SPILL(); f_100A920(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x10324F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018743u; SPILL(); f_10182D0(c); RELOAD();
    { uint32_t v_ = 0x10325C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101874Du; SPILL(); f_1004270(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1018753:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1018784;
    goto L_1018757;
L_1018757:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1013FC0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1018764u; SPILL(); f_100A920(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x10324ACu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018774u; SPILL(); f_10182D0(c); RELOAD();
    { uint32_t v_ = 0x10325C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101877Eu; SPILL(); f_1004270(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1018784:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_10187B5;
    goto L_1018788;
L_1018788:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1013F30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1018795u; SPILL(); f_100A920(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1032488u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10187A5u; SPILL(); f_10182D0(c); RELOAD();
    { uint32_t v_ = 0x10325C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10187AFu; SPILL(); f_1004270(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_10187B5:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_10187E6;
    goto L_10187BC;
L_10187BC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1014020u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x10187C9u; SPILL(); f_100A920(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1032440u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10187D9u; SPILL(); f_10182D0(c); RELOAD();
    { uint32_t v_ = 0x10325C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10187E3u; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_10187E6:
    ecx = (uint32_t)((uint32_t)0x106F9E8u);
    esp -= 4; M32(esp) = 0x10187F0u; SPILL(); f_1017230(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x106F9F8u);
    esp -= 4; M32(esp) = 0x10187FAu; SPILL(); f_10172F0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x106FA08u);
    esp -= 4; M32(esp) = 0x1018804u; SPILL(); f_1017E80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_1018814;
L_1018807:
    { uint32_t v_ = 0x1032434u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1018811u; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1018814:
    { uint32_t v_ = 0x1032410u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101881Eu; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

